/*
 * XREFs of ?IsKeyboardHiddenDummyLayout@InstallLayoutOrTipPrivateHelpers@@SA_NGKAEAVCInputDllRegKey@@@Z @ 0x1802B65A8
 * Callers:
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x1802B70C8 (-ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     _o_wcstoul_0 @ 0x18005E7E8 (_o_wcstoul_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall InstallLayoutOrTipPrivateHelpers::IsKeyboardHiddenDummyLayout(
        unsigned __int16 a1,
        int a2,
        struct CInputDllRegKey *a3)
{
  wchar_t Buffer[12]; // [rsp+30h] [rbp-48h] BYREF
  wchar_t String[12]; // [rsp+48h] [rbp-30h] BYREF

  StringCchPrintfW(Buffer, 9LL, L"%08x", a1);
  return !(*(unsigned int (__fastcall **)(struct CInputDllRegKey *, wchar_t *, wchar_t *, __int64))(*(_QWORD *)a3 + 8LL))(
            a3,
            String,
            Buffer,
            9LL)
      && o_wcstoul_0(String, 0LL, 16) == a2;
}
