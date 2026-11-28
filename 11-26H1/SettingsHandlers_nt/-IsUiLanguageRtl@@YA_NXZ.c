/*
 * XREFs of ?IsUiLanguageRtl@@YA_NXZ @ 0x180203B80
 * Callers:
 *     ?IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJPEAE@Z @ 0x180203B00 (-IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000CF1C (--_U@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180047670 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180067FFC (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x180201714 (--1-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bool IsUiLanguageRtl(void)
{
  const char *v0; // r9
  void *v1; // rdi
  const char *v2; // r9
  const char *v3; // r9
  bool v4; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  ULONG pcchLanguagesBuffer; // [rsp+40h] [rbp+20h] BYREF
  ULONG pulNumLanguages; // [rsp+48h] [rbp+28h] BYREF
  int LCData; // [rsp+50h] [rbp+30h] BYREF
  void *v10; // [rsp+58h] [rbp+38h] BYREF

  pulNumLanguages = 0;
  pcchLanguagesBuffer = 0;
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x19,
      (__int64)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v0);
  v1 = operator new[](saturated_mul(pcchLanguagesBuffer, 2uLL));
  v10 = v1;
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, (PZZWSTR)v1, &pcchLanguagesBuffer) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x28,
      (__int64)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v2);
  LCData = 0;
  if ( !GetLocaleInfoEx((LPCWSTR)v1, 0x20000070u, (LPWSTR)&LCData, 2) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x35,
      (__int64)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v3);
  v4 = LCData == 1;
  std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(&v10);
  return v4;
}
