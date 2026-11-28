/*
 * XREFs of AlepAllocateCloneBindRedirectLayerData @ 0x140114690
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     AlepDuplicateBindRedirectLayerData @ 0x1401147E0 (AlepDuplicateBindRedirectLayerData.c)
 *     AlepReleseBindRedirectLayerData @ 0x14012ED20 (AlepReleseBindRedirectLayerData.c)
 */

__int64 __fastcall AlepAllocateCloneBindRedirectLayerData(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdi
  _BYTE *v4; // rsi
  __int64 v6; // rbx
  int v8; // eax
  _OWORD *v9; // rdx
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  _OWORD *v12; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(v3) = 0;
  v4 = (_BYTE *)(a2 + 152);
  v12 = 0LL;
  v11 = 0LL;
  v6 = a2;
  if ( *(_BYTE *)(a2 + 152) )
  {
    v11 = a2;
  }
  else
  {
    v8 = AlepDuplicateBindRedirectLayerData(a2, &v11);
    v6 = v11;
    if ( v8 < 0 )
      goto LABEL_7;
  }
  v3 = WfpPoolAllocNonPaged(168LL, 0x6C726241u, (__int64 *)&v12);
  if ( !v3 )
  {
    v9 = v12;
    *v12 = *(_OWORD *)v6;
    v9[1] = *(_OWORD *)(v6 + 16);
    v9[2] = *(_OWORD *)(v6 + 32);
    v9[3] = *(_OWORD *)(v6 + 48);
    v9[4] = *(_OWORD *)(v6 + 64);
    v9[5] = *(_OWORD *)(v6 + 80);
    v9[6] = *(_OWORD *)(v6 + 96);
    v9[7] = *(_OWORD *)(v6 + 112);
    v9[8] = *(_OWORD *)(v6 + 128);
    *((_QWORD *)v9 + 18) = *(_QWORD *)(v6 + 144);
    *((_QWORD *)v9 + 17) = v6;
    if ( *v4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 156));
      v9 = v12;
    }
    *((_QWORD *)v9 + 18) = a1;
    v6 = 0LL;
    *((_DWORD *)v9 + 39) = 1;
    *((_BYTE *)v9 + 152) = 1;
    *((_DWORD *)v9 + 40) = 1819435585;
    *a3 = v9;
  }
LABEL_7:
  if ( !*v4 && v6 )
    AlepReleseBindRedirectLayerData(v6);
  return (unsigned int)v3;
}
