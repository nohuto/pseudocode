/*
 * XREFs of ?SetDescriptionAndOpensWithBtn@@YAJPEAVCFilePropSheetPage@@HPEBG@Z
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SetDescriptionAndOpensWithBtn(HWND *a1, unsigned int a2, const unsigned __int16 *a3)
{
  HWND DlgItem; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  LoadStringW(g_hinst, a2 != 0 ? 28963 : 28957, Buffer, 260);
  SetDlgItemTextW(a1[2], 13152, Buffer);
  DlgItem = GetDlgItem(a1[2], 13155);
  EnableAndShowWindow((__int64)DlgItem, a2);
  return 0LL;
}
