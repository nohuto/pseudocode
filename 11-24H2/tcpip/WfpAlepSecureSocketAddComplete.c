/*
 * XREFs of WfpAlepSecureSocketAddComplete @ 0x1401622B0
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x140162048 (WfpAlepSecureSocketAddAsync.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall WfpAlepSecureSocketAddComplete(__int64 a1, int a2, unsigned int *a3)
{
  __int64 v3; // r12
  unsigned int v4; // edi
  __int64 v7; // rsi
  unsigned int v8; // eax
  unsigned int v9; // r14d
  char v10; // r15
  unsigned int *v11; // rbx
  __int64 v12; // r12
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+68h] [rbp+10h]
  __int64 v19; // [rsp+78h] [rbp+20h]

  v18 = a2;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v19 = v3;
  if ( a2 < 0 )
  {
LABEL_12:
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40))(*(_QWORD *)(a1 + 48), v18);
    goto LABEL_13;
  }
  v7 = *(_QWORD *)(v3 + 160);
  v8 = 0;
  v17 = 0LL;
  v9 = 0;
  v10 = *(_BYTE *)(v7 + 4);
  v11 = (unsigned int *)(v7 + 96);
  if ( v10 )
    v8 = *v11;
  if ( !WfpPoolAllocNonPaged(16LL * (*a3 + v8), 0x46506C41u, &v17) )
  {
    v12 = v17;
    if ( v10 )
    {
      if ( *v11 )
      {
        do
        {
          v13 = v9++;
          *(_OWORD *)(v12 + 16 * v13) = *(_OWORD *)(*(_QWORD *)(v7 + 104) + 16 * v13);
        }
        while ( v9 < *v11 );
      }
      WfpPoolFree((void **)(v7 + 104));
      *(_QWORD *)(v7 + 104) = 0LL;
    }
    v14 = *a3;
    if ( *a3 )
    {
      do
      {
        v15 = 2LL * (v9 + v4);
        v16 = 2LL * v4++;
        *(_OWORD *)(v12 + 8 * v15) = *(_OWORD *)(*((_QWORD *)a3 + 1) + 8 * v16);
        v14 = *a3;
      }
      while ( v4 < *a3 );
    }
    *(_QWORD *)(v7 + 104) = v12;
    v3 = v19;
    *(_DWORD *)(v7 + 96) = v14;
    *(_BYTE *)(v7 + 4) = 1;
    goto LABEL_12;
  }
LABEL_13:
  WfpAleDereferenceEndpoint(v3, 9);
  PplFreeToLookasideList((__int64)socketQueuePPLookasideList, (void *)a1);
}
