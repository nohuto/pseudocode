/*
 * XREFs of ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18009FC20
 * Callers:
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801F7704 (--$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FCEB0 (-OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1803541A0 (-Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::WeakRef::InternalResolve(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        const struct _GUID *a2,
        struct IInspectable **a3)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v3; // rcx
  __int64 (__fastcall *v4)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **); // rax

  *a3 = 0LL;
  v3 = *this;
  if ( !v3 )
    return 0LL;
  v4 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **))(*(_QWORD *)v3 + 24LL);
  if ( v4 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
    return Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v3, a2, a3);
  else
    return ((__int64 (__fastcall *)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *))v4)(v3, a2);
}
