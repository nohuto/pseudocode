/*
 * XREFs of ?RegisterTransitionBitmap@TransitionManager@Transitions@Udwm@winrt@@QEAAJPEAUHWND__@@AEBUtagRECT@@PEAX_K@Z
 * Callers:
 *     ?TransitionBitmap@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_TRANSITIONBITMAP@@PEBU_REMOTE_PORT_VIEW@@@Z
 * Callees:
 *     ??$?8UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@YA_NAEBU?$com_ptr@UWindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@@0@$$T@Z
 *     ??$as@UIUserResizeVisualNative@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIUserResizeVisualNative@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Create@CBitmapSource@@SAJIIIIPEBXPEAPEAV1@@Z
 *     ?GetHandler@TransitionManager@Transitions@Udwm@winrt@@AEAA?AUITransition@234@W4ShellTransitionType@234@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::Udwm::Transitions::TransitionManager::RegisterTransitionBitmap(
        winrt::Udwm::Transitions::TransitionManager *this,
        HWND a2,
        const struct tagRECT *a3,
        void *a4,
        unsigned __int64 a5)
{
  signed int v7; // ecx
  signed int v8; // edx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 result; // rax
  __int64 (__fastcall ***v14)(_QWORD, __int64 *, __int64 *); // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  wil::details::in1diag3 *v17; // r9
  __int64 v18; // rbx
  __int64 v19; // [rsp+30h] [rbp-18h] BYREF
  __int64 v20[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CBaseObject *v22; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3->right - a3->left;
  if ( v7 < 0 )
  {
    v7 = 0;
  }
  v8 = a3->bottom - a3->top;
  if ( v8 < 0 )
  {
    v8 = 0;
  }
  try
  {
    v9 = (unsigned int)v7 * (unsigned __int64)(unsigned int)v8;
    if ( v9 > 0xFFFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        129LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionmanager.cpp",
        (const char *)0x80070216LL);
      result = 2147942934LL;
    }
    else
    {
      v10 = 4LL * (unsigned int)v9;
      if ( v10 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          130LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionmanager.cpp",
          (const char *)0x80070216LL);
        result = 2147942934LL;
      }
      else
      {
        if ( a5 >= (unsigned int)v10 )
        {
          v22 = 0LL;
          v11 = CBitmapSource::Create(v7, v8, v7, v8, a4, &v22);
          v12 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              144LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionmanager.cpp",
              (const char *)(unsigned int)v11);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v22);
            return v12;
          }
          v14 = (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))*winrt::Udwm::Transitions::TransitionManager::GetHandler(
                                                                           (__int64)this,
                                                                           v20,
                                                                           6);
          winrt::impl::as<IUserResizeVisualNative,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
            &v19,
            v14);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v20);
          if ( winrt::operator==<winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition>(
                 (__int64)&v19,
                 v15,
                 v16) )
          {
            wil::details::in1diag3::_Throw_NullAlloc(
              v17,
              149LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionmanager.cpp",
              (const char *)v17);
          }
          v18 = v19;
          (*(void (__fastcall **)(__int64, HWND, CBaseObject *))(*(_QWORD *)v19 + 48LL))(v19, a2, v22);
          if ( v18 )
          {
            winrt::com_ptr<IBitmapManager>::unconditional_release_ref(&v19);
          }
          wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v22);
        }
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9A,
                           (unsigned int)"clientcore\\windows\\dwm\\udwm\\transitions.transitionmanager.cpp",
                           (const char *)a4);
  }
  return result;
}
