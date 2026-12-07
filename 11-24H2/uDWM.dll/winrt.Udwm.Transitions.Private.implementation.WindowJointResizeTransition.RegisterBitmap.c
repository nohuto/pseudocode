/*
 * XREFs of ?RegisterBitmap@WindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@UEAAXPEAUHWND__@@PEAVCBitmapSource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Extract@PEAUHWND__@@@?$_Hash@V?$_Umap_traits@PEAUHWND__@@UUserResizeVisual@Transitions@Udwm@winrt@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@U?$pair@QEAUHWND__@@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@7@$0A@@std@@@std@@IEAAPEAU?$_List_node@U?$pair@QEAUHWND__@@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@PEAX@1@AEBQEAUHWND__@@@Z
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$_Hash@V?$_Umap_traits@PEAUHWND__@@V?$com_ptr_t@VCBitmapSource@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$com_ptr_t@VCBitmapSource@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUHWND__@@V?$com_ptr_t@VCBitmapSource@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z
 *     ??$as@UIUserResizeVisualNative@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIUserResizeVisualNative@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$wrap_as_result@UIDXGISurface@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGISurface@@@1@PEAX@Z
 *     ??_G?$pair@QEAUHWND__@@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@QEAAPEAXI@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition::RegisterBitmap(
        winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition *this,
        HWND a2,
        struct CBitmapSource *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  __int64 (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // rdx
  __int64 v8; // rbx
  __int64 v9; // rax
  CBaseObject *v10; // r8
  HWND v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12[2]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD *v13; // [rsp+38h] [rbp-30h] BYREF
  char v14; // [rsp+40h] [rbp-28h]

  v11 = a2;
  v5 = std::_Hash<std::_Umap_traits<HWND__ *,winrt::Udwm::Transitions::UserResizeVisual,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,winrt::Udwm::Transitions::UserResizeVisual>>,0>>::_Extract<HWND__ *>(
         (_QWORD *)this + 14,
         (__int64)&v11);
  if ( v5 )
  {
    winrt::impl::wrap_as_result<IDXGISurface,0>(&v13, (__int64)v5);
    v6 = v13;
  }
  else
  {
    v6 = 0LL;
    v13 = 0LL;
    v14 = 0;
  }
  if ( v6 && (v7 = (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))v6[3]) != 0LL )
  {
    winrt::impl::as<IUserResizeVisualNative,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      v12,
      v7);
    v8 = v12[0];
    (*(void (__fastcall **)(__int64, struct CBitmapSource *))(*(_QWORD *)v12[0] + 56LL))(v12[0], a3);
    if ( v8 )
    {
      winrt::com_ptr<IBitmapManager>::unconditional_release_ref(v12);
    }
  }
  else
  {
    v9 = std::_Hash<std::_Umap_traits<HWND__ *,wil::com_ptr_t<CBitmapSource,wil::err_returncode_policy>,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,wil::com_ptr_t<CBitmapSource,wil::err_returncode_policy>>>,0>>::_Try_emplace<HWND__ * const &,>(
           (char *)this + 48,
           (__int64)v12,
           &v11);
    v10 = *(CBaseObject **)(*(_QWORD *)v9 + 24LL);
    *(_QWORD *)(*(_QWORD *)v9 + 24LL) = a3;
    if ( a3 )
    {
      CMILRefCountBase::AddRef(a3);
    }
    if ( v10 )
    {
      CBaseObject::Release(v10);
    }
  }
  if ( v6 )
  {
    std::pair<HWND__ * const,winrt::Udwm::Transitions::UserResizeVisual>::`scalar deleting destructor'((__int64)(v6 + 2));
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)0x20);
  }
}
