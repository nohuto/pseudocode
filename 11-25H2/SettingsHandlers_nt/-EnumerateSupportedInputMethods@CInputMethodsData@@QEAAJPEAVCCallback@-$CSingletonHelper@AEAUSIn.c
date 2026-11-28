/*
 * XREFs of ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x180158C38
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18014F2B0 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180033CE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     __std_find_trivial_2 @ 0x180060BF0 (__std_find_trivial_2.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180094700 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?GetLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18014F0D4 (-GetLangId@InputMethodUtil@@YAGAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ShouldSuppressInputMethod @ 0x180159194 (ShouldSuppressInputMethod.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x180159414 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x180159580 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     IsImeInputMethod @ 0x1801596B0 (IsImeInputMethod.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18029D7E0 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods(CInputMethodsData *a1, __int64 a2)
{
  int v3; // edi
  CSupportedInputMethodsData *v4; // rbx
  __int64 v5; // r14
  int i; // esi
  unsigned int v7; // r8d
  const WCHAR *v8; // rax
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  bool v11; // bl
  CInputMethodsData *v12; // rcx
  __int16 LangId; // bx
  unsigned __int64 v14; // r8
  const wchar_t *v15; // rax
  __int16 v16; // r15
  const __m128i *trivial_2; // rax
  int v19; // [rsp+20h] [rbp-838h] BYREF
  const WCHAR *v20; // [rsp+28h] [rbp-830h] BYREF
  int v21; // [rsp+30h] [rbp-828h] BYREF
  __int64 v22; // [rsp+34h] [rbp-824h]
  int v23; // [rsp+3Ch] [rbp-81Ch]
  _BYTE *v24; // [rsp+40h] [rbp-818h]
  void *v25[4]; // [rsp+48h] [rbp-810h] BYREF
  HSTRING_HEADER v26; // [rsp+68h] [rbp-7F0h] BYREF
  _BYTE v27[888]; // [rsp+90h] [rbp-7C8h] BYREF
  WCHAR String2[532]; // [rsp+408h] [rbp-450h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+858h] [rbp+0h]

  v3 = CInputMethodsData::_EnsureSupportedInputMethodsData(a1);
  if ( v3 >= 0 )
  {
    v4 = *(&xmmword_18041E180 + 1);
    v5 = (__int64)(*((_QWORD *)*(&xmmword_18041E180 + 1) + 68) - *((_QWORD *)*(&xmmword_18041E180 + 1) + 67)) >> 5;
    v3 = 0;
    for ( i = 0; i < (int)v5; ++i )
    {
      memset_0(v27, 0, 0x794uLL);
      if ( (int)CSupportedInputMethodsData::GetAt(v4, i, (struct EXTENDED_INPUTMETHODDATATYPE *)v27) >= 0
        && !(unsigned __int8)ShouldSuppressInputMethod(String2) )
      {
        std::wstring::wstring(v25, String2);
        v19 = 0;
        v8 = (const WCHAR *)v25;
        if ( v25[3] > (void *)7 )
          v8 = (const WCHAR *)v25[0];
        v20 = v8;
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v20, v7);
        v10 = IsImeInputMethod(v9[1].Reserved.Reserved1, &v19);
        if ( v10 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            12LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\InputMethodUtil.h",
            (const char *)(unsigned int)v10,
            v19);
        v11 = v19 != 0;
        std::wstring::_Tidy_deallocate(v25);
        if ( v11 )
          goto LABEL_15;
        std::wstring::wstring(v25, String2);
        LangId = InputMethodUtil::GetLangId((const wchar_t *)v25);
        std::wstring::_Tidy_deallocate(v25);
        std::wstring::wstring(v25, String2);
        v14 = 0LL;
        if ( v25[2] == (void *)13 )
          v14 = 9LL;
        v15 = (const wchar_t *)std::wstring::substr((__int64)v25, &v26, v14, 0xFFFFFFFFFFFFFFFFuLL);
        v16 = InputMethodUtil::GetLangId(v15);
        std::wstring::_Tidy_deallocate(&v26.Reserved.Reserved1);
        std::wstring::_Tidy_deallocate(v25);
        trivial_2 = _std_find_trivial_2((const __m128i *)&unk_180386E14, (const __m128i *)&unk_180386E16, LangId);
        v12 = (CInputMethodsData *)&unk_180386E16;
        if ( trivial_2 == (const __m128i *)&unk_180386E16 || LangId == v16 )
        {
LABEL_15:
          CInputMethodsData::_GetTileText(v12, (struct EXTENDED_INPUTMETHODDATATYPE *)v27, 0);
          v22 = 0LL;
          v23 = 0;
          v21 = 2;
          v24 = v27;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v21);
        }
      }
      v4 = *(&xmmword_18041E180 + 1);
    }
  }
  return (unsigned int)v3;
}
