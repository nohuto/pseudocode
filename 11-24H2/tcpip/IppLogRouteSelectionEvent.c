/*
 * XREFs of IppLogRouteSelectionEvent @ 0x140114390
 * Callers:
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppGetAddressesFromRoute @ 0x140010250 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer @ 0x1400111B8 (McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer.c)
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     IppAddressFromNextHop @ 0x140011590 (IppAddressFromNextHop.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppLogRouteSelectionEvent(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v11; // rax
  int v12; // edi
  int v13; // r15d
  __int16 v14; // r14
  __int64 result; // rax
  int v16; // r12d
  __int128 *Hop; // rax
  __int64 v18; // rdx
  __int128 *v19; // rax
  UCHAR v20; // al
  __int64 v21; // r11
  __int64 v22; // rdx
  __int64 v23; // rcx
  char v24; // r9
  char v25; // r10
  int v26; // [rsp+C0h] [rbp-80h] BYREF
  int v27; // [rsp+C4h] [rbp-7Ch] BYREF
  int v28; // [rsp+C8h] [rbp-78h] BYREF
  int v29; // [rsp+CCh] [rbp-74h] BYREF
  int v30; // [rsp+D0h] [rbp-70h] BYREF
  int v31; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v32; // [rsp+D8h] [rbp-68h]
  __int64 v33; // [rsp+E0h] [rbp-60h]
  int *v34; // [rsp+E8h] [rbp-58h]
  _DWORD v35[32]; // [rsp+F0h] [rbp-50h] BYREF
  _DWORD v36[32]; // [rsp+170h] [rbp+30h] BYREF
  _DWORD v37[32]; // [rsp+1F0h] [rbp+B0h] BYREF
  _DWORD v38[32]; // [rsp+270h] [rbp+130h] BYREF
  _BYTE v39[128]; // [rsp+2F0h] [rbp+1B0h] BYREF

  v33 = a3;
  v34 = (int *)a1;
  v32 = a6;
  memset(v38, 0, sizeof(v38));
  memset(v36, 0, sizeof(v36));
  memset(v37, 0, sizeof(v37));
  memset(v35, 0, sizeof(v35));
  memset(v39, 0, sizeof(v39));
  v11 = *(_QWORD *)(a1 + 40);
  LOBYTE(v12) = 0;
  v31 = 0;
  v29 = 0;
  v13 = 0;
  v14 = *(_WORD *)(v11 + 28);
  v30 = 0;
  v27 = 0;
  v28 = 0;
  v26 = 0;
  INETADDR_SETSOCKADDR(v14, (__int64)v39, a2, scopeid_unspecified.Value, 0);
  result = (__int64)IppGetAddressesFromRoute(a3, 0LL, &v30, v38, &v27, v36, &v31);
  if ( a4 )
  {
    result = (__int64)IppGetAddressesFromRoute(a4, 0LL, &v28, v37, &v26, v35, &v29);
    v13 = v26;
  }
  if ( a5 )
  {
    v16 = SOCKADDR_SIZE(v14);
    Hop = (__int128 *)IppAddressFromNextHop(a5);
    result = INETADDR_SETSOCKADDR(v14, (__int64)v36, Hop, scopeid_unspecified.Value, 0);
  }
  else
  {
    v16 = v27;
  }
  if ( v32 )
  {
    v13 = SOCKADDR_SIZE(v14);
    v19 = (__int128 *)IppAddressFromNextHop(v18);
    result = INETADDR_SETSOCKADDR(v14, (__int64)v35, v19, scopeid_unspecified.Value, 0);
  }
  if ( (byte_1402339C5 & 0x20) != 0 )
  {
    if ( a4 )
      v12 = *(_DWORD *)(*(_QWORD *)(a4 + 56) + 8LL);
    v20 = SOCKADDR_SIZE(v14);
    return McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer(
             v23,
             v22,
             v20,
             *v34,
             v20,
             (__int64)v39,
             v31,
             v30,
             (__int64)v38,
             v16,
             (__int64)v36,
             *(_DWORD *)(v22 + 8),
             *(_DWORD *)(v22 + 400),
             *(_DWORD *)(v21 + 124),
             v29,
             v28,
             (__int64)v37,
             v13,
             (__int64)v35,
             v12,
             v24,
             v25,
             a7);
  }
  return result;
}
