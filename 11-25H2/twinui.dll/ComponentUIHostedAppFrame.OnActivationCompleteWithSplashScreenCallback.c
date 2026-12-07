/*
 * XREFs of ?OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreenPriv@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall ComponentUIHostedAppFrame::OnActivationCompleteWithSplashScreenCallback(
        ComponentUIHostedAppFrame *this,
        int a2,
        struct ISplashScreenPriv *a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 < 0 )
  {
    SendMessageW(*((HWND *)this + 14), 0x403u, 0LL, 0LL);
  }
  if ( WaitForSingleObject(*((HANDLE *)this + 19), 0) && a2 >= 0 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct ISplashScreenPriv *))(*(_QWORD *)a3 + 24LL))(a3);
    }
    *((_BYTE *)this + 195) = 1;
    ComponentUIHostedAppFrame::MaybeShowApp((HWND *)this - 1);
    v6 = 0LL;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
                (Microsoft::WRL::Details::WeakReferenceImpl **)this + 22,
                &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
}
