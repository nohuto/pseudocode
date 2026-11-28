/*
 * XREFs of ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x1804D9740
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804D6850 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _DDE_SaveLink(const WCHAR *a1, const unsigned __int16 *a2)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-D0h] BYREF

  PathCchCombine(pszPathOut, 0x104uLL, a1 + 24, a2);
  StringCchCatW(pszPathOut, 260LL, (char *)L".lnk");
  PathQualify(pszPathOut);
  if ( !IsLFNDriveW(pszPathOut)
    && (unsigned int)PathFileExistsAndAttributesW(pszPathOut, 0LL)
    && !PathYetAnotherMakeUniqueName(pszPathOut, pszPathOut, 0LL, 0LL) )
  {
    return 2147500037LL;
  }
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a1 + 5);
  v5 = 0LL;
  if ( (**v4)(v4, &GUID_0000010b_0000_0000_c000_000000000046, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v5 + 48LL))(v5, pszPathOut, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
