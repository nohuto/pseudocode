/*
 * XREFs of ?SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801515F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005AC70 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18006D160 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x18014ED00 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::SetProperty(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  int IsUpToDate; // ebx
  const unsigned __int16 *v8; // r8
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  WCHAR *StringRawBuffer; // rbx
  std::_Ref_count_base *v12; // rdx
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v15[2]; // [rsp+20h] [rbp-10h] BYREF
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v17 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  IsUpToDate = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
                 a3,
                 &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                 &v17);
  if ( IsUpToDate >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180386058, v8) )
    {
      string = 0LL;
      v9 = v17;
      v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      IsUpToDate = v10(v9, &string);
      if ( IsUpToDate >= 0 )
      {
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        *(_OWORD *)v15 = 0LL;
        std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
          (_QWORD *)this + 32,
          (__int64 *)v15);
        if ( v15[1] )
          std::_Ref_count_base::_Decref(v15[1]);
        IsUpToDate = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::EnsureDataInstanceIsUpToDate(
                       (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton,
                       StringRawBuffer);
        if ( IsUpToDate >= 0 )
        {
          v12 = qword_18041E540;
          if ( qword_18041E540 )
          {
            _InterlockedIncrement((volatile signed __int32 *)qword_18041E540 + 2);
            v12 = qword_18041E540;
          }
          *((_QWORD *)this + 32) = qword_18041E538;
          v13 = (std::_Ref_count_base *)*((_QWORD *)this + 33);
          *((_QWORD *)this + 33) = v12;
          if ( v13 )
            std::_Ref_count_base::_Decref(v13);
        }
      }
      WindowsDeleteString(string);
    }
    else
    {
      IsUpToDate = SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)IsUpToDate;
}
