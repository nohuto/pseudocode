/*
 * XREFs of AleInspectBindRequestComplete @ 0x140160000
 * Callers:
 *     <none>
 * Callees:
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x140111390 (AlepCleanupModifiedBindRedirectLayerData.c)
 *     AlepValidateBindRedirectLayerData @ 0x140111450 (AlepValidateBindRedirectLayerData.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall AleInspectBindRequestComplete(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rsi
  __int64 v7; // r14
  ULONG_PTR v11; // rdi
  ULONG_PTR v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // r9
  int v23; // r12d
  __int64 v24; // rax
  __int64 v25; // rax
  ULONG_PTR BugCheckParameter1[22]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v29[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v30; // [rsp+110h] [rbp+10h]

  v6 = *(_QWORD *)(a1 + 88);
  v7 = a5;
  v30 = 0LL;
  memset(v29, 0, sizeof(v29));
  memset(BugCheckParameter1, 0, 0xA8uLL);
  v11 = 0LL;
  if ( a5 )
  {
    v12 = *(_QWORD *)(a5 + 160);
    v13 = *(_OWORD *)(a5 + 16);
    *(_OWORD *)BugCheckParameter1 = *(_OWORD *)a5;
    v14 = *(_OWORD *)(a5 + 32);
    *(_OWORD *)&BugCheckParameter1[2] = v13;
    v15 = *(_OWORD *)(a5 + 48);
    *(_OWORD *)&BugCheckParameter1[4] = v14;
    v16 = *(_OWORD *)(a5 + 64);
    *(_OWORD *)&BugCheckParameter1[6] = v15;
    v17 = *(_OWORD *)(a5 + 80);
    *(_OWORD *)&BugCheckParameter1[8] = v16;
    v18 = *(_OWORD *)(a5 + 96);
    *(_OWORD *)&BugCheckParameter1[10] = v17;
    v19 = *(_OWORD *)(a5 + 112);
    *(_OWORD *)&BugCheckParameter1[12] = v18;
    v20 = *(_OWORD *)(a5 + 128);
    *(_OWORD *)&BugCheckParameter1[14] = v19;
    v21 = *(_OWORD *)(a5 + 144);
    *(_OWORD *)&BugCheckParameter1[16] = v20;
    *(_OWORD *)&BugCheckParameter1[18] = v21;
    BugCheckParameter1[20] = v12;
  }
  *(_QWORD *)(a1 + 80) = a6;
  *(_BYTE *)(a1 + 73) = 1;
  *(_BYTE *)(a1 + 96) = 0;
  *(_DWORD *)(*((_QWORD *)a2 + 1) + 104LL) |= 4u;
  do
  {
    v22 = a4;
    *(_QWORD *)(a1 + 104) = 0LL;
    if ( v7 )
      v22 = v7;
    v23 = KfdClassify(*a2, a2, a3, v22, a1, v29);
    if ( v23 < 0 )
      break;
    if ( *(_BYTE *)(a1 + 96) )
      goto LABEL_14;
    v24 = *(_QWORD *)(a1 + 104);
    if ( v24 )
    {
      v7 = *(_QWORD *)(a1 + 104);
      *(_OWORD *)BugCheckParameter1 = *(_OWORD *)v24;
      *(_OWORD *)&BugCheckParameter1[2] = *(_OWORD *)(v24 + 16);
      *(_OWORD *)&BugCheckParameter1[4] = *(_OWORD *)(v24 + 32);
      *(_OWORD *)&BugCheckParameter1[6] = *(_OWORD *)(v24 + 48);
      *(_OWORD *)&BugCheckParameter1[8] = *(_OWORD *)(v24 + 64);
      *(_OWORD *)&BugCheckParameter1[10] = *(_OWORD *)(v24 + 80);
      *(_OWORD *)&BugCheckParameter1[12] = *(_OWORD *)(v24 + 96);
      *(_OWORD *)&BugCheckParameter1[14] = *(_OWORD *)(v24 + 112);
      *(_OWORD *)&BugCheckParameter1[16] = *(_OWORD *)(v24 + 128);
      *(_OWORD *)&BugCheckParameter1[18] = *(_OWORD *)(v24 + 144);
      BugCheckParameter1[20] = *(_QWORD *)(v24 + 160);
      AlepValidateBindRedirectLayerData((ULONG_PTR)BugCheckParameter1);
    }
  }
  while ( *(_QWORD *)(a1 + 104) );
  *(_DWORD *)(v6 + 32) = v23;
  *(_BYTE *)(v6 + 36) = v7 != 0;
  v25 = *(_QWORD *)(v6 + 8);
  *(_OWORD *)(v6 + 40) = *(_OWORD *)BugCheckParameter1;
  *(_OWORD *)(v6 + 56) = *(_OWORD *)&BugCheckParameter1[2];
  *(_OWORD *)(v6 + 72) = *(_OWORD *)&BugCheckParameter1[4];
  *(_OWORD *)(v6 + 88) = *(_OWORD *)&BugCheckParameter1[6];
  *(_OWORD *)(v6 + 104) = *(_OWORD *)&BugCheckParameter1[8];
  *(_OWORD *)(v6 + 120) = *(_OWORD *)&BugCheckParameter1[10];
  *(_OWORD *)(v6 + 136) = *(_OWORD *)&BugCheckParameter1[12];
  *(_OWORD *)(v6 + 152) = *(_OWORD *)&BugCheckParameter1[14];
  if ( (*(_DWORD *)(v25 + 48) & 0x10) == 0 )
    v11 = BugCheckParameter1[16];
  *(_QWORD *)(v6 + 168) = v11;
LABEL_14:
  AlepCleanupModifiedBindRedirectLayerData(*(_QWORD *)(a1 + 104));
  return FeReleaseCalloutContextList(*(_QWORD *)(a1 + 80));
}
