/*
 * XREFs of ?UnRegisterShellHostComponent@FullscreenCXHExperienceManagerBase@@UEAAJXZ @ 0x18027F150
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180280148 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebu_ea_180280148.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::UnRegisterShellHostComponent(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rcx
  PVOID v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetImpl'::`2'::impl);
  this[27].Ptr = 0LL;
  (*((void (__fastcall **)(RTL_SRWLOCK *))this[-14].Ptr + 9))(this - 14);
  Ptr = this[24].Ptr;
  if ( Ptr )
    SetEvent(Ptr);
  wil::AcquireSRWLockExclusive(&v5, this + 9);
  v3 = this[10].Ptr;
  this[10].Ptr = 0LL;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v5);
  if ( v3 )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3 + 16LL))(v3);
  return 0LL;
}
