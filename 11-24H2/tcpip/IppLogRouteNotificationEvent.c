/*
 * XREFs of IppLogRouteNotificationEvent @ 0x14003D7E4
 * Callers:
 *     IppNotifyRouteChange @ 0x14003C55C (IppNotifyRouteChange.c)
 *     IppNotifyRouteChangeAtPassive @ 0x14003CE00 (IppNotifyRouteChangeAtPassive.c)
 * Callees:
 *     IppGetAddressesFromRoute @ 0x140010250 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qbr0qbr2qqqxqq_EtwWriteTransfer @ 0x14003D918 (McTemplateK0qbr0qbr2qqqxqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void *__fastcall IppLogRouteNotificationEvent(__int64 a1, _QWORD *a2, char a3, char a4, char a5)
{
  void *result; // rax
  int v10; // ecx
  int v11; // [rsp+70h] [rbp-90h] BYREF
  int v12; // [rsp+74h] [rbp-8Ch] BYREF
  int v13; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v14[32]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v15[32]; // [rsp+100h] [rbp+0h] BYREF

  memset(v15, 0, sizeof(v15));
  memset(v14, 0, sizeof(v14));
  result = 0LL;
  v11 = 0;
  v13 = 0;
  v12 = 0;
  if ( (byte_1402339CB & 0x40) != 0 )
  {
    result = IppGetAddressesFromRoute(a1, a2, &v13, v15, &v12, v14, &v11);
    if ( (byte_1402339CB & 0x40) != 0 )
      return (void *)McTemplateK0qbr0qbr2qqqxqq_EtwWriteTransfer(
                       v10,
                       *(_QWORD *)(a1 + 56),
                       **(_QWORD **)(a1 + 56),
                       v13,
                       (__int64)v15,
                       v12,
                       (__int64)v14,
                       v11,
                       ***(_DWORD ***)(a1 + 56),
                       *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
                       a3,
                       a4,
                       a5);
  }
  return result;
}
