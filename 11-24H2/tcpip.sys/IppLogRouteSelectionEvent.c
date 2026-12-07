/*
 * XREFs of IppLogRouteSelectionEvent
 * Callers:
 *     IppCompareAndUpdateNextHop
 *     IppFindNextHopAtDpc
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppAddressFromNextHop
 *     IppGetAddressesFromRoute
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogRouteSelectionEvent(
        __int64 a1,
        const void *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v11; // rax
  int v12; // edi
  int v13; // r15d
  ADDRESS_FAMILY v14; // r14
  int v15; // r12d
  void *Hop; // rax
  __int64 v17; // rdx
  void *v18; // rax
  UCHAR v19; // al
  __int64 v20; // r11
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // r9
  char v24; // r10
  int v25; // [rsp+C0h] [rbp-80h] BYREF
  int v26; // [rsp+C4h] [rbp-7Ch] BYREF
  int v27; // [rsp+C8h] [rbp-78h] BYREF
  int v28; // [rsp+CCh] [rbp-74h] BYREF
  int v29; // [rsp+D0h] [rbp-70h] BYREF
  int v30; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v31; // [rsp+D8h] [rbp-68h]
  __int64 v32; // [rsp+E0h] [rbp-60h]
  int *v33; // [rsp+E8h] [rbp-58h]
  _BYTE v34[128]; // [rsp+F0h] [rbp-50h] BYREF
  _BYTE v35[128]; // [rsp+170h] [rbp+30h] BYREF
  _BYTE v36[128]; // [rsp+1F0h] [rbp+B0h] BYREF
  _BYTE v37[128]; // [rsp+270h] [rbp+130h] BYREF
  sockaddr a[8]; // [rsp+2F0h] [rbp+1B0h] BYREF

  v32 = a3;
  v33 = (int *)a1;
  v31 = a6;
  memset(v37, 0, sizeof(v37));
  memset(v35, 0, sizeof(v35));
  memset(v36, 0, sizeof(v36));
  memset(v34, 0, sizeof(v34));
  memset(a, 0, sizeof(a));
  v11 = *(_QWORD *)(a1 + 40);
  LOBYTE(v12) = 0;
  v30 = 0;
  v28 = 0;
  v13 = 0;
  v14 = *(_WORD *)(v11 + 28);
  v29 = 0;
  v26 = 0;
  v27 = 0;
  v25 = 0;
  INETADDR_SETSOCKADDR(v14, a, a2, scopeid_unspecified, 0);
  IppGetAddressesFromRoute(a3, 0LL, &v29, (__int64)v37, &v26, (PSOCKADDR_IN6)v35, &v30);
  if ( a4 )
  {
    IppGetAddressesFromRoute(a4, 0LL, &v27, (__int64)v36, &v25, (PSOCKADDR_IN6)v34, &v28);
    v13 = v25;
  }
  if ( a5 )
  {
    v15 = SOCKADDR_SIZE(v14);
    Hop = IppAddressFromNextHop(a5);
    INETADDR_SETSOCKADDR(v14, (PSOCKADDR)v35, Hop, scopeid_unspecified, 0);
  }
  else
  {
    v15 = v26;
  }
  if ( v31 )
  {
    v13 = SOCKADDR_SIZE(v14);
    v18 = IppAddressFromNextHop(v17);
    INETADDR_SETSOCKADDR(v14, (PSOCKADDR)v34, v18, scopeid_unspecified, 0);
  }
  if ( (unk_1402339C5 & 0x20) != 0 )
  {
    if ( a4 )
    {
      v12 = *(_DWORD *)(*(_QWORD *)(a4 + 56) + 8LL);
    }
    v19 = SOCKADDR_SIZE(v14);
    McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer(
      v22,
      v21,
      v19,
      *v33,
      v19,
      (__int64)a,
      v30,
      v29,
      (__int64)v37,
      v15,
      (__int64)v35,
      *(_DWORD *)(v21 + 8),
      *(_DWORD *)(v21 + 400),
      *(_DWORD *)(v20 + 124),
      v28,
      v27,
      (__int64)v36,
      v13,
      (__int64)v34,
      v12,
      v23,
      v24,
      a7);
  }
}
