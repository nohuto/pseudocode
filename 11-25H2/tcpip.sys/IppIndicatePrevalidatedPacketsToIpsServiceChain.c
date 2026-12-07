/*
 * XREFs of IppIndicatePrevalidatedPacketsToIpsServiceChain
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 * Callees:
 *     IppIndicatePacketsToIpsServiceChain
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall IppIndicatePrevalidatedPacketsToIpsServiceChain(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbp
  __int64 v5; // r12
  KIRQL CurrentIrql; // si
  char v7; // r13
  unsigned __int8 **v8; // rdx
  __int64 LockArray_high; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned __int8 **v12; // r14
  __int64 v13; // r8
  _QWORD *v14; // rdi
  __int64 v15; // rax
  __int64 i; // rbx
  __int64 v17; // rdi
  __int64 v18; // rcx
  char *v19; // rax
  unsigned __int64 v21; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+80h] [rbp+18h]

  v2 = 0LL;
  v21 = 0LL;
  v5 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    v7 = 0;
    CurrentIrql = KfRaiseIrql(2u);
  }
  else
  {
    v7 = 1;
  }
  v8 = *(unsigned __int8 ***)(a1 + 8);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(a1 + 104);
  v11 = *a2;
  v12 = v8 + 6;
  v13 = *(_QWORD *)(v10 + 8 * LockArray_high);
  v22 = v13;
  v14 = (_QWORD *)(*(_QWORD *)(*((_QWORD *)*v8 + 5) + 20264LL) + (LockArray_high << 8));
  if ( *a2 )
  {
    do
    {
      *(_QWORD *)(v11 + 112) = 0LL;
      NetioAdvanceNetBuffer(*(_NET_BUFFER **)(v11 + 8), **v12);
      v15 = *(_QWORD *)(v11 + 8);
      ++v5;
      v21 = v11;
      v11 = *(_QWORD *)v11;
      v2 += *(unsigned int *)(v15 + 24);
    }
    while ( v11 );
    v13 = v22;
  }
  *(_QWORD *)(v13 + 48) += v5;
  *(_QWORD *)(v13 + 56) += v2;
  *v14 += v5;
  v14[1] += v2;
  IppIndicatePacketsToIpsServiceChain(a1, a2, v21, 0LL, 1, 0);
  if ( !v7 )
  {
    KeLowerIrql(CurrentIrql);
  }
  for ( i = *a2; i; i = *(_QWORD *)i )
  {
    v17 = *(_QWORD *)(i + 8);
    v18 = *(_QWORD *)(v17 + 8);
    if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
    {
      v19 = *(char **)(v18 + 24);
    }
    else
    {
      v19 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    *(_QWORD *)(i + 112) = &v19[*(unsigned int *)(v17 + 16)];
    NetioRetreatNetBuffer(*(_NET_BUFFER **)(i + 8), **v12, 0);
  }
}
