/*
 * XREFs of ?SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z
 * Callers:
 *     ?PresentWindow@CFrameApplicationPresentation@@UEAAJPEAUITaskWindow@@@Z
 * Callees:
 *     ??$SetPresentationState@III@CAppManagerTelemetry@@SAX$$QEAI00@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@CAppManagerTelemetry@@SA_NE_K@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Ld
 */

// Hidden C++ exception states: #wind=3
char __fastcall CTaskWindow::SetPresentationState(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  int v7; // eax
  __int64 (__fastcall ***v8)(__int64, int *, __int64); // rdi
  __int64 (__fastcall *v9)(__int64, int *, __int64); // rsi
  __int64 v10; // rcx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v19[2]; // [rsp+30h] [rbp-10h] BYREF
  int v20; // [rsp+70h] [rbp+30h] BYREF
  int v21; // [rsp+80h] [rbp+40h] BYREF
  int v22; // [rsp+88h] [rbp+48h] BYREF

  v6 = *(_QWORD *)&WPP_GLOBAL_Control;
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    WPP_SF_Ld(
      *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
      0xEu,
      &WPP_b9ee9f95e0a33febf9f86956a7a64e04_Traceguids,
      *(_DWORD *)(a1 + 136),
      a3);
  }
  LOBYTE(v7) = CAppManagerTelemetry::IsEnabled(v6);
  if ( (_BYTE)v7 )
  {
    v21 = a2;
    v20 = a3;
    v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
    LOBYTE(v7) = CAppManagerTelemetry::SetPresentationState<unsigned int,unsigned int,unsigned int>(&v22, &v20, &v21);
  }
  *(_DWORD *)(a1 + 136) = a3;
  v19[0] = 0LL;
  v8 = *(__int64 (__fastcall ****)(__int64, int *, __int64))(a1 + 48);
  if ( v8 )
  {
    v9 = **v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
    v7 = v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface
       ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface(
           (__int64)v8,
           (int *)&GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20,
           (__int64)v19)
       : v9((__int64)v8, (int *)&GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20, (__int64)v19);
    if ( v7 >= 0 )
    {
      v11 = *(_DWORD *)(a1 + 136);
      if ( !v11 || (v12 = v11 - 1) == 0 || (v13 = v12 - 1) == 0 )
      {
        v16 = 0LL;
        v17 = 0LL;
        goto LABEL_24;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( !v15 )
        {
          v16 = 1LL;
          goto LABEL_20;
        }
        if ( v15 != 1 )
        {
          goto LABEL_8;
        }
      }
      v16 = 0LL;
LABEL_20:
      v17 = a2;
LABEL_24:
      LOBYTE(v7) = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v19[0] + 24LL))(v19[0], v17, v16);
    }
  }
LABEL_8:
  v10 = v19[0];
  if ( v19[0] )
  {
    v19[0] = 0LL;
    LOBYTE(v7) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v7;
}
