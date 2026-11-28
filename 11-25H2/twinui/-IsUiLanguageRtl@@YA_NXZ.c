/*
 * XREFs of ?IsUiLanguageRtl@@YA_NXZ @ 0x18022E1A0
 * Callers:
 *     ?IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z @ 0x18022E124 (-IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180112CE4 (--_U@YAPEAX_K@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133488 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DD710 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x18022C908 (--1-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bool IsUiLanguageRtl(void)
{
  const char *v0; // r9
  void *v1; // rdi
  const char *v2; // r9
  const struct std::nothrow_t *v3; // rdx
  const char *v4; // r9
  bool v5; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  ULONG pcchLanguagesBuffer; // [rsp+40h] [rbp+20h] BYREF
  ULONG pulNumLanguages; // [rsp+48h] [rbp+28h] BYREF
  int LCData; // [rsp+50h] [rbp+30h] BYREF
  void *v11; // [rsp+58h] [rbp+38h] BYREF

  pulNumLanguages = 0;
  pcchLanguagesBuffer = 0;
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x19,
      (__int64)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v0);
  v1 = operator new[](saturated_mul(pcchLanguagesBuffer, 2uLL));
  v11 = v1;
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, (PZZWSTR)v1, &pcchLanguagesBuffer) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x28,
      (__int64)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v2);
  LCData = 0;
  if ( !GetLocaleInfoEx((LPCWSTR)v1, 0x20000070u, (LPWSTR)&LCData, 2) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x35,
      (int)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v4);
  v5 = LCData == 1;
  std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(&v11, v3);
  return v5;
}
