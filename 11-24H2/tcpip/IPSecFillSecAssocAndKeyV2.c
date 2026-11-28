/*
 * XREFs of IPSecFillSecAssocAndKeyV2 @ 0x140264180
 * Callers:
 *     IPSecFillOffloadAddSaV2 @ 0x1402640BC (IPSecFillOffloadAddSaV2.c)
 * Callees:
 *     IPSecFillAuthInfoV2 @ 0x14027145C (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x140271504 (IPSecFillConfInfoV2.c)
 */

__int64 __fastcall IPSecFillSecAssocAndKeyV2(__int64 a1, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // r10d
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 i; // rdi
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rbx
  int v16; // eax
  int v17; // r9d
  unsigned int v18; // eax
  int v19; // ecx

  v5 = 0;
  v6 = a3;
  v7 = a4;
  if ( a3 > 0 )
  {
    for ( i = 0LL; ; i += 16LL )
    {
      v10 = *(_QWORD *)(a1 + 192);
      v11 = *(_DWORD *)(v10 + i);
      *(_DWORD *)(v7 + 8) = *(_DWORD *)(v10 + i + 4);
      v12 = v11 - 1;
      if ( !v12 )
        break;
      v13 = v12 - 1;
      if ( !v13 )
      {
        v19 = 2;
LABEL_11:
        v18 = IPSecFillAuthInfoV2(v19, *(_QWORD *)(v10 + i + 8), v7, a4, v5, a5);
        goto LABEL_12;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v18 = IPSecFillConfInfoV2(0, *(_QWORD *)(v10 + i + 8), v7, a4, v5, a5);
        goto LABEL_12;
      }
      if ( v14 == 1 )
      {
        v15 = *(_QWORD *)(v10 + i + 8);
        v16 = IPSecFillConfInfoV2(1, (int)v15 + 48, v7, a4, v5, a5);
        v18 = IPSecFillAuthInfoV2(2, v15, v7, v17, v16, a5);
LABEL_12:
        v5 = v18;
      }
      v7 += 48LL;
      if ( !--v6 )
        return v5;
    }
    v19 = 1;
    goto LABEL_11;
  }
  return v5;
}
