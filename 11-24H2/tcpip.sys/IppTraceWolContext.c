/*
 * XREFs of IppTraceWolContext
 * Callers:
 *     IppAddWolForAddress
 *     IppClearWolContext
 *     IppFindOrCreateWolContext
 *     IppHandleWolContextEviction
 *     IppRemoveWolForAddress
 *     IppSetWolContext
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceWolContext(__int64 a1, _DWORD *a2, char a3, char a4)
{
  ADDRESS_FAMILY v8; // r14
  int v9; // edi
  unsigned int i; // ebp
  UCHAR v11; // al
  __int64 v12; // r8
  sockaddr a[8]; // [rsp+60h] [rbp-1B8h] BYREF
  _WORD v14[128]; // [rsp+E0h] [rbp-138h] BYREF

  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL);
  memset(a[0].sa_data, 0, 0x7EuLL);
  memset(v14, 0, sizeof(v14));
  LOBYTE(v9) = 0;
  a[0].sa_family = v8;
  v14[0] = v8;
  v14[64] = v8;
  if ( a2 )
  {
    INETADDR_SETSOCKADDR(v8, a, a2 + 5, scopeid_unspecified, 0);
    for ( i = 0; i < a2[17]; ++i )
    {
      INETADDR_SETSOCKADDR(v8, (PSOCKADDR)&v14[64 * (unsigned __int64)i], &a2[4 * i + 9], scopeid_unspecified, 0);
    }
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (unk_1402339C9 & 2) != 0 )
  {
    if ( a2 )
    {
      v9 = a2[4];
    }
    v11 = SOCKADDR_SIZE(v8);
    McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v11,
      v12,
      *(_DWORD *)(a1 + 8),
      v11,
      v9,
      (__int64)a,
      (__int64)v14,
      (__int64)&v14[64],
      v12,
      a3,
      a4);
  }
}
