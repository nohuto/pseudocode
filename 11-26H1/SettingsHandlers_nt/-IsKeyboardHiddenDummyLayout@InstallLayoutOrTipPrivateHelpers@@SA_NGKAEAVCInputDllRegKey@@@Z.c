/*
 * XREFs of ?IsKeyboardHiddenDummyLayout@InstallLayoutOrTipPrivateHelpers@@SA_NGKAEAVCInputDllRegKey@@@Z @ 0x180260F10
 * Callers:
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x180261A3C (-ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     _o_wcstoul_0 @ 0x18000DA88 (_o_wcstoul_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
