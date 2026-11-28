/*
 * XREFs of IPsecAreTunnelEndpointsSameAsIPHeader @ 0x14027F4D4
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IPsecAreTunnelEndpointsSameAsIPHeader(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  size_t v8; // rbp
  _DWORD *v9; // r14
  __int64 v10; // rdi
  __int64 v11; // rcx
  _DWORD v13[16]; // [rsp+20h] [rbp-58h] BYREF

  memset(v13, 0, sizeof(v13));
  v6 = 0;
  if ( a2 )
    *(_OWORD *)&v13[1] = *(_OWORD *)(a3 + 1068);
  else
    v13[1] = _byteswap_ulong(*(_DWORD *)(a3 + 1068));
  v7 = 1072LL;
  v8 = 4LL;
  if ( *(_DWORD *)(a3 + 120) != 4 )
    v7 = 1084LL;
  if ( a2 )
  {
    v9 = &v13[5];
    *(_OWORD *)&v13[5] = *(_OWORD *)(v7 + a3);
  }
  else
  {
    v9 = &v13[2];
    v13[2] = _byteswap_ulong(*(_DWORD *)(v7 + a3));
  }
  v10 = 16LL;
  if ( a2 )
    v8 = 16LL;
  v11 = 12LL;
  if ( a2 )
    v11 = 8LL;
  if ( memcmp((const void *)(a1 + v11), &v13[1], v8) )
    return 0LL;
  if ( a2 )
    v10 = 24LL;
  LOBYTE(v6) = memcmp((const void *)(a1 + v10), v9, v8) == 0;
  return v6;
}
