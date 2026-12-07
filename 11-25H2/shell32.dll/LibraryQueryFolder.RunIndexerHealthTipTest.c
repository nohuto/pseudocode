/*
 * XREFs of ?RunIndexerHealthTipTest@LibraryQueryFolder@@CA?AUfire_and_forget@winrt@@U_GUID@@@Z
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_InitCoro$2
 */

char __fastcall LibraryQueryFolder::RunIndexerHealthTipTest(_OWORD *a1)
{
  LPVOID v2; // rax
  __int64 v4[33]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v5[8]; // [rsp+128h] [rbp-20h] BYREF

  v2 = operator new(0x100uLL);
  LODWORD(v4[0]) = 0;
  LibraryQueryFolder::RunIndexerHealthTipTest__InitCoro_2(v5, v4, (__int64)v2, a1, v4[0]);
  return v5[0];
}
