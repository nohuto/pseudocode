/*
 * XREFs of NtDxgkDisplayMuxSwitchExecute
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DxgkDisplayMuxSwitchExecute
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkDisplayMuxSwitchExecute(_OWORD *a1)
{
  const volatile void *v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // r8
  _OWORD *v5; // rcx
  volatile void *v6; // rcx
  _OWORD Destination[15]; // [rsp+50h] [rbp-108h] BYREF

  memset(Destination, 0, 0xE8uLL);
  v2 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v2, 0xE8uLL);
  DxgkDisplayMuxSwitchExecute(Destination, v3, v4);
  v5 = a1 + 4;
  if ( (unsigned __int64)(a1 + 14) > MmUserProbeAddress || a1 + 14 <= v5 )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *v5 = Destination[4];
  a1[5] = Destination[5];
  a1[6] = Destination[6];
  a1[7] = Destination[7];
  a1[8] = Destination[8];
  a1[9] = Destination[9];
  a1[10] = Destination[10];
  a1[11] = Destination[11];
  a1[12] = Destination[12];
  a1[13] = Destination[13];
  v6 = a1 + 14;
  if ( (unsigned __int64)(a1 + 14) >= MmUserProbeAddress )
  {
    v6 = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(v6, &Destination[14], 4uLL);
  return 0LL;
}
