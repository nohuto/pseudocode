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
  unsigned int v5; // esi
  ULONG64 v6; // rcx
  __int64 SessionState; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ebx
  unsigned __int64 v12; // rcx
  int v13; // [rsp+30h] [rbp-48h] BYREF
  void *v14; // [rsp+38h] [rbp-40h] BYREF
  struct _LUID v15[2]; // [rsp+40h] [rbp-38h] BYREF

  result = AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList((__int64)a1, (__int64)a2);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    v14 = (void *)-1LL;
    *(_OWORD *)&v15[0].LowPart = 0LL;
    v6 = (ULONG64)(a1 + 1);
    if ( a1 + 1 < a1 || v6 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_OWORD *)&v15[0].LowPart = *a1;
    v13 = 0;
    SessionState = W32GetSessionState(v6);
    v8 = COPM::CreateProtectedOutput(
           *(void ***)(*(_QWORD *)(SessionState + 88) + 3648LL),
           (enum _DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS)v15[1].HighPart,
           v15,
           v15[1].LowPart,
           &v14,
           &v13);
    v11 = 0;
    if ( v8 < 0 )
    {
      v11 = v8;
    }
    if ( v13 && v11 >= 0 )
    {
      v11 = -1073741198;
    }
    v12 = (unsigned __int64)(a2 + 1);
    if ( (unsigned __int64)(a2 + 1) > MmUserProbeAddress || v12 <= (unsigned __int64)a2 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *a2 = v14;
    UserSessionSwitchLeaveCritWithNonPaged(v12, v9, v10);
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
    return v5;
  }
  return result;
}
