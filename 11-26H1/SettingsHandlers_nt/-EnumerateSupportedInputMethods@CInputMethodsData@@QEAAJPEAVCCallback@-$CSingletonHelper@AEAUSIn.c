/*
 * XREFs of ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FDEB8
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F3E30 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180049C48 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Find_vectorized@$$CBGG@std@@YAPEBGQEBG0G@Z @ 0x1800D8550 (--$_Find_vectorized@$$CBGG@std@@YAPEBGQEBG0G@Z.c)
 *     ?GetLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F3C40 (-GetLangId@InputMethodUtil@@YAGAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ShouldSuppressInputMethod @ 0x1800FE418 (ShouldSuppressInputMethod.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800FE694 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800FE7F8 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     IsImeInputMethod @ 0x1800FE930 (IsImeInputMethod.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180247208 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods(CInputMethodsData *a1, __int64 a2)
{
  int v3; // esi
  CSupportedInputMethodsData *v4; // rbx
  __int64 v5; // rdi
  int i; // r14d
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  bool v9; // bl
  CInputMethodsData *v10; // rcx
  __int16 LangId; // bx
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  __int16 v14; // r15
  const __m128i *v15; // rax
  int v17; // [rsp+20h] [rbp-838h] BYREF
  const WCHAR *v18; // [rsp+28h] [rbp-830h] BYREF
  int v19; // [rsp+30h] [rbp-828h] BYREF
  __int64 v20; // [rsp+34h] [rbp-824h]
  int v21; // [rsp+3Ch] [rbp-81Ch]
  _BYTE *v22; // [rsp+40h] [rbp-818h]
  _BYTE v23[16]; // [rsp+48h] [rbp-810h] BYREF
  __int64 v24; // [rsp+58h] [rbp-800h]
  HSTRING_HEADER v25; // [rsp+68h] [rbp-7F0h] BYREF
  _BYTE v26[888]; // [rsp+90h] [rbp-7C8h] BYREF
  WCHAR String2[532]; // [rsp+408h] [rbp-450h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+858h] [rbp+0h]

  v3 = CInputMethodsData::_EnsureSupportedInputMethodsData(a1);
  if ( v3 >= 0 )
  {
    v4 = *(&xmmword_1803A7610 + 1);
    v5 = (__int64)(*((_QWORD *)*(&xmmword_1803A7610 + 1) + 68) - *((_QWORD *)*(&xmmword_1803A7610 + 1) + 67)) >> 5;
    v3 = 0;
    for ( i = 0; i < (int)v5; ++i )
    {
      memset_0(v26, 0, 0x794uLL);
      if ( (int)CSupportedInputMethodsData::GetAt(v4, i, (struct EXTENDED_INPUTMETHODDATATYPE *)v26) >= 0
        && !(unsigned __int8)ShouldSuppressInputMethod(String2) )
      {
        std::wstring::wstring((__int64)v23, (__int64)String2);
        v17 = 0;
        v18 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v23);
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, &v18);
        v8 = IsImeInputMethod(v7[1].Reserved.Reserved1, &v17);
        if ( v8 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            12LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\InputMethodUtil.h",
            (const char *)(unsigned int)v8,
            v17);
        v9 = v17 != 0;
        std::wstring::_Tidy_deallocate((__int64)v23);
        if ( v9 )
          goto LABEL_13;
        std::wstring::wstring((__int64)v23, (__int64)String2);
        LangId = InputMethodUtil::GetLangId((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::wstring((__int64)v23, (__int64)String2);
        v12 = 0LL;
        if ( v24 == 13 )
          v12 = 9LL;
        v13 = std::wstring::substr((__int64)v23, (__int64)&v25, v12, 0xFFFFFFFFFFFFFFFFuLL);
        v14 = InputMethodUtil::GetLangId(v13);
        std::wstring::_Tidy_deallocate((__int64)&v25);
        std::wstring::_Tidy_deallocate((__int64)v23);
        v15 = std::_Find_vectorized<unsigned short const,unsigned short>(
                (const __m128i *)&unk_1803086F4,
                (const __m128i *)&unk_1803086F6,
                LangId);
        v10 = (CInputMethodsData *)&unk_1803086F6;
        if ( v15 == (const __m128i *)&unk_1803086F6 || LangId == v14 )
        {
LABEL_13:
          CInputMethodsData::_GetTileText(v10, (struct EXTENDED_INPUTMETHODDATATYPE *)v26, 0);
          v20 = 0LL;
          v21 = 0;
          v19 = 2;
          v22 = v26;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v19);
        }
      }
      v4 = *(&xmmword_1803A7610 + 1);
    }
  }
  return (unsigned int)v3;
}
