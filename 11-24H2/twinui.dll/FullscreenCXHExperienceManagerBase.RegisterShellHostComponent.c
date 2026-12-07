/*
 * XREFs of ?RegisterShellHostComponent@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIFullscreenShellHostManagerNotification@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalAddRef@?$ComPtr@UIFullscreenShellHostManagerNotification@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::RegisterShellHostComponent(
        RTL_SRWLOCK *this,
        struct IFullscreenShellHostManagerNotification *a2,
        const unsigned __int16 *a3)
{
  PVOID Ptr; // rcx
  struct IFullscreenShellHostManagerNotification *v7; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(&v8, this + 9);
  if ( this[10].Ptr != a2 )
  {
    v7 = a2;
    Microsoft::WRL::ComPtr<IFullscreenShellHostManagerNotification>::InternalAddRef((__int64 *)&v7);
    Ptr = this[10].Ptr;
    this[10].Ptr = a2;
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
  return 0LL;
}
