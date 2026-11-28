/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002D62C
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800174F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@de.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001E264 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18002E310 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // ebp
  __int64 (__fastcall *v6)(__int64, _QWORD, int *); // rax
  int v7; // edx
  int v8; // esi
  int v9; // esi
  int v10; // eax
  signed __int32 i; // edx
  bool v12; // zf
  signed __int32 v13; // ecx
  signed __int32 v14; // eax
  __int64 v15; // r9
  _DWORD v17[2]; // [rsp+20h] [rbp-28h] BYREF
  void *v18; // [rsp+28h] [rbp-20h]
  int v19; // [rsp+58h] [rbp+10h] BYREF
  char v20; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_OobeExperienceManageQueueWnfCallback__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_OobeExperienceManageQueueWnfCallback__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v19 = 0;
    v5 = v4;
    v6 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_internalGetFeatureEnabledState;
    v7 = 0;
    if ( g_wil_details_internalGetFeatureEnabledState
      || (v6 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
    {
      v7 = v6(26243368LL, 0LL, &v19);
    }
    v8 = 8 * (v7 & 0x80 | (4 * (v7 & 0x40 | (4 * (v7 & 3)))));
    if ( (v7 & 0xFFFFFF3F) != 0 )
    {
      v10 = 0;
      if ( (v7 & 0xFFFFFF3F) == 2 )
        v10 = 64;
      v9 = v10 | v8;
    }
    else
    {
      v9 = v8 | 0x40;
    }
    if ( !v5 )
      v19 = 0;
    for ( i = *(_DWORD *)a2; ; i = v14 )
    {
      v12 = v19 == 0;
      v13 = i;
      *(_DWORD *)a2 = i;
      if ( !v12 && (i & 2) == 0 )
      {
        v13 = ((i | 0x40000) ^ ((unsigned __int16)v9 ^ (unsigned __int16)i) & 0x180 ^ (v9 ^ (i | 0x40000) ^ ((unsigned __int16)v9 ^ (unsigned __int16)i) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v9 ^ ((unsigned __int16)(i ^ (v9 ^ i) & 0x180 ^ (v9 ^ i ^ (v9 ^ i) & 0x180) & 0x40) | 1)) & 0x800 | 2;
        *(_DWORD *)a2 = v13;
      }
      if ( (i & 4) == 0 )
      {
        v13 = ((unsigned __int16)v13 ^ (unsigned __int16)v9) & 0x400 ^ v13 | 4;
        *(_DWORD *)a2 = v13;
      }
      v14 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_OobeExperienceManageQueueWnfCallback__descriptor,
              v13,
              i);
      if ( i == v14 )
        break;
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      wil::AcquireSRWLockExclusive(&v20, &SRWLock);
      if ( !v5
        || v5 != dword_1804CD844
        || (v17[1] = 0,
            v17[0] = 0,
            v18 = Feature_OobeExperienceManageQueueWnfCallback__descriptor,
            !wil::details_abi::heap_buffer::push_back(
               (wil::details_abi::heap_buffer *)&unk_1804CD868,
               v17,
               0x10uLL,
               v15)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_OobeExperienceManageQueueWnfCallback__descriptor, 0xFFFFF7C1);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v20);
    }
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v9 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v9 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v9 ^ *(_WORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
  }
  return a2;
}
