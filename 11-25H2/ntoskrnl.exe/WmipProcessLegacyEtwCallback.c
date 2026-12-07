/*
 * XREFs of WmipProcessLegacyEtwCallback
 * Callers:
 *     WmipLegacyEtwWorker
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WmipSendWmiIrp
 *     WmipUnreferenceEntry
 */

char __fastcall WmipProcessLegacyEtwCallback(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v5; // rbp
  unsigned __int8 i; // si
  __int128 v7; // xmm0
  __int64 v8; // rbx
  __int128 v9; // [rsp+30h] [rbp-78h] BYREF
  int v10; // [rsp+40h] [rbp-68h] BYREF
  __int64 v11; // [rsp+48h] [rbp-60h]
  __int128 v12; // [rsp+58h] [rbp-50h] BYREF
  int v13; // [rsp+6Ch] [rbp-3Ch]
  __int64 v14; // [rsp+70h] [rbp-38h]

  result = -*(_BYTE *)(a1 + 36);
  v5 = 0LL;
  for ( i = 5 - (*(_BYTE *)(a1 + 36) != 0); (unsigned int)v5 < *(_DWORD *)(a1 + 32); v5 = (unsigned int)(v5 + 1) )
  {
    memset_0(&v10, 0, 0x40uLL);
    v7 = *(_OWORD *)(a2 + 72);
    v8 = *(_QWORD *)(a1 + 8 * v5 + 40);
    v11 = *(_QWORD *)(a1 + 24);
    v14 = v11;
    v12 = v7;
    v10 = 64;
    v13 = 0x20000;
    WmipSendWmiIrp(i, *(_DWORD *)(v8 + 56), (__int64 *)&v12, 0x40u, (__int64)&v10, &v9);
    result = WmipUnreferenceEntry((__int64)&WmipDSChunkInfo, (volatile signed __int64 *)v8);
  }
  return result;
}
