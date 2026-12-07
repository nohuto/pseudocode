/*
 * XREFs of ?CreateSession@DXGSESSIONMGR@@QEAAJXZ
 * Callers:
 *     DxgkNotifySessionStateChange
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSESSIONDATA@@QEAA@K@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IncreaseNumSessions@DXGSESSIONMGR@@AEAAJK@Z
 *     ?InitializeForSession@DXGVALIDATION@@QEAAJPEAVDXGSESSIONDATA@@@Z
 *     ?StartPnPTransitionOnSession@DXGSESSIONDATA@@QEAAXPEAU_PNP_TRANS_TOKEN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSESSIONMGR::CreateSession(DXGSESSIONMGR **this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 CurrentProcessSessionId; // rsi
  int v6; // edi
  __int64 v8; // r8
  struct DXGGLOBAL *Global; // rax
  int v10; // ebp
  DXGSESSIONMGR *i; // rdi
  DXGSESSIONDATA *v12; // rax
  DXGSESSIONDATA *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-68h]
  __int64 v16; // [rsp+28h] [rbp-60h]
  _BYTE v17[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-28h] BYREF

  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId(this, a2, a3, a4, v15, v16);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (struct DXGFASTMUTEX *const)this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGFASTMUTEX *const)(this + 11), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
  if ( (unsigned int)CurrentProcessSessionId >= *((_DWORD *)this + 20) )
  {
    v6 = DXGSESSIONMGR::IncreaseNumSessions((DXGSESSIONMGR *)this, CurrentProcessSessionId);
    if ( v6 < 0 )
    {
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
      return (unsigned int)v6;
    }
  }
  if ( (unsigned int)CurrentProcessSessionId >= *((_DWORD *)this + 20) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5632;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"SessionId < m_SessionDataArraySize",
      5632LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)this[6] + CurrentProcessSessionId) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5633;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pSessionData[SessionId] == NULL",
      5633LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v8 = *((_QWORD *)this[6] + CurrentProcessSessionId);
  if ( v8 )
  {
    WdLogSingleEntry2(3LL, CurrentProcessSessionId, v8);
    WdLogGlobalForLineNumber = 5637;
    goto LABEL_10;
  }
  v12 = (DXGSESSIONDATA *)operator new(0x4BE0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v12 )
  {
    v13 = DXGSESSIONDATA::DXGSESSIONDATA(v12, CurrentProcessSessionId);
  }
  else
  {
    v13 = 0LL;
  }
  *((_QWORD *)this[6] + CurrentProcessSessionId) = v13;
  if ( *((_QWORD *)this[6] + CurrentProcessSessionId) )
  {
LABEL_10:
    Global = DXGGLOBAL::GetGlobal();
    v10 = DXGVALIDATION::InitializeForSession(
            (struct DXGGLOBAL *)((char *)Global + 1652),
            *((struct DXGSESSIONDATA **)this[6] + CurrentProcessSessionId));
    if ( v10 >= 0 )
    {
      for ( i = this[40]; i != (DXGSESSIONMGR *)(this + 40); i = *(DXGSESSIONMGR **)i )
      {
        v14 = *((_QWORD *)i + 4);
        if ( v14 == 0x100000000LL || v14 == CurrentProcessSessionId )
        {
          DXGSESSIONDATA::StartPnPTransitionOnSession(
            *((DXGSESSIONDATA **)this[6] + CurrentProcessSessionId),
            (DXGSESSIONMGR *)((char *)i - 8));
        }
      }
      WdLogSingleEntry3(
        4LL,
        CurrentProcessSessionId,
        *((_QWORD *)this[6] + CurrentProcessSessionId),
        *((unsigned int *)this + 20));
      WdLogGlobalForLineNumber = 5684;
    }
    goto LABEL_23;
  }
  *((_DWORD *)this + 37) |= 1u;
  WdLogSingleEntry1(6LL, CurrentProcessSessionId);
  WdLogGlobalForLineNumber = 5646;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Unable to allocate dxg session data for session 0x%I64x",
    CurrentProcessSessionId,
    0LL,
    0LL,
    0LL,
    0LL);
  v10 = -1073741801;
LABEL_23:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
  return (unsigned int)v10;
}
