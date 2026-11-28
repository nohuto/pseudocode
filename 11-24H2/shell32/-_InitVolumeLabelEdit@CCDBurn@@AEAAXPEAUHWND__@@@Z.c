/*
 * XREFs of ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180259E48
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025AF90 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHLimitInputEditChars @ 0x1801A31F0 (SHLimitInputEditChars.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CCDBurn::_InitVolumeLabelEdit(CCDBurn *this, HWND a2)
{
  IPropertyBag *v2; // rcx
  HWND DlgItem; // rax
  HWND v5; // rax
  WCHAR value[20]; // [rsp+20h] [rbp-38h] BYREF

  v2 = (IPropertyBag *)*((_QWORD *)this + 86);
  value[0] = 0;
  PSPropertyBag_ReadStr(v2, L"Disc Label", value, 17);
  SetDlgItemTextW(a2, 14672, value);
  DlgItem = GetDlgItem(a2, 14672);
  SendMessageW(DlgItem, 0xC5u, 0x10uLL, 0LL);
  v5 = GetDlgItem(a2, 14672);
  SHLimitInputEditChars(v5, 0LL, L"\\/:*?|<>;");
}
