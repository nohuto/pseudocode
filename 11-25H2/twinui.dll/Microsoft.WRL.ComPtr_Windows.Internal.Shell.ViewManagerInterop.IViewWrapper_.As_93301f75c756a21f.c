/*
 * XREFs of ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     ?GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z
 *     ?GetWindowId@HostedApplication@@UEAAJPEAK@Z
 *     ?SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z
 *     ?SetPosition@HostedApplication@@UEAAJPEBUtagRECT@@@Z
 *     ?SetWindowOwner@HostedApplication@@UEAAJPEAUHWND__@@@Z
 *     _lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator()
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, a2);
}
