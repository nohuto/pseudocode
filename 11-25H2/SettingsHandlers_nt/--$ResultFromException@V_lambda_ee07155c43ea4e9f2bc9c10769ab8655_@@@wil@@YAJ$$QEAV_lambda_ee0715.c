/*
 * XREFs of ??$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@Z @ 0x18014D250
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x18014EC18 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x18014ED00 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057AE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_ee07155c43ea4e9f2bc9c10769ab8655_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _WORD **v3; // rax
  _QWORD *v4; // rcx
  wil *v5; // rcx
  __int64 result; // rax

  v3 = (_WORD **)a1[1];
  v4 = (_QWORD *)(*a1 + 264LL);
  try
  {
    std::wstring::assign(v4, *v3, a3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v5);
  }
  return result;
}
