/*
 * XREFs of Ipv6pAddHopByHopOptionsHeader @ 0x140001610
 * Callers:
 *     IppInsertExtensionHeaders @ 0x1400028E0 (IppInsertExtensionHeaders.c)
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pAddHopByHopOptionsHeader(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char *v4; // r10
  unsigned int v5; // edx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  char v8; // [rsp+38h] [rbp-20h] BYREF
  __int16 v9; // [rsp+3Ah] [rbp-1Eh]
  unsigned __int32 v10; // [rsp+3Ch] [rbp-1Ch]

  v7 = 0LL;
  v4 = *(char **)(a1 + 72);
  v5 = *(unsigned __int16 *)(a1 + 48);
  if ( !v4 )
  {
    v4 = &v8;
    v10 = _byteswap_ulong(*(_DWORD *)(a3 + 24));
    v5 = 8;
    v9 = 1218;
  }
  *v4 = a4;
  v4[1] = (v5 >> 3) - 1;
  RtlCopyBufferToMdl(v4, *(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 16), v5, &v7);
  return 0LL;
}
