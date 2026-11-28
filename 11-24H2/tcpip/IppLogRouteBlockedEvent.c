/*
 * XREFs of IppLogRouteBlockedEvent @ 0x140077350
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppGetAddressesFromRoute @ 0x140010250 (IppGetAddressesFromRoute.c)
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer @ 0x1400117CC (McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void *__fastcall IppLogRouteBlockedEvent(__int64 a1, __int128 *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v10; // rax
  int v11; // edi
  __int16 v12; // r12
  void *result; // rax
  UCHAR v14; // al
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // [rsp+80h] [rbp-80h] BYREF
  int v19; // [rsp+84h] [rbp-7Ch] BYREF
  int v20; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v21[32]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v22[32]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v23[128]; // [rsp+190h] [rbp+90h] BYREF

  memset(v22, 0, sizeof(v22));
  memset(v21, 0, sizeof(v21));
  memset(v23, 0, sizeof(v23));
  v10 = *(_QWORD *)(a1 + 40);
  LOBYTE(v11) = 0;
  v20 = 0;
  v19 = 0;
  v12 = *(_WORD *)(v10 + 28);
  v18 = 0;
  INETADDR_SETSOCKADDR(v12, (__int64)v23, a2, scopeid_unspecified.Value, 0);
  result = IppGetAddressesFromRoute(a3, 0LL, &v19, v22, &v18, v21, &v20);
  if ( (byte_1402339C5 & 0x20) != 0 )
  {
    if ( a4 )
      v11 = *(_DWORD *)(a4 + 8);
    v14 = SOCKADDR_SIZE(v12);
    return (void *)McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer(
                     v16,
                     v15,
                     v17,
                     *(_DWORD *)a1,
                     v14,
                     (__int64)v23,
                     v20,
                     v19,
                     (__int64)v22,
                     v18,
                     (__int64)v21,
                     *(_DWORD *)(v17 + 8),
                     *(_DWORD *)(a3 + 124),
                     v11,
                     v15,
                     a6);
  }
  return result;
}
