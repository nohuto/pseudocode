/*
 * XREFs of ?PairedUnBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?VailSendUnbindCompositionSurface@DXGSESSIONDATA@@QEAAJIH@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::PairedUnBind(DXGCOMPOSITIONSURFACEPROXY *this, unsigned __int8 a2)
{
  __int64 v2; // r14
  int v4; // edi
  struct DXGPROCESS *Current; // rsi
  DXGGLOBAL *Global; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  DXGSESSIONDATA *SessionData; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // eax
  __int64 v19; // rcx
  _QWORD *v20; // rax
  unsigned int v21; // edx
  int v22; // eax
  __int64 v23; // [rsp+20h] [rbp-48h]
  __int64 v24; // [rsp+20h] [rbp-48h]
  __int64 v25; // [rsp+28h] [rbp-40h]
  __int64 v26; // [rsp+28h] [rbp-40h]
  _BYTE v27[16]; // [rsp+50h] [rbp-18h] BYREF

  v2 = a2;
  v4 = 0;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1650;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  KeEnterCriticalRegion();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v27, (struct DXGPROCESS *)((char *)Current + 104), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v27);
  if ( *((_DWORD *)Current + 122) && (*((_DWORD *)Current + 102) & 4) != 0 )
  {
    if ( !*((_BYTE *)Current + 584) )
    {
      v4 = -2147483611;
      WdLogSingleEntry1(3LL, -2147483611LL);
      WdLogGlobalForLineNumber = 1650;
LABEL_9:
      KeLeaveCriticalRegion();
LABEL_19:
      WdLogSingleEntry2(3LL, v4, (__int64)this);
      WdLogGlobalForLineNumber = 1681;
      goto LABEL_20;
    }
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( !SessionData )
    {
      v4 = -1073741811;
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v9, v8, v11, v12, v23, v25);
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      WdLogGlobalForLineNumber = 1650;
      v18 = PsGetCurrentProcessSessionId(v15, v14, v16, v17, v24, v26);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
        v18,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_9;
    }
    v19 = *((unsigned int *)this + 5);
    if ( !(_DWORD)v19 || !*((_BYTE *)this + 41) )
    {
      WdLogSingleEntry4(
        3LL,
        *((unsigned int *)this + 5),
        (__int64)this,
        *((unsigned __int8 *)this + 40),
        *((unsigned __int8 *)this + 41));
      WdLogGlobalForLineNumber = 1674;
      goto LABEL_17;
    }
    v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v19, v8);
    v20[3] = *((unsigned int *)this + 5);
    v20[4] = this;
    v20[5] = v2;
    v21 = *((_DWORD *)this + 5);
    WdLogGlobalForLineNumber = 1659;
    v22 = DXGSESSIONDATA::VailSendUnbindCompositionSurface(SessionData, v21, (unsigned int)v2);
    v4 = v22;
    if ( v22 < 0 )
    {
      WdLogSingleEntry4(3LL, *((unsigned int *)this + 5), (__int64)this, v2, v22);
      WdLogGlobalForLineNumber = 1664;
      goto LABEL_9;
    }
    if ( !(_BYTE)v2 )
    {
      *((_BYTE *)this + 41) = 0;
LABEL_17:
      KeLeaveCriticalRegion();
      goto LABEL_20;
    }
  }
  KeLeaveCriticalRegion();
  if ( v4 < 0 )
  {
    goto LABEL_19;
  }
LABEL_20:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
  return (unsigned int)v4;
}
