/*
 * XREFs of RIMGetVirtualDesktopPhysicalSize
 * Callers:
 *     ?EndInertia@CInertiaManager@@QEAA_NXZ
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?rimSetPointerDeviceOutputConfig@@YAXPEAURIMDEV@@PEAUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 *     RIMIDECreatePointerDeviceInfo
 * Callees:
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 */

__int64 __fastcall RIMGetVirtualDesktopPhysicalSize(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // r10d
  int v5; // r9d
  __int128 v7; // [rsp+20h] [rbp-2D8h] BYREF
  unsigned __int16 v8; // [rsp+34h] [rbp-2C4h]

  *(_OWORD *)a1 = 0LL;
  InputConfig::Mouse::GetUnionRegion(&v7, a2, a3);
  v4 = v8;
  v5 = HIDWORD(v7) - DWORD1(v7);
  *(_DWORD *)(a1 + 8) = 2540 * (DWORD2(v7) - (int)v7) / v8;
  *(_DWORD *)(a1 + 12) = 2540 * v5 / v4;
  return a1;
}
