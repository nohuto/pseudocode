/*
 * XREFs of ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ
 *     ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::WeakRef::InternalResolve(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        struct _GUID *a2,
        struct IInspectable **a3)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v3; // rcx
  __int64 (__fastcall *v4)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **); // rax

  *a3 = 0LL;
  v3 = *this;
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **))(*(_QWORD *)v3 + 24LL);
  if ( v4 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
  {
    return Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v3, a2, a3);
  }
  else
  {
    return ((__int64 (__fastcall *)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *))v4)(v3, a2);
  }
}
