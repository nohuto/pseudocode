/*
 * XREFs of ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z @ 0x1800DD300
 * Callers:
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1800DD218 (-_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x180086694 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800DEB5C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ??$as@UICompositorInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x18021D4F4 (--$as@UICompositorInterop@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 *     ??$as@UIDXGIDevice@@UID3D11Device@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGIDevice@@@1@PEAUID3D11Device@@@Z @ 0x18021D584 (--$as@UIDXGIDevice@@UID3D11Device@@$0A@@impl@winrt@@YA-AU-$com_ptr@UIDXGIDevice@@@1@PEAUID3D11De.c)
 *     ??$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x180226D4C (--$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundation.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CompositionDevice::Initialize(
        __int64 a1,
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a2,
        __int64 a3)
{
  __int64 v6; // rbx
  int v7; // edi
  __int64 (__fastcall *v8)(__int64, __int64, __int64); // rbx
  __int64 v9; // rcx
  __int64 v10; // rdi
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, void **); // rsi
  struct IUnknown *v15; // rdx
  void **v16; // rax
  int v17; // esi
  int v18; // ecx
  char v19; // bl
  __int64 v20; // rax
  int v21; // eax
  __int64 v23[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v24; // [rsp+40h] [rbp-29h] BYREF
  __int64 v25; // [rsp+48h] [rbp-21h] BYREF
  int v26; // [rsp+50h] [rbp-19h] BYREF
  _DWORD v27[5]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v28; // [rsp+6Ch] [rbp+3h]
  int v29; // [rsp+74h] [rbp+Bh]
  __int64 v30; // [rsp+78h] [rbp+Fh]
  int v31; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v23[1] = (__int64)a2;
  v24 = 0LL;
  winrt::impl::as<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v25,
    *(_QWORD *)(a1 + 32));
  v6 = v25;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v25 + 24LL))(v25, *(_QWORD *)a1, &v24);
  if ( v6 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v25);
  if ( v7 >= 0 )
  {
    winrt::impl::as<IDXGIDevice,ID3D11Device,0>(v23, v24);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 136LL);
    v9 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = v23[0];
    v11 = v8(a3, v23[0], a1 + 24);
    v12 = v11;
    if ( v11 >= 0 )
    {
      winrt::impl::as<Windows::UI::Composition::ICompositorInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v25,
        *(_QWORD *)a2);
      v13 = v25;
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v25 + 40LL);
      v16 = winrt::put_abi((winrt *)(a1 + 80), v15);
      v17 = v14(v13, *(_QWORD *)(a1 + 24), v16);
      if ( v13 )
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v25);
      if ( v17 >= 0 )
      {
        v18 = (*(__int64 (__fastcall **)(__int64 *))(*v24 + 296))(v24);
        v19 = 1;
        if ( v18 > 37376 )
        {
          if ( v18 == 37632 )
          {
            *(_DWORD *)(a1 + 8) = 4096;
          }
          else
          {
            v21 = 0x4000;
            if ( v18 <= 41216 )
              v21 = 0x2000;
            *(_DWORD *)(a1 + 8) = v21;
          }
        }
        else
        {
          v27[0] = 2100;
          v27[1] = 1;
          v27[2] = 1;
          v27[3] = 1;
          v27[4] = 61;
          v28 = 1LL;
          v29 = 0;
          v30 = 8LL;
          v31 = 0;
          v25 = 0LL;
          v20 = *v24;
          v25 = 0LL;
          *(_DWORD *)(a1 + 8) = (((*(int (__fastcall **)(__int64 *, _DWORD *, _QWORD, __int64 *))(v20 + 40))(
                                    v24,
                                    v27,
                                    0LL,
                                    &v25) >> 31) & 0xFFFFF800)
                              + 4096;
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
        }
        v26 = 0;
        if ( (*(int (__fastcall **)(__int64 *, __int64, int *))(*v24 + 232))(v24, 10LL, &v26) < 0 || (v26 & 0x20) == 0 )
          v19 = 0;
        *(_BYTE *)(a1 + 12) = v19;
        if ( v10 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(v23);
        if ( v24 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v24);
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26,
          (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
          (const char *)(unsigned int)v17);
        if ( v10 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(v23);
        if ( v24 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v24);
        v7 = v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21,
        (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
        (const char *)(unsigned int)v11);
      if ( v10 )
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(v23);
      if ( v24 )
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v24);
      v7 = v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v7);
    if ( v24 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v24);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a2);
  return (unsigned int)v7;
}
