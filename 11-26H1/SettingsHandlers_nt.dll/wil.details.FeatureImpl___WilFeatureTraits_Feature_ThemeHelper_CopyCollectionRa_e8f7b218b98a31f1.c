/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_CopyCollectionRaceFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_CopyCollectionRaceFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_CopyCollectionRaceFix@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_CopyCollectionRaceFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_CopyCollectionRaceFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_CopyCollectionRaceFix>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebp
  __int64 v6; // rcx
  int *v7; // r9
  signed __int32 v8; // edx
  signed __int32 v9; // eax
  __int16 v10; // bx
  int v11; // eax
  bool v12; // zf
  unsigned int v13; // ecx
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details *v16; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v17; // [rsp+58h] [rbp+10h] BYREF

  v16 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_ThemeHelper_CopyCollectionRaceFix__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_ThemeHelper_CopyCollectionRaceFix__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v16) = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_CopyCollectionRaceFix>::GetCurrentFeatureEnabledState(
      v6,
      &v17,
      (__int64)&v16,
      v7);
    v8 = *(_DWORD *)a2;
    v9 = *(_DWORD *)a2;
    v10 = (__int16)v17;
    while ( 1 )
    {
      v11 = v9 | 0x40000;
      v12 = (_DWORD)v16 == 0;
      v13 = v11;
      *(_DWORD *)a2 = v11;
      if ( !v12 && (v11 & 2) == 0 )
      {
        v13 = v10 & 0x9C1 | v11 & 0xFFFFF63E | 2;
        *(_DWORD *)a2 = v13;
      }
      if ( (v8 & 4) == 0 )
      {
        v13 = v10 & 0x400 | v13 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v13;
      }
      v9 = _InterlockedCompareExchange(
             (volatile signed __int32 *)Feature_ThemeHelper_CopyCollectionRaceFix__descriptor,
             v13,
             v8);
      if ( v8 == v9 )
      {
        break;
      }
      v8 = v9;
    }
    if ( (v8 & 4) == 0 && wil::details::g_enabledStateManager )
    {
      wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)&unk_1803B5100);
      if ( !v5
        || v5 != dword_1803B5114
        || (v15[0] = 1LL,
            v15[1] = Feature_ThemeHelper_CopyCollectionRaceFix__descriptor,
            !wil::details_abi::heap_buffer::push_back((void **)&unk_1803B5138, v15, 0x10uLL)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_ThemeHelper_CopyCollectionRaceFix__descriptor, 0xFFFFFFFB);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v17);
    }
    if ( (*(_DWORD *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = v10 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
    }
  }
  return a2;
}
