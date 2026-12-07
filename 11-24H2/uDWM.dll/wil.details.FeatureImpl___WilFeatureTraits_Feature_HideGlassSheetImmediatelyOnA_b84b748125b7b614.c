/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HideGlassSheetImmediatelyOnArrangementEnd@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HideGlassSheetImmediatelyOnArrangementEnd@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HideGlassSheetImmediatelyOnArrangementEnd>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebp
  int *v6; // r9
  unsigned int FeatureEnabledState; // eax
  unsigned int v8; // r8d
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  signed __int32 i; // edx
  bool v13; // zf
  signed __int32 v14; // ecx
  signed __int32 v15; // eax
  _DWORD v17[2]; // [rsp+20h] [rbp-38h] BYREF
  void *v18; // [rsp+28h] [rbp-30h]
  enum FEATURE_CHANGE_TIME v19; // [rsp+68h] [rbp+10h] BYREF
  RTL_SRWLOCK *v20; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_HideGlassSheetImmediatelyOnArrangementEnd__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_HideGlassSheetImmediatelyOnArrangementEnd__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v19 = FEATURE_CHANGE_TIME_READ;
    v5 = v4;
    FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                          (wil::details *)0x2C74EF5,
                                          0LL,
                                          (__int64)&v19,
                                          v6);
    v8 = FeatureEnabledState & 0xFFFFFF3F;
    v9 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 3 | ((FeatureEnabledState & 0x40) != 0
                                                                                      ? 0x10
                                                                                      : 0)) << 7);
    if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    {
      v11 = 0;
      if ( v8 == 2 )
      {
        v11 = 64;
      }
      v10 = v11 | v9;
    }
    else
    {
      v10 = v9 | 0x40;
    }
    if ( !v5 )
    {
      v19 = FEATURE_CHANGE_TIME_READ;
    }
    for ( i = *(_DWORD *)a2; ; i = v15 )
    {
      v13 = v19 == FEATURE_CHANGE_TIME_READ;
      v14 = i;
      *(_DWORD *)a2 = i;
      if ( !v13 && (i & 2) == 0 )
      {
        v14 = ((i | 0x40000) ^ ((unsigned __int16)v10 ^ (unsigned __int16)i) & 0x180 ^ (v10 ^ (i | 0x40000) ^ ((unsigned __int16)v10 ^ (unsigned __int16)i) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v10 ^ ((unsigned __int16)(i ^ (v10 ^ i) & 0x180 ^ (v10 ^ i ^ (v10 ^ i) & 0x180) & 0x40) | 1)) & 0x800 | 2;
        *(_DWORD *)a2 = v14;
      }
      if ( (i & 4) == 0 )
      {
        v14 = (v10 ^ v14) & 0x400 ^ v14 | 4;
        *(_DWORD *)a2 = v14;
      }
      v15 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_HideGlassSheetImmediatelyOnArrangementEnd__descriptor,
              v14,
              i);
      if ( i == v15 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      v20 = &SRWLock;
      if ( !v5
        || v5 != dword_180130B84
        || (v17[1] = 0,
            v17[0] = 0,
            v18 = Feature_HideGlassSheetImmediatelyOnArrangementEnd__descriptor,
            !wil::details_abi::heap_buffer::push_back((void **)&unk_180130BA8, v17, 0x10uLL)) )
      {
        _InterlockedAnd(
          (volatile signed __int32 *)Feature_HideGlassSheetImmediatelyOnArrangementEnd__descriptor,
          0xFFFFF7C1);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
    }
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v10 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v10 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v10 ^ *(_WORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
    }
  }
  return a2;
}
