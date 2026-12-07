/*
 * XREFs of ?Initialize@CCompositor@@IEAAJXZ
 * Callers:
 *     ?Create@CCompositor@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CoinitializeWrapper@CCompositor@@AEAAJXZ
 *     ?reset@?$com_ptr_t@UICompositionGraphicsDevice@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CCompositor::Initialize(CCompositor *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  HRESULT v5; // eax
  int ActivationFactory; // eax
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 (__fastcall *v9)(__int64, GUID *, __int64); // r10
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, CCompositor *, GUID *, __int64, char *); // r15
  __int64 ***v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 (__fastcall *v20)(__int64, GUID *, __int64); // r9
  __int64 v21; // r10
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  __int64 **v26; // rdi
  __int64 (__fastcall *v27)(__int64 **, GUID *, __int64); // r14
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // [rsp+40h] [rbp-40h] BYREF
  __int64 v33; // [rsp+48h] [rbp-38h] BYREF
  __int64 v34; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v2 = CCompositor::CoinitializeWrapper(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      44LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\compositor.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v34 = 0LL;
  v4 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v34);
  string = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.UI.Composition.Compositor", 0x21u, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    RaiseException(v5, 1u, 0, 0LL);
    __debugbreak();
  }
  ActivationFactory = RoGetActivationFactory((__int64)string, (__int64)&GUID_00000035_0000_0000_c000_000000000046, v4);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      48LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\compositor.cpp",
      (const char *)(unsigned int)ActivationFactory);
    if ( v34 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    return v3;
  }
  v33 = 0LL;
  v7 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v33);
  v10 = v9(v8, &GUID_b27006d1_d095_432c_9d79_038d269d7aa3, v7);
  v3 = v10;
  if ( v10 < 0 )
  {
    v31 = 54LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"clientcore\\windows\\dwm\\udwm\\compositor.cpp",
      (const char *)(unsigned int)v10);
LABEL_43:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v33);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v34);
    return v3;
  }
  v11 = v33;
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, CCompositor *, GUID *, __int64, char *))(*(_QWORD *)v33 + 48LL);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionGraphicsDevice,wil::err_returncode_policy>::reset((__int64 *)this + 3);
  v13 = (__int64 ***)((char *)this + 40);
  v14 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)this + 40);
  v10 = v12(v11, 0LL, this, &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8, v15, (char *)this + 24);
  v3 = v10;
  if ( v10 < 0 )
  {
    v31 = 58LL;
    goto LABEL_41;
  }
  v32 = 0LL;
  v18 = ***v13;
  v32 = 0LL;
  v19 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v32,
          v16,
          v17,
          v18);
  v22 = v20(v21, &GUID_e42fe149_110c_481f_ba46_d398ccad5c79, v19);
  v3 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      62LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\compositor.cpp",
      (const char *)(unsigned int)v22);
    if ( v32 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    if ( v33 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    if ( v34 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    return v3;
  }
  LOBYTE(v23) = 1;
  v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 216LL))(v32, v23);
  v3 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      63LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\compositor.cpp",
      (const char *)(unsigned int)v24);
    if ( v32 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    if ( v33 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    if ( v34 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    return v3;
  }
  v26 = *v13;
  v27 = (__int64 (__fastcall *)(__int64 **, GUID *, __int64))**v26;
  v28 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)this + 32);
  v30 = v27(v26, &GUID_e01eb649_787e_4560_b398_0de7a2065d8b, v29);
  v3 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      66LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\compositor.cpp",
      (const char *)(unsigned int)v30);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v32);
    goto LABEL_43;
  }
  if ( v32 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  if ( v33 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  if ( v34 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  return 0LL;
}
