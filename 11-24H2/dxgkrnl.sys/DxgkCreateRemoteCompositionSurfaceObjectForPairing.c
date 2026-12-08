/*
 * XREFs of ?DxgkCreateRemoteCompositionSurfaceObjectForPairing@@YAJPEAVCompositionSurfaceObject@@PEAPEAUIPairedSurfaceObject@@PEAPEAX@Z
 * Callers:
 *     NtDxgkVailPromoteCompositionSurface
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?Initialize@DXGCOMPOSITIONSURFACEPROXY@@QEAAJXZ
 *     ?Release@DXGCOMPOSITIONSURFACEPROXY@@QEAAJXZ
 *     ?VailSendCreateCompositionSurface@DXGSESSIONDATA@@QEAAJPEAIPEAPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCreateRemoteCompositionSurfaceObjectForPairing(
        struct CompositionSurfaceObject *a1,
        struct IPairedSurfaceObject **a2,
        void **a3)
{
  void *v6; // r14
  _DWORD *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  DXGCOMPOSITIONSURFACEPROXY *v10; // rsi
  struct DXGPROCESS *Current; // rbp
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int v24; // eax
  int v25; // eax
  __int64 v26; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+28h] [rbp-70h]
  void *v30; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v31[24]; // [rsp+58h] [rbp-40h] BYREF
  unsigned int v32; // [rsp+B8h] [rbp+20h] BYREF

  v32 = 0;
  v30 = 0LL;
  v6 = 0LL;
  v7 = operator new(0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v7 )
  {
    v9 = -1073741801;
    WdLogSingleEntry1(3LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1833;
    *a3 = 0LL;
    return v9;
  }
  v7[2] = 1;
  *(_QWORD *)v7 = &DXGCOMPOSITIONSURFACEPROXY::`vftable';
  *((_WORD *)v7 + 6) = 0;
  *((_QWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 4) = 0LL;
  *((_WORD *)v7 + 20) = 0;
  *((_QWORD *)v7 + 6) = 0LL;
  v7[14] = 0;
  v8 = DXGCOMPOSITIONSURFACEPROXY::Initialize((DXGCOMPOSITIONSURFACEPROXY *)v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry1(3LL, v8);
    *a3 = 0LL;
    v10 = (DXGCOMPOSITIONSURFACEPROXY *)v7;
    WdLogGlobalForLineNumber = 1842;
LABEL_18:
    DXGCOMPOSITIONSURFACEPROXY::Release(v10);
    return v9;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1848;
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
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v31, (struct DXGPROCESS *)((char *)Current + 104), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v31);
  v10 = (DXGCOMPOSITIONSURFACEPROXY *)v7;
  if ( *((_DWORD *)Current + 122) && (*((_DWORD *)Current + 102) & 4) != 0 )
  {
    if ( *((_BYTE *)Current + 584) )
    {
      Global = DXGGLOBAL::GetGlobal();
      SessionData = DXGGLOBAL::GetSessionData(Global);
      if ( SessionData )
      {
        v25 = DXGSESSIONDATA::VailSendCreateCompositionSurface(SessionData, &v32, &v30);
        v9 = v25;
        if ( v25 < 0 )
        {
          WdLogSingleEntry1(3LL, v25);
          WdLogGlobalForLineNumber = 1854;
        }
        v6 = v30;
      }
      else
      {
        v9 = -1073741811;
        CurrentProcessSessionId = PsGetCurrentProcessSessionId(v16, v15, v17, v18, v26, v28);
        WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
        WdLogGlobalForLineNumber = 1848;
        v24 = PsGetCurrentProcessSessionId(v21, v20, v22, v23, v27, v29);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v24,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        v10 = (DXGCOMPOSITIONSURFACEPROXY *)v7;
      }
    }
    else
    {
      v9 = -2147483611;
      WdLogSingleEntry1(3LL, -2147483611LL);
      WdLogGlobalForLineNumber = 1848;
    }
  }
  KeLeaveCriticalRegion();
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v31);
  if ( (v9 & 0x80000000) != 0 )
  {
    *a3 = 0LL;
    goto LABEL_18;
  }
  *((_DWORD *)v10 + 5) = v32;
  *((_QWORD *)v10 + 4) = v6;
  *((_QWORD *)v10 + 3) = a1;
  *a2 = v10;
  *a3 = v6;
  return v9;
}
