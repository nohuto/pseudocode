/*
 * XREFs of ?DestroySession@DXGSESSIONMGR@@QEAAXXZ
 * Callers:
 *     DxgkNotifySessionStateChange
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_GDXGSESSIONDATA@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?SetConsoleSession@DXGSESSIONMGR@@QEAAXE@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONMGR::DestroySession(DXGSESSIONMGR *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int CurrentProcessSessionId; // eax
  __int64 v6; // rsi
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  struct DXGSESSIONDATA *v8; // rdi
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v10; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  DXGSESSIONDATA *v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+28h] [rbp-50h]
  _BYTE v18[16]; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-18h] BYREF

  CurrentProcessSessionId = PsGetCurrentProcessSessionId(this, a2, a3, a4, v16, v17);
  v6 = CurrentProcessSessionId;
  SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(this, CurrentProcessSessionId);
  v8 = SessionDataForSpecifiedSession;
  if ( SessionDataForSpecifiedSession )
  {
    if ( SessionDataForSpecifiedSession == *((struct DXGSESSIONDATA **)this + 17) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5716;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pConsoleSessionData != pSessionData",
        5716LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( v8 == *((struct DXGSESSIONDATA **)this + 17) )
      {
        Global = DXGGLOBAL::GetGlobal();
        DXGSESSIONMGR::SetConsoleSession(*((CTTMDEVICE ***)Global + 122), 0);
      }
    }
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v19, this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v19);
  v10 = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::IterateAdaptersWithCallback(
    (__int64)v10,
    (__int64 (__fastcall *)(_QWORD *, void *))DXGPRESENTHISTORYTOKENQUEUE::CleanupPresentHistoryTokenQueueAdapter,
    0LL,
    2);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (DXGSESSIONMGR *)((char *)this + 88), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
  v11 = *((unsigned int *)this + 20);
  if ( (unsigned int)v6 >= (unsigned int)v11 )
  {
    v12 = 0LL;
  }
  else
  {
    v12 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v6);
  }
  WdLogSingleEntry3(4LL, v6, v12, v11);
  WdLogGlobalForLineNumber = 5739;
  if ( (unsigned int)v6 < *((_DWORD *)this + 20) )
  {
    v15 = *(DXGSESSIONDATA **)(*((_QWORD *)this + 6) + 8 * v6);
    if ( v15 )
    {
      DXGSESSIONDATA::`scalar deleting destructor'(v15, v13, v14);
      *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v6) = 0LL;
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
}
