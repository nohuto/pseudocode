/*
 * XREFs of AlepDuplicateBindRedirectLayerData @ 0x1401147E0
 * Callers:
 *     AlepAllocateCloneBindRedirectLayerData @ 0x140114690 (AlepAllocateCloneBindRedirectLayerData.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall AlepDuplicateBindRedirectLayerData(_OWORD *a1, _QWORD *a2)
{
  unsigned int v2; // r8d
  __int64 v5; // rax
  _OWORD *v6; // rdx
  _OWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v8 = 0LL;
  if ( *((_BYTE *)a1 + 152) )
  {
    v8 = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 39);
    v6 = v8;
    goto LABEL_4;
  }
  v5 = WfpPoolAllocNonPaged(168LL, 0x6C726241u, (__int64 *)&v8);
  v2 = v5;
  if ( !v5 )
  {
    v6 = v8;
    *v8 = *a1;
    v6[1] = a1[1];
    v6[2] = a1[2];
    v6[3] = a1[3];
    v6[4] = a1[4];
    v6[5] = a1[5];
    v6[6] = a1[6];
    v6[7] = a1[7];
    v6[8] = a1[8];
    v6[9] = a1[9];
    *((_QWORD *)v6 + 20) = *((_QWORD *)a1 + 20);
    *((_DWORD *)v6 + 39) = 1;
    *((_BYTE *)v6 + 152) = 1;
LABEL_4:
    *a2 = v6;
  }
  return v2;
}
