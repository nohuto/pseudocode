/*
 * XREFs of NtGdiCreateOPMProtectedOutput
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateProtectedOutput@COPM@@QEAAJW4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@AEAU_LUID@@KPEAPEAXPEAH@Z
 *     __security_check_cookie
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtGdiCreateOPMProtectedOutput(_OWORD *a1, void **a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // esi
  ULONG64 v9; // rcx
  __int64 SessionState; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // ebx
  unsigned __int64 v15; // rcx
  int v16; // [rsp+30h] [rbp-48h] BYREF
  void *v17; // [rsp+38h] [rbp-40h] BYREF
  struct _LUID v18[2]; // [rsp+40h] [rbp-38h] BYREF

  result = AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList((__int64)a1, (__int64)a2);
  v8 = 0;
  if ( (int)result >= 0 )
  {
    v17 = (void *)-1LL;
    *(_OWORD *)&v18[0].LowPart = 0LL;
    v9 = (ULONG64)(a1 + 1);
    if ( a1 + 1 < a1 || v9 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_OWORD *)&v18[0].LowPart = *a1;
    v16 = 0;
    SessionState = W32GetSessionState(v9, v5, v6, v7);
    v11 = COPM::CreateProtectedOutput(
            *(void ***)(*(_QWORD *)(SessionState + 88) + 3648LL),
            (enum _DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS)v18[1].HighPart,
            v18,
            v18[1].LowPart,
            &v17,
            &v16);
    v14 = 0;
    if ( v11 < 0 )
    {
      v14 = v11;
    }
    if ( v16 && v14 >= 0 )
    {
      v14 = -1073741198;
    }
    v15 = (unsigned __int64)(a2 + 1);
    if ( (unsigned __int64)(a2 + 1) > MmUserProbeAddress || v15 <= (unsigned __int64)a2 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *a2 = v17;
    UserSessionSwitchLeaveCritWithNonPaged(v15, v12, v13);
    if ( v14 < 0 )
    {
      return (unsigned int)v14;
    }
    return v8;
  }
  return result;
}
