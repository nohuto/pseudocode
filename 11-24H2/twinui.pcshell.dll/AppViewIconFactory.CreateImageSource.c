/*
 * XREFs of ?CreateImageSource@AppViewIconFactory@@UEAAJUIconProperties@Multitasking@ComposableShell@Internal@Windows@@PEAPEAUIImageSource@Media@Xaml@UI@6@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitializeOrThrow@VAppViewIconLoader@@AEAUIconProperties@Multitasking@ComposableShell@Internal@Windows@@PEAUIApplicationView@@PEAUIWriteableBitmap@Imaging@Media@Xaml@UI@6@PEAUIApplicationViewIconLoader@@@wil@@YA?AV?$ComPtr@VAppViewIconLoader@@@WRL@Microsoft@@AEAUIconProperties@Multitasking@ComposableShell@Internal@Windows@@$$QEAPEAUIApplicationView@@$$QEAPEAUIWriteableBitmap@Imaging@Media@Xaml@UI@8@$$QEAPEAUIApplicationViewIconLoader@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall AppViewIconFactory::CreateImageSource(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // eax
  int ActivationFactory; // eax
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, __int64 *); // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v15; // [rsp+20h] [rbp-88h]
  int v16; // [rsp+20h] [rbp-88h]
  __int64 v17; // [rsp+30h] [rbp-78h] BYREF
  __int64 v18; // [rsp+38h] [rbp-70h] BYREF
  __int64 v19; // [rsp+40h] [rbp-68h] BYREF
  int v20[2]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v21; // [rsp+50h] [rbp-58h] BYREF
  int (__fastcall ***v22)(struct IApplicationView *, GUID *, CWin32ApplicationView **); // [rsp+58h] [rbp-50h] BYREF
  HSTRING_HEADER v23; // [rsp+60h] [rbp-48h] BYREF
  __int64 v24; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *a3 = 0LL;
  v18 = 0LL;
  v24 = 0LL;
  v6 = WindowsCreateStringReference(L"Windows.UI.Xaml.Media.Imaging.WriteableBitmap", 0x2Du, &v23, (HSTRING *)&v24);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
  }
  ActivationFactory = RoGetActivationFactory(v24, (__int64)&GUID_5563ebb1_3ef2_42c5_9c6d_1cf5dcc041ff, (__int64)&v18);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      91LL,
      (__int64)"pcshell\\private\\shell\\inc\\appviewdatasource\\AppViewIconFactory.h",
      (const char *)(unsigned int)ActivationFactory,
      v15);
  }
  v8 = MulDiv((int)*(float *)a2, *(_DWORD *)(a2 + 24), 96);
  v9 = (unsigned int)MulDiv((int)*(float *)(a2 + 4), *(_DWORD *)(a2 + 24), 96);
  v17 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v18 + 48LL);
  v17 = 0LL;
  v11 = v10(v18, v8, v9, &v17);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      96LL,
      (__int64)"pcshell\\private\\shell\\inc\\appviewdatasource\\AppViewIconFactory.h",
      (const char *)(unsigned int)v11,
      v15);
  }
  *(_QWORD *)v20 = *(_QWORD *)(a1 + 40);
  v21 = v17;
  v22 = *(int (__fastcall ****)(struct IApplicationView *, GUID *, CWin32ApplicationView **))(a1 + 32);
  wil::MakeAndInitializeOrThrow<AppViewIconLoader,Windows::Internal::ComposableShell::Multitasking::IconProperties &,IApplicationView *,Windows::UI::Xaml::Media::Imaging::IWriteableBitmap *,IApplicationViewIconLoader *>(
    &v19,
    (_OWORD *)a2,
    &v22,
    &v21,
    (CIconLoader **)v20);
  v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v17)(
          v17,
          &GUID_737ef309_ea41_4d96_a71c_98e98efcab07,
          a3);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7294LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
      (const char *)(unsigned int)v12,
      v16);
  }
  v13 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveWindowMessageNotification>::Release(v13);
  }
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return 0LL;
}
