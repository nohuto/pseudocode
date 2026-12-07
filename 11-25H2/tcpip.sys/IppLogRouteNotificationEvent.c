/*
 * XREFs of IppLogRouteNotificationEvent
 * Callers:
 *     IppNotifyRouteChange
 *     IppNotifyRouteChangeAtPassive
 * Callees:
 *     __security_check_cookie
 *     IppGetAddressesFromRoute
 *     McTemplateK0qbr0qbr2qqqxqq_EtwWriteTransfer
 *     memset
 */

void __fastcall IppLogRouteNotificationEvent(__int64 a1, _QWORD *a2, char a3, char a4, char a5)
{
  __int64 v9; // rcx
  int v10; // [rsp+70h] [rbp-90h] BYREF
  int v11; // [rsp+74h] [rbp-8Ch] BYREF
  int v12; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v13[128]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v14[128]; // [rsp+100h] [rbp+0h] BYREF

  memset(v14, 0, sizeof(v14));
  memset(v13, 0, sizeof(v13));
  v10 = 0;
  v12 = 0;
  v11 = 0;
  if ( (unk_1402338AB & 0x40) != 0 )
  {
    IppGetAddressesFromRoute(a1, a2, &v12, (__int64)v14, &v11, (PSOCKADDR_IN6)v13, &v10);
    if ( (unk_1402338AB & 0x40) != 0 )
    {
      McTemplateK0qbr0qbr2qqqxqq_EtwWriteTransfer(
        v9,
        *(_QWORD *)(a1 + 56),
        **(_QWORD **)(a1 + 56),
        v12,
        (__int64)v14,
        v11,
        (__int64)v13,
        v10,
        ***(_DWORD ***)(a1 + 56),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
        a3,
        a4,
        a5);
    }
  }
}
