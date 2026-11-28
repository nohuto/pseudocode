/*
 * XREFs of ?UpdatePreviewImageStream@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAXXZ @ 0x1801EBF98
 * Callers:
 *     ?HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1801E9210 (-HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAXW4.c)
 *     ?SetValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801EBC50 (-SetValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING_.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18003E600 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800403F0 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057AE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18009135C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800BDA8C (-reset@-$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_retur.c)
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801B1D8C (-Cancel@-$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@wi.c)
 *     ?GetPreviewImagePath@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801E7B00 (-GetPreviewImagePath@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJP.c)
 *     ?LoadPreviewImageStreamAsync@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z @ 0x1801EA2E0 (-LoadPreviewImageStreamAsync@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::UpdatePreviewImageStream(
        SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *this)
{
  int PreviewImagePath; // eax
  unsigned __int16 *v3; // rdx
  __int64 v4; // r8
  _WORD *v5; // r10
  _WORD *v6; // r11
  __m128 v7; // xmm6
  __m128 v8; // xmm7
  void **v9; // rax
  __int64 *PreviewImageStreamAsync; // rax
  char v11; // di
  unsigned int v12; // r8d
  const char *v13; // r9
  unsigned __int16 *v14; // [rsp+20h] [rbp-68h] BYREF
  __int64 v15; // [rsp+28h] [rbp-60h]
  __int64 v16; // [rsp+30h] [rbp-58h]
  _BYTE v17[40]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  RTL_SRWLOCK *v19; // [rsp+98h] [rbp+10h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  PreviewImagePath = SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::GetPreviewImagePath(
                       this,
                       &v14);
  try
  {
    if ( PreviewImagePath < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2483LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)PreviewImagePath,
        (int)v14);
    v3 = (unsigned __int16 *)&LocaleName;
    if ( v14 )
      v3 = v14;
    if ( !std::wstring::_Equal((_QWORD *)this + 40, v3) )
    {
      if ( v6 )
        v5 = v6;
      std::wstring::assign((_QWORD *)this + 40, v5, v4);
      if ( *((_QWORD *)this + 44) )
      {
        winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncAction>::Cancel((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 44);
        v19 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 44, (__int64 *)&v19);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v19);
      }
      if ( *((_QWORD *)this + 42) )
      {
        v7 = (__m128)*((unsigned int *)this + 78);
        v8 = (__m128)*((unsigned int *)this + 79);
        v9 = (void **)std::wstring::wstring((__int64)v17, (__int64)this + 320);
        PreviewImageStreamAsync = SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync(
                                    (__int64)this,
                                    (__int64 *)&v19,
                                    v9,
                                    _mm_unpacklo_ps(v7, v8).m128_i64[0]);
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 44, PreviewImageStreamAsync);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v19);
      }
      else
      {
        wil::AcquireSRWLockExclusive(&v19, (RTL_SRWLOCK *)this + 45);
        if ( *((_QWORD *)this + 46) )
        {
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 46);
          v11 = 1;
        }
        else
        {
          v11 = 0;
        }
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v19);
        if ( v11 )
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PreviewImageStream", v12);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x9E0,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      v13);
  }
}
