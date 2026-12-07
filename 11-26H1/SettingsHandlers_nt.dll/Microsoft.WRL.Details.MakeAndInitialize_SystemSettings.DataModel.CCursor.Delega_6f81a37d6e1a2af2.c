/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_0d9ce2845d1f8b30571a8bbc35255cc8___
 * Callers:
 *     ?GetNamedValue@CCursor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z
 *     ??0DelegateCommand@CCursor@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z
 *     ?RuntimeClassInitialize@DelegateCommand@CCursor@DataModel@SystemSettings@@QEAAJV?$function@$$A6AJXZ@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long_::_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long___lambda_0d9ce2845d1f8b30571a8bbc35255cc8__0_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_0d9ce2845d1f8b30571a8bbc35255cc8___(
        _QWORD *a1,
        _QWORD *a2)
{
  void *v4; // rax
  int v5; // edi
  SystemSettings::DataModel::CCursor::DelegateCommand *v6; // rax
  __int64 v7; // rbx
  _QWORD v9[7]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp-8h]
  __int64 v11; // [rsp+80h] [rbp+20h] BYREF
  void *v12; // [rsp+90h] [rbp+30h] BYREF

  *a1 = 0LL;
  v4 = operator new(128LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
  if ( v4 )
  {
    v6 = SystemSettings::DataModel::CCursor::DelegateCommand::DelegateCommand((SystemSettings::DataModel::CCursor::DelegateCommand *)v4);
    v11 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CCustomAppToolCollection>::Attach(
      &v11,
      (__int64)v6);
    v12 = 0LL;
    v10 = 0LL;
    v10 = std::_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long_::_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long___lambda_0d9ce2845d1f8b30571a8bbc35255cc8__0_(
            v9,
            a2);
    v7 = v11;
    v5 = SystemSettings::DataModel::CCursor::DelegateCommand::RuntimeClassInitialize(v11, (__int64)v9);
    if ( v5 >= 0 )
    {
      v5 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
             &v11,
             (__int64)a1);
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v12);
  return (unsigned int)v5;
}
