/*
 * XREFs of TxfUnchargeQuotaFromTxfFcb @ 0x140106984
 * Callers:
 *     TxfDoModifySecurityWork @ 0x1401EE4DC (TxfDoModifySecurityWork.c)
 *     TxfTransSetAttrSizes @ 0x1402A1420 (TxfTransSetAttrSizes.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC3A4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfApplyChangesToTxfFcb @ 0x1401EA45C (TxfApplyChangesToTxfFcb.c)
 */

void __fastcall TxfUnchargeQuotaFromTxfFcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _QWORD v8[10]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD *v9; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v10; // [rsp+C8h] [rbp+20h]

  v4 = *(_QWORD *)(a2 + 328);
  memset(v8, 0, 0x48uLL);
  v9 = v8;
  v10 = v4;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v4 + 136), 1u);
  if ( *(_DWORD *)(a1 + 24) )
  {
    v6 = (_QWORD *)TxfSearchAddTxfFcbCleanupList(a1, v4, 1, 0, 0);
    v9 = v6;
    v7 = v6;
  }
  else
  {
    memset(v8, 0, 0x48uLL);
    v8[8] = &v8[7];
    v8[7] = &v8[7];
    v8[1] = v4;
    LODWORD(v8[2]) = 17;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v4 + 40) + 16LL) + 6176LL));
    ++*(_WORD *)(v4 + 16);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v4 + 40) + 16LL) + 6176LL));
    v6 = v8;
    v7 = v8;
  }
  *((_DWORD *)v6 + 4) |= 0x200u;
  v7[5] = a3;
  if ( !*(_DWORD *)(a1 + 24) )
    TxfApplyChangesToTxfFcb(v7, &v9, 0LL);
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 136));
}
