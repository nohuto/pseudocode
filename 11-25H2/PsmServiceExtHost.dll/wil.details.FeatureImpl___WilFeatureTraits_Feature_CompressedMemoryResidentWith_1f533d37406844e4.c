/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants@@@details@wil@@QEAA?AW4Variant_CompressedMemoryResidentWithVariants@@W4VariantReportingKind@3@_N@Z
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants@@@details@wil@@QEAAX_NW4Variant_CompressedMemoryResidentWithVariants@@W4VariantReportingKind@3@_K@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants>::GetCachedVariantState(
        wil::details *a1,
        __int64 a2)
{
  __int64 v3; // rax
  int v4; // esi
  __int64 v5; // rcx
  signed __int64 i; // rcx
  int v7; // edx
  int v8; // r9d
  signed __int64 v9; // rax
  _DWORD v11[2]; // [rsp+20h] [rbp-10h] BYREF
  void *v12; // [rsp+28h] [rbp-8h]
  wil::details *v13; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+68h] [rbp+38h] BYREF
  int v15; // [rsp+6Ch] [rbp+3Ch]
  RTL_SRWLOCK *v16; // [rsp+70h] [rbp+40h] BYREF

  v13 = a1;
  v3 = *(_QWORD *)Feature_CompressedMemoryResidentWithVariants__descriptor;
  *(_QWORD *)a2 = *(_QWORD *)Feature_CompressedMemoryResidentWithVariants__descriptor;
  if ( (v3 & 0xC) != 0xC )
  {
    LODWORD(v13) = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants>::GetCurrentVariantState(
      v5,
      &v14,
      (__int64)&v13);
    for ( i = *(_QWORD *)a2; ; i = v9 )
    {
      v7 = v14;
      v8 = i;
      *(_QWORD *)a2 = i;
      if ( (i & 8) == 0 )
      {
        *(_DWORD *)(a2 + 4) = v15;
        v8 = v7 & 0x800 | ((_DWORD)v13 != 0 ? 8 : 0) | i & 0xFFFC07F7 | v7 & 0x3F000;
        *(_DWORD *)a2 = v8;
      }
      if ( (i & 4) == 0 )
      {
        *(_DWORD *)a2 = v7 & 0x400 | v8 & 0xFFFFFBFF | 4;
      }
      v9 = _InterlockedCompareExchange64(
             (volatile signed __int64 *)Feature_CompressedMemoryResidentWithVariants__descriptor,
             *(_QWORD *)a2,
             i);
      if ( i == v9 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_1800EA838);
      v16 = &stru_1800EA838;
      if ( !v4
        || v4 != dword_1800EA84C
        || (v11[1] = 0,
            v11[0] = 3,
            v12 = Feature_CompressedMemoryResidentWithVariants__descriptor,
            !wil::details_abi::heap_buffer::push_back((void **)&unk_1800EA870, v11, 0x10uLL)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_CompressedMemoryResidentWithVariants__descriptor, 0xFFFFFFFB);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v16);
    }
  }
  return a2;
}
