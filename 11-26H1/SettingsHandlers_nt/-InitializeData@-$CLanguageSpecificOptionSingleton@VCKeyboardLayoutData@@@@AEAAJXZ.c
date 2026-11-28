/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800F58E8
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1800F3858 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030074 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ @ 0x1800F2308 (--1-$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ.c)
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z @ 0x180100FD0 (-CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData(__int64 a1)
{
  const unsigned __int16 *v2; // rax
  int v3; // esi
  std::_Ref_count_base *v4; // rcx
  struct CKeyboardLayoutData *v5; // rbx
  _DWORD *v6; // rax
  unsigned int v7; // edx
  struct CKeyboardLayoutData *v9; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-10h]
  struct CKeyboardLayoutData *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  v2 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 264);
  v3 = CKeyboardLayoutData::CreateInstance(v2, &v11);
  if ( v3 >= 0 )
  {
    *(_QWORD *)(a1 + 248) = 0LL;
    v4 = *(std::_Ref_count_base **)(a1 + 256);
    *(_QWORD *)(a1 + 256) = 0LL;
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
    v5 = v11;
    v6 = operator new(0x18uLL);
    *(_OWORD *)v6 = 0LL;
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count<CKeyboardLayoutData>::`vftable';
    *((_QWORD *)v6 + 2) = v5;
    v9 = v5;
    v10 = (std::_Ref_count_base *)v6;
    v11 = 0LL;
    std::_Temporary_owner<CKeyboardLayoutData>::~_Temporary_owner<CKeyboardLayoutData>(&v11, v7);
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      (_QWORD *)(a1 + 248),
      (__int64 *)&v9);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  return (unsigned int)v3;
}
