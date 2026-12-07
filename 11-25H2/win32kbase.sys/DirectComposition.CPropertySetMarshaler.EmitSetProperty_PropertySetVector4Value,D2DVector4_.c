/*
 * XREFs of ??$EmitSetProperty@UPropertySetVector4Value@@UD2DVector4@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 * Callers:
 *     ?EmitSetProperties@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ??$GetPropertyValue@UD2DVector3@@@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAPEAUD2DVector3@@I@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?GetDataType@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAA?AW4DCOMPOSITION_EXPRESSION_TYPE@@I@Z
 *     ?GetLocalOffset@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAII@Z
 *     ?GetMarshalStatus@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAA?AW4MarshalStatus@@I@Z
 *     ?SetMarshalStatus@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAAXIW4MarshalStatus@@@Z
 */

char __fastcall DirectComposition::CPropertySetMarshaler::EmitSetProperty<PropertySetVector4Value,D2DVector4>(
        __int64 a1,
        struct DirectComposition::CBatch **a2,
        unsigned int a3)
{
  struct DirectComposition::CBatch *v3; // rbx
  char v7; // si
  struct DirectComposition::CBatch *BatchFragment; // rcx
  char *v10; // rdi
  void *v11; // [rsp+58h] [rbp+10h] BYREF

  v3 = *a2;
  v7 = 1;
  if ( (unsigned __int64)(4096LL - *(_QWORD *)(*((_QWORD *)*a2 + 17) + 40LL)) >= 0x2C )
  {
    goto LABEL_5;
  }
  BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(
                    *((DirectComposition::CApplicationChannel **)v3 + 1),
                    *((_DWORD *)v3 + 4),
                    *((_BYTE *)v3 + 32) & 1,
                    1,
                    0);
  if ( BatchFragment )
  {
    *(_BYTE *)(*((_QWORD *)v3 + 17) + 64LL) = 0;
    *(_QWORD *)v3 = BatchFragment;
    *a2 = BatchFragment;
LABEL_5:
    v11 = 0LL;
    DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x2CuLL, &v11);
    v10 = (char *)v11;
    *(_DWORD *)v11 = 44;
    *(_OWORD *)(v10 + 4) = 0LL;
    *(_QWORD *)(v10 + 20) = 0LL;
    *((_DWORD *)v10 + 1) = 315;
    *((_DWORD *)v10 + 2) = *(_DWORD *)(a1 + 32);
    *((_DWORD *)v10 + 3) = a3;
    *((_DWORD *)v10 + 4) = PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::GetLocalOffset(
                             a1 + 72,
                             a3);
    *((_DWORD *)v10 + 5) = PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::GetDataType(
                             a1 + 72,
                             a3);
    v10[24] = (unsigned int)PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::GetMarshalStatus(
                              a1 + 72,
                              a3) == 1;
    *(_OWORD *)(v10 + 28) = *(_OWORD *)PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::GetPropertyValue<D2DVector3>(
                                         a1 + 72,
                                         a3);
    PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::SetMarshalStatus(
      (__int64 *)(a1 + 72),
      a3,
      0);
    return v7;
  }
  return 0;
}
