/*
 * XREFs of IppLogStandbyTransitionAdjustment @ 0x14012A3FC
 * Callers:
 *     IppRouteTimeout @ 0x140180D78 (IppRouteTimeout.c)
 * Callees:
 *     IppGetAddressesFromRoute @ 0x140010250 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qqbr1qqbr4xqq_EtwWriteTransfer @ 0x1401810B8 (McTemplateK0qqbr1qqbr4xqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void *__fastcall IppLogStandbyTransitionAdjustment(__int64 a1, char a2, char a3)
{
  void *result; // rax
  int v7; // edx
  int v8; // ecx
  int v9; // r8d
  int v10; // [rsp+60h] [rbp-A0h] BYREF
  int v11; // [rsp+64h] [rbp-9Ch] BYREF
  int v12; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v13[32]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v14[32]; // [rsp+F0h] [rbp-10h] BYREF

  v12 = 0;
  memset(v14, 0, sizeof(v14));
  v10 = 0;
  memset(v13, 0, sizeof(v13));
  v11 = 0;
  result = IppGetAddressesFromRoute(a1, 0LL, &v12, v14, &v10, v13, &v11);
  if ( (byte_1402339C3 & 0x10) != 0 )
    return (void *)McTemplateK0qqbr1qqbr4xqq_EtwWriteTransfer(
                     v8,
                     v7,
                     v9,
                     *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
                     v12,
                     (__int64)v14,
                     v11,
                     v10,
                     (__int64)v13,
                     a2,
                     a3,
                     *(_DWORD *)(a1 + 120));
  return result;
}
