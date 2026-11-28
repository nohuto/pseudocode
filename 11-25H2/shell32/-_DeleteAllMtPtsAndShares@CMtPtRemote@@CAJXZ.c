/*
 * XREFs of ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1805CC970
 * Callers:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18001DFBC (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1800B5880 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ @ 0x1801F1080 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$CDPA_Base@VCShare@@V?$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAA@XZ @ 0x1805CC0C0 (--1-$CDPA_Base@VCShare@@V-$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAA@XZ.c)
 *     ?DestroyCallback@?$CDPA@VCShare@@V?$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAAXP6AHPEAVCShare@@PEAX@Z1@Z @ 0x1805CC21C (-DestroyCallback@-$CDPA@VCShare@@V-$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAAXP6AHPEAVCShare@@.c)
 */

__int64 __fastcall CMtPtRemote::_DeleteAllMtPtsAndShares(__int64 a1)
{
  _RTL_RUN_ONCE *v1; // rax
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  struct _DPA *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  struct _DPA *v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v1 + 7);
  v2 = 0;
  v4 = Global_WindowsStorage_Untyped_MountPoint(v3) + 272;
  do
    SafeRelease<CMtPtRemote>((CMountPoint **)(v4 + 32LL * (int)v2++));
  while ( v2 < 0x1A );
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
    v7 = *(struct _DPA **)(v6 + 232);
    *(_QWORD *)(v6 + 232) = 0LL;
    v12 = v7;
    CDPA<CShare,CTContainer_PolicyUnOwned<CShare>>::DestroyCallback(&v12);
    CDPA_Base<CShare,CTContainer_PolicyUnOwned<CShare>>::~CDPA_Base<CShare,CTContainer_PolicyUnOwned<CShare>>(&v12);
  }
  else
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v5);
    CDPA<CShare,CTContainer_PolicyUnOwned<CShare>>::DestroyCallback((struct _DPA **)(v9 + 232));
  }
  v10 = Global_WindowsStorage_Untyped_MountPoint(v8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  return 0LL;
}
