/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z
 * Callees:
 *     ??1?$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData(__int64 a1)
{
  char *v2; // rax
  int v3; // esi
  std::_Ref_count_base *v4; // rcx
  struct CKeyboardLayoutData *v5; // rbx
  _DWORD *v6; // rax
  struct CKeyboardLayoutData *v8; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-10h]
  struct CKeyboardLayoutData *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  v2 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 264);
  v3 = CKeyboardLayoutData::CreateInstance(v2, &v10);
  if ( v3 >= 0 )
  {
    *(_QWORD *)(a1 + 248) = 0LL;
    v4 = *(std::_Ref_count_base **)(a1 + 256);
    *(_QWORD *)(a1 + 256) = 0LL;
    if ( v4 )
    {
      std::_Ref_count_base::_Decref(v4);
    }
    v5 = v10;
    v6 = operator new(24LL);
    *(_OWORD *)v6 = 0LL;
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count<CKeyboardLayoutData>::`vftable';
    *((_QWORD *)v6 + 2) = v5;
    v8 = v5;
    v9 = (std::_Ref_count_base *)v6;
    v10 = 0LL;
    std::_Temporary_owner<CKeyboardLayoutData>::~_Temporary_owner<CKeyboardLayoutData>(&v10);
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      (_QWORD *)(a1 + 248),
      (__int64 *)&v8);
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
  }
  return (unsigned int)v3;
}
