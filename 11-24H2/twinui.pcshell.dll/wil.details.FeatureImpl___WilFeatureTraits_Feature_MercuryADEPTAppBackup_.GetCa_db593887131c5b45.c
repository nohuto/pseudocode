/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MercuryADEPTAppBackup@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MercuryADEPTAppBackup@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MercuryADEPTAppBackup@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MercuryADEPTAppBackup@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MercuryADEPTAppBackup>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // esi
  __int64 v6; // rcx
  int *v7; // r9
  signed __int32 i; // r8d
  bool v9; // zf
  unsigned int v10; // edx
  __int16 v11; // ax
  signed __int32 v12; // eax
  _DWORD Src[2]; // [rsp+20h] [rbp-10h] BYREF
  void *v15; // [rsp+28h] [rbp-8h]
  int v16; // [rsp+58h] [rbp+28h] BYREF
  __int64 v17; // [rsp+60h] [rbp+30h] BYREF
  RTL_SRWLOCK *v18; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_MercuryADEPTAppBackup__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_MercuryADEPTAppBackup__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v16 = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MercuryADEPTAppBackup>::GetCurrentFeatureEnabledState(
      v6,
      &v17,
      (__int64)&v16,
      v7);
    for ( i = *(_DWORD *)a2; ; i = v12 )
    {
      v9 = v16 == 0;
      v10 = i;
      v11 = v17;
      *(_DWORD *)a2 = i;
      if ( !v9 && (i & 2) == 0 )
      {
        v10 = v11 & 0x9C1 | i & 0xFFFFF63E | 0x40002;
        *(_DWORD *)a2 = v10;
      }
      if ( (i & 4) == 0 )
      {
        v10 = v11 & 0x400 | v10 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v10;
      }
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_MercuryADEPTAppBackup__descriptor, v10, i);
      if ( i == v12 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      wil::AcquireSRWLockExclusive(&v18, &SRWLock);
      if ( !v5
        || v5 != dword_1809432F4
        || (Src[1] = 0,
            Src[0] = 3,
            v15 = Feature_MercuryADEPTAppBackup__descriptor,
            !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180943318, Src, 0x10uLL)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_MercuryADEPTAppBackup__descriptor, 0xFFFFFFFB);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
    }
    if ( (*(_DWORD *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = v17 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
    }
  }
  return a2;
}
