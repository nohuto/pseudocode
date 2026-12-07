/*
 * XREFs of IppLogSrcAddrLookupEvent
 * Callers:
 *     IppFindNextHopAndSource
 *     IppFindSourceAtDpcHelper
 *     IppGetAllBestRouteParameters
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogSrcAddrLookupEvent(
        __int64 a1,
        const void *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  ADDRESS_FAMILY v11; // r12
  int v12; // r15d
  _QWORD *v13; // r8
  _QWORD *v14; // r8
  UCHAR v15; // al
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD v19[3]; // [rsp+50h] [rbp-B8h] BYREF
  sockaddr v20[8]; // [rsp+68h] [rbp-A0h] BYREF
  sockaddr v21[8]; // [rsp+E8h] [rbp-20h] BYREF
  sockaddr a[8]; // [rsp+168h] [rbp+60h] BYREF

  memset(v21, 0, sizeof(v21));
  memset(v20, 0, sizeof(v20));
  memset(a, 0, sizeof(a));
  v11 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
  {
    v11 = 23;
  }
  LOBYTE(v12) = 0;
  *(_OWORD *)&v19[1] = 0LL;
  INETADDR_SETSOCKADDR(v11, a, a2, scopeid_unspecified, 0);
  v13 = &v19[1];
  if ( a3 )
  {
    v13 = a3;
  }
  INETADDR_SETSOCKADDR(v11, v21, v13, scopeid_unspecified, 0);
  v14 = &v19[1];
  if ( a4 )
  {
    v14 = a4;
  }
  INETADDR_SETSOCKADDR(v11, v20, v14, scopeid_unspecified, 0);
  if ( (unk_1402339C5 & 0x20) != 0 )
  {
    if ( a5 )
    {
      v12 = *(_DWORD *)(a5 + 8);
    }
    v15 = SOCKADDR_SIZE(v11);
    McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer(v17, v16, v18, v15, (__int64)a, (__int64)v21, v12, v16, a7, (__int64)v20);
  }
}
