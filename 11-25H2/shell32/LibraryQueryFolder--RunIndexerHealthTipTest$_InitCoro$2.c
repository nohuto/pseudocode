/*
 * XREFs of LibraryQueryFolder::RunIndexerHealthTipTest$_InitCoro$2 @ 0x1804676FC
 * Callers:
 *     ?RunIndexerHealthTipTest@LibraryQueryFolder@@CA?AUfire_and_forget@winrt@@U_GUID@@@Z @ 0x180467A9C (-RunIndexerHealthTipTest@LibraryQueryFolder@@CA-AUfire_and_forget@winrt@@U_GUID@@@Z.c)
 * Callees:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180467760 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LibraryQueryFolder::RunIndexerHealthTipTest__InitCoro_2(_BYTE *a1, _DWORD *a2, char *a3, _OWORD *a4)
{
  *(_OWORD *)(a3 + 225) = *a4;
  *(_QWORD *)a3 = LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1;
  *((_DWORD *)a3 + 2) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  a3[224] = 0;
  return LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1(a3);
}
