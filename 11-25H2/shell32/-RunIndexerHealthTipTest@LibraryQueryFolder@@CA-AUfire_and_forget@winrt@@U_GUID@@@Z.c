/*
 * XREFs of ?RunIndexerHealthTipTest@LibraryQueryFolder@@CA?AUfire_and_forget@winrt@@U_GUID@@@Z @ 0x180467A9C
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18015E300 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_InitCoro$2 @ 0x1804676FC (LibraryQueryFolder--RunIndexerHealthTipTest$_InitCoro$2.c)
 */

char __fastcall LibraryQueryFolder::RunIndexerHealthTipTest(_OWORD *a1)
{
  char *v2; // rax
  _DWORD v4[66]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v5[8]; // [rsp+128h] [rbp-20h] BYREF

  v2 = (char *)operator new(0x100uLL);
  v4[0] = 0;
  LibraryQueryFolder::RunIndexerHealthTipTest__InitCoro_2(v5, v4, v2, a1);
  return v5[0];
}
