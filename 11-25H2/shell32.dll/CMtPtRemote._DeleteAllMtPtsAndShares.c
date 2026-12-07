/*
 * XREFs of ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ
 * Callers:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 * Callees:
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z
 *     ??1?$CDPA_Base@VCShare@@V?$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ
 *     ?DestroyCallback@?$CDPA@VCShare@@V?$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAAXP6AHPEAVCShare@@PEAX@Z1@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 */

__int64 CMtPtRemote::_DeleteAllMtPtsAndShares(void)
{
  _RTL_RUN_ONCE *v0; // rax
  unsigned int v1; // ebx
  __int64 v2; // rdi
  __int64 v3; // rax
  struct _DPA *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  struct _DPA *v8; // [rsp+30h] [rbp+8h] BYREF

  v0 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v0 + 7);
  v1 = 0;
  v2 = Global_WindowsStorage_Untyped_MountPoint() + 272;
  do
  {
    SafeRelease<CMtPtRemote>((CMountPoint **)(v2 + 32LL * (int)v1++));
  }
  while ( v1 < 0x1A );
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    v4 = *(struct _DPA **)(v3 + 232);
    *(_QWORD *)(v3 + 232) = 0LL;
    v8 = v4;
    CDPA<CShare,CTContainer_PolicyUnOwned<CShare>>::DestroyCallback(&v8);
    CDPA_Base<CShare,CTContainer_PolicyUnOwned<CShare>>::~CDPA_Base<CShare,CTContainer_PolicyUnOwned<CShare>>(&v8);
  }
  else
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint();
    CDPA<CShare,CTContainer_PolicyUnOwned<CShare>>::DestroyCallback((struct _DPA **)(v5 + 232));
  }
  v6 = Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  return 0LL;
}
