/*
 * XREFs of ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180136830
 * Callers:
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x180136DDC (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18013772C (-CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ @ 0x180262584 (-_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18034BC04 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x180359288 (-_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180141D80 (-_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMessageDialogHelper::AddButton(__int64 a1, unsigned int a2, const unsigned __int16 *a3, int a4)
{
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  int Button; // ebx
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  struct Windows::UI::Popups::IUICommand *v13[2]; // [rsp+30h] [rbp-10h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF

  v12 = 0LL;
  v8 = *(_QWORD *)(a1 + 72);
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Button = v9(v8, &v12);
  if ( Button >= 0 )
  {
    v13[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
    Button = CMessageDialogHelper::_CreateButton((CMessageDialogHelper *)a1, a2, a3, v13);
    if ( Button >= 0 )
    {
      Button = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Popups::IUICommand *))(*(_QWORD *)v12 + 104LL))(
                 v12,
                 v13[0]);
      if ( Button >= 0 )
      {
        if ( a4 )
        {
          v14 = 0;
          Button = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 56LL))(v12, &v14);
          if ( Button >= 0 )
          {
            --v14;
            if ( (a4 & 1) == 0
              || (Button = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 80LL))(*(_QWORD *)(a1 + 72)),
                  Button >= 0) )
            {
              if ( (a4 & 2) != 0 )
              {
                Button = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 96LL))(*(_QWORD *)(a1 + 72));
                if ( Button >= 0 )
                  *(_DWORD *)(a1 + 84) = v14;
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)Button;
}
