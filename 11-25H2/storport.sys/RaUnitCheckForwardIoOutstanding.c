/*
 * XREFs of RaUnitCheckForwardIoOutstanding
 * Callers:
 *     GatewayRegisterForEmptyNotification
 *     GatewayWaitForForwardIoWithTimeout
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitPendingIrpDpcRoutine
 *     RaUnitWaitForForwardIoQuiescence
 *     RiGetEnqueueReason
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 */

char __fastcall RaUnitCheckForwardIoOutstanding(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  _OWORD v5[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v6; // [rsp+40h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-10h]

  v7 = 0LL;
  memset(v5, 0, sizeof(v5));
  v6 = 0LL;
  if ( !*(_QWORD *)(a1 + 32) || !RaidIsUnitControlSupported(a1, 31) )
  {
    return 0;
  }
  BYTE12(v5[0]) = 0;
  *(_QWORD *)&v5[0] = 0x3800000038LL;
  DWORD2(v5[0]) = 4;
  WORD4(v6) = 1;
  HIDWORD(v6) = 4;
  v2 = *(_QWORD *)(a1 + 24);
  WORD5(v6) = *(_WORD *)(v2 + 56);
  LOWORD(v7) = *(_WORD *)(a1 + 104);
  BYTE2(v7) = *(_BYTE *)(a1 + 106);
  if ( *(_DWORD *)v2 == 1094997074 )
  {
    v3 = v2 + 376;
  }
  else
  {
    v3 = *(_DWORD *)v2 == 1314275652 ? v2 + 168 : 0LL;
  }
  if ( (int)RaCallMiniportUnitControl(v3, 31LL, (__int64)v5) >= 0 )
  {
    return BYTE12(v5[0]);
  }
  else
  {
    return 0;
  }
}
