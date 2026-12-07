/*
 * XREFs of ??$EmitSetProperty@UPropertySetScalarValue@@M@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 * Callers:
 *     ?EmitSetProperties@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?GetLocalOffset@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAII@Z
 */

char __fastcall DirectComposition::CPropertySetMarshaler::EmitSetProperty<PropertySetScalarValue,float>(
        __int64 a1,
        struct DirectComposition::CBatch **a2,
        unsigned int a3)
{
  struct DirectComposition::CBatch *v3; // rbx
  ULONG_PTR v4; // rsi
  char v7; // bp
  char *v8; // r14
  _QWORD *v9; // rdi
  struct DirectComposition::CBatch *BatchFragment; // rcx
  void *v12; // [rsp+58h] [rbp+10h] BYREF

  v3 = *a2;
  v4 = a3;
  v7 = 1;
  if ( (unsigned __int64)(4096LL - *(_QWORD *)(*((_QWORD *)*a2 + 17) + 40LL)) < 0x20 )
  {
    BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(
                      *((DirectComposition::CApplicationChannel **)v3 + 1),
                      *((_DWORD *)v3 + 4),
                      *((_BYTE *)v3 + 32) & 1,
                      1,
                      0);
    if ( !BatchFragment )
    {
      return 0;
    }
    *(_BYTE *)(*((_QWORD *)v3 + 17) + 64LL) = 0;
    *(_QWORD *)v3 = BatchFragment;
    *a2 = BatchFragment;
  }
  v12 = 0LL;
  DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x20uLL, &v12);
  v8 = (char *)v12;
  v9 = (_QWORD *)(a1 + 72);
  *(_DWORD *)v12 = 32;
  *(_OWORD *)(v8 + 4) = 0LL;
  *(_QWORD *)(v8 + 20) = 0LL;
  *((_DWORD *)v8 + 1) = 315;
  *((_DWORD *)v8 + 2) = *(_DWORD *)(a1 + 32);
  *((_DWORD *)v8 + 3) = v4;
  if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 80) )
  {
    KeBugCheckEx(0x164u, 0x1EuLL, 0xFFFFFFFF80070057uLL, v4, *(unsigned int *)(a1 + 80));
  }
  *((_DWORD *)v8 + 4) = *(_DWORD *)(*v9 + 8 * v4 + 4) & 0x1FFFFFFF;
  if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 80) )
  {
    KeBugCheckEx(0x164u, 0x1EuLL, 0xFFFFFFFF80070057uLL, v4, *(unsigned int *)(a1 + 80));
  }
  *((_DWORD *)v8 + 5) = *(_DWORD *)(*v9 + 8 * v4);
  if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 80) )
  {
    KeBugCheckEx(0x164u, 0x1EuLL, 0xFFFFFFFF80070057uLL, v4, *(unsigned int *)(a1 + 80));
  }
  v8[24] = (*(_DWORD *)(*v9 + 8 * v4 + 4) & 0xE0000000) == 0x20000000;
  if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 80) )
  {
    KeBugCheckEx(0x164u, 0x1EuLL, 0xFFFFFFFF80070057uLL, v4, *(unsigned int *)(a1 + 80));
  }
  *((_DWORD *)v8 + 7) = *(_DWORD *)((unsigned int)PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::GetLocalOffset(
                                                    a1 + 72,
                                                    v4)
                                  + *(_QWORD *)(a1 + 88));
  if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 80) )
  {
    KeBugCheckEx(0x164u, 0x1EuLL, 0xFFFFFFFF80070057uLL, v4, *(unsigned int *)(a1 + 80));
  }
  *(_DWORD *)(*v9 + 8 * v4 + 4) &= 0x1FFFFFFFu;
  return v7;
}
