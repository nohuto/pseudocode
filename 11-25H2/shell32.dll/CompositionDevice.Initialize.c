/*
 * XREFs of ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z
 * Callers:
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 * Callees:
 *     ??$as@UICompositorInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$as@UIDXGIDevice@@UID3D11Device@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGIDevice@@@1@PEAUID3D11Device@@@Z
 *     ??$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 (__fastcall **v20)(_QWORD, void *, _QWORD **); // rax
  int v21; // eax
  __int64 v23[2]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD *v24; // [rsp+40h] [rbp-29h] BYREF
  __int64 v25; // [rsp+48h] [rbp-21h] BYREF
  _QWORD *v26; // [rsp+50h] [rbp-19h] BYREF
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
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(a1 + 32));
  v6 = v25;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v25 + 24LL))(v25, *(_QWORD *)a1, &v24);
  if ( v6 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v25);
  }
  if ( v7 >= 0 )
  {
    winrt::impl::as<IDXGIDevice,ID3D11Device,0>(v23, (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))v24);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 136LL);
    v9 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = 0LL;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v23[0];
    v11 = v8(a3, v23[0], a1 + 24);
    v12 = v11;
    if ( v11 >= 0 )
    {
      winrt::impl::as<Windows::UI::Composition::ICompositorInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v25,
        *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))a2);
      v13 = v25;
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v25 + 40LL);
      v16 = winrt::put_abi((winrt *)(a1 + 80), v15);
      v17 = v14(v13, *(_QWORD *)(a1 + 24), v16);
      if ( v13 )
      {
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v25);
      }
      if ( v17 >= 0 )
      {
        v18 = (*(__int64 (__fastcall **)(_QWORD *))(*v24 + 296LL))(v24);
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
            {
              v21 = 0x2000;
            }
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
          v20 = (__int64 (__fastcall **)(_QWORD, void *, _QWORD **))*v24;
          v25 = 0LL;
          *(_DWORD *)(a1 + 8) = ((((int (__fastcall *)(_QWORD *, _DWORD *, _QWORD, __int64 *))v20[5])(
                                    v24,
                                    v27,
                                    0LL,
                                    &v25) >> 31) & 0xFFFFF800)
                              + 4096;
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
        }
        LODWORD(v26) = 0;
        if ( (*(int (__fastcall **)(_QWORD *, __int64, _QWORD **))(*v24 + 232LL))(v24, 10LL, &v26) < 0
          || ((unsigned __int8)v26 & 0x20) == 0 )
        {
          v19 = 0;
        }
        *(_BYTE *)(a1 + 12) = v19;
        if ( v10 )
        {
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(v23);
        }
        if ( v24 )
        {
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v24);
        }
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          38LL,
          (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
          (const char *)(unsigned int)v17);
        if ( v10 )
        {
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(v23);
        }
        if ( v24 )
        {
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v24);
        }
        v7 = v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        33LL,
        (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
        (const char *)(unsigned int)v11);
      if ( v10 )
      {
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(v23);
      }
      if ( v24 )
      {
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v24);
      }
      v7 = v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      24LL,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v7);
    if ( v24 )
    {
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v24);
    }
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a2);
  return (unsigned int)v7;
}
