/*
 * XREFs of ?SetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C99C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_Notify@V_lambda_90d487fb80b393c404d9bf04c00013cd_@@@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_90d487fb80b393c404d9bf04c00013cd_@@@Z @ 0x1800CB73C (--$_Notify@V_lambda_90d487fb80b393c404d9bf04c00013cd_@@@-$CSingletonHelper@AEAUSKeyboardNotifica.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAdvancedKeyboardOption::SetValue(
        SystemSettings::DataModel::CAdvancedKeyboardOption *this,
        unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx
  const WCHAR *v3; // rdi
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 v6; // rdx
  _OWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _OWORD *v10; // [rsp+60h] [rbp+8h] BYREF

  v2 = a2;
  v3 = *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL);
  if ( CompareStringOrdinal(v3, -1, L"EnableInputLanguageSwitching", -1, 1) == 2 )
  {
    if ( !SystemParametersInfoW(0x104Fu, 0, (PVOID)(unsigned int)v2, 3u) )
    {
      v6 = 62LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
               v5);
    }
LABEL_8:
    memset(v8, 0, sizeof(v8));
    LODWORD(v8[0]) = 7;
    v10 = v8;
    SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::_Notify<_lambda_90d487fb80b393c404d9bf04c00013cd_>(
      v4,
      &v10);
    return 0LL;
  }
  if ( CompareStringOrdinal(v3, -1, L"EnableLanguageBarSelection", -1, 1) == 2 )
  {
    if ( !SystemParametersInfoW(0x1051u, 0, (PVOID)v2, 1u) )
    {
      v6 = 66LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
               v5);
    }
    goto LABEL_8;
  }
  return 2147500033LL;
}
