/*
 * XREFs of RaidUnitCancelPendingRequests
 * Callers:
 *     RaUnitDisableDeviceIrp
 *     RaUnitSurpriseRemovalIrp
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportUnitControl
 *     RaidCancelIrp
 *     RaidIsUnitControlSupported
 *     RaidRemoveIoQueue
 *     StorDrainPendingIoGatewayItems
 */

__int64 __fastcall RaidUnitCancelPendingRequests(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  _OWORD v7[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v8; // [rsp+40h] [rbp-20h]
  __int64 v9; // [rsp+50h] [rbp-10h]

  v1 = a1 + 704;
  v9 = 0LL;
  memset(v7, 0, sizeof(v7));
  v8 = 0LL;
  v3 = RaidRemoveIoQueue(a1 + 704);
  v4 = 0LL;
  while ( v3 )
  {
    RaidCancelIrp(a1, 8, v3);
    v3 = RaidRemoveIoQueue(v1);
  }
  StorDrainPendingIoGatewayItems(a1, *(KSPIN_LOCK **)(a1 + 728));
  if ( *(_QWORD *)(a1 + 32) && RaidIsUnitControlSupported(a1, 31) )
  {
    v5 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)&v7[0] = 0x3800000038LL;
    WORD4(v8) = 1;
    DWORD2(v7[0]) = 5;
    BYTE12(v7[0]) = 8;
    HIDWORD(v8) = 4;
    WORD5(v8) = *(_WORD *)(v5 + 56);
    LOWORD(v9) = *(_WORD *)(a1 + 104);
    BYTE2(v9) = *(_BYTE *)(a1 + 106);
    if ( *(_DWORD *)v5 == 1094997074 )
    {
      v4 = v5 + 376;
    }
    else if ( *(_DWORD *)v5 == 1314275652 )
    {
      v4 = v5 + 168;
    }
    RaCallMiniportUnitControl(v4, 31LL, (__int64)v7);
  }
  return 0LL;
}
