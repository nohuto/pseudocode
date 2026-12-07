/*
 * XREFs of AlepDuplicateBindRedirectLayerData
 * Callers:
 *     AlepAllocateCloneBindRedirectLayerData
 * Callees:
 *     WfpPoolAllocNonPaged
 */

__int64 __fastcall AlepDuplicateBindRedirectLayerData(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r8d
  __int64 v5; // rax
  _OWORD *v6; // rdx
  _OWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v8 = 0LL;
  if ( *(_BYTE *)(a1 + 152) )
  {
    v8 = (_OWORD *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 156));
    v6 = v8;
    goto LABEL_4;
  }
  v5 = WfpPoolAllocNonPaged(0xA8uLL, 'lrbA', &v8);
  v2 = v5;
  if ( !v5 )
  {
    v6 = v8;
    *v8 = *(_OWORD *)a1;
    v6[1] = *(_OWORD *)(a1 + 16);
    v6[2] = *(_OWORD *)(a1 + 32);
    v6[3] = *(_OWORD *)(a1 + 48);
    v6[4] = *(_OWORD *)(a1 + 64);
    v6[5] = *(_OWORD *)(a1 + 80);
    v6[6] = *(_OWORD *)(a1 + 96);
    v6[7] = *(_OWORD *)(a1 + 112);
    v6[8] = *(_OWORD *)(a1 + 128);
    v6[9] = *(_OWORD *)(a1 + 144);
    *((_QWORD *)v6 + 20) = *(_QWORD *)(a1 + 160);
    *((_DWORD *)v6 + 39) = 1;
    *((_BYTE *)v6 + 152) = 1;
LABEL_4:
    *a2 = v6;
  }
  return v2;
}
