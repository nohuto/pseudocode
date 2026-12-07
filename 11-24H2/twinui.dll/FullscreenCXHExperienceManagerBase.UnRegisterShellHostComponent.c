/*
 * XREFs of ?UnRegisterShellHostComponent@FullscreenCXHExperienceManagerBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::UnRegisterShellHostComponent(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rcx
  PVOID v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetImpl'::`2'::impl);
  this[27].Ptr = 0LL;
  (*((void (__fastcall **)(RTL_SRWLOCK *))this[-14].Ptr + 9))(this - 14);
  Ptr = this[24].Ptr;
  if ( Ptr )
  {
    SetEvent(Ptr);
  }
  wil::AcquireSRWLockExclusive(&v5, this + 9);
  v3 = this[10].Ptr;
  this[10].Ptr = 0LL;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v5);
  if ( v3 )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
