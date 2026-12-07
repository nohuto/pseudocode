/*
 * XREFs of ?IsKeyboardHiddenDummyLayout@InstallLayoutOrTipPrivateHelpers@@SA_NGKAEAVCInputDllRegKey@@@Z
 * Callers:
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _o_wcstoul_0
 */

bool __fastcall InstallLayoutOrTipPrivateHelpers::IsKeyboardHiddenDummyLayout(
        unsigned __int16 a1,
        int a2,
        struct CInputDllRegKey *a3)
{
  unsigned __int16 v6[12]; // [rsp+30h] [rbp-48h] BYREF
  wchar_t String[12]; // [rsp+48h] [rbp-30h] BYREF

  StringCchPrintfW(v6, 9uLL, (size_t *)L"%08x", a1);
  return !(*(unsigned int (__fastcall **)(struct CInputDllRegKey *, wchar_t *, unsigned __int16 *, __int64))(*(_QWORD *)a3 + 8LL))(
            a3,
            String,
            v6,
            9LL)
      && o_wcstoul_0(String, 0LL, 16) == a2;
}
