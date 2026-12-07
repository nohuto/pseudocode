/*
 * XREFs of NtDxgkDisplayMuxSwitchPrepare
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkDisplayMuxSwitchPrepare
 *     DxgkLogInternalTriageEvent
 *     Feature_DisplayMuxSwitchAccessCheck__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkDisplayMuxSwitchPrepare(_OWORD *a1)
{
  const volatile void *v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // r8
  struct DXGPROCESS *Current; // rax
  _OWORD *v7; // rcx
  volatile void *v8; // rcx
  _OWORD Destination[16]; // [rsp+50h] [rbp-118h] BYREF

  memset(Destination, 0, 0xF8uLL);
  v2 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v2, 0xF8uLL);
  if ( !(unsigned int)Feature_DisplayMuxSwitchAccessCheck__private_IsEnabledDeviceUsageNoInline()
    || (Current = DXGPROCESS::GetCurrent()) != 0LL && (*((_DWORD *)Current + 102) & 4) != 0 )
  {
    DxgkDisplayMuxSwitchPrepare((struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *)Destination, v3, v4);
    v7 = a1 + 5;
    if ( (unsigned __int64)(a1 + 15) > MmUserProbeAddress || a1 + 15 <= v7 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *v7 = Destination[5];
    a1[6] = Destination[6];
    a1[7] = Destination[7];
    a1[8] = Destination[8];
    a1[9] = Destination[9];
    a1[10] = Destination[10];
    a1[11] = Destination[11];
    a1[12] = Destination[12];
    a1[13] = Destination[13];
    a1[14] = Destination[14];
    v8 = a1 + 15;
    if ( (unsigned __int64)(a1 + 15) >= MmUserProbeAddress )
    {
      v8 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v8, &Destination[15], 8uLL);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 13323;
    return 3221225506LL;
  }
}
