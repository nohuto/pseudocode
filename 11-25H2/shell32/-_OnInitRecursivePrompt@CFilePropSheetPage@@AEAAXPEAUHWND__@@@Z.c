/*
 * XREFs of ?_OnInitRecursivePrompt@CFilePropSheetPage@@AEAAXPEAUHWND__@@@Z @ 0x1803A2AE8
 * Callers:
 *     ?s_RecursivePromptDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1803A3720 (-s_RecursivePromptDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_SetAttributePromptText@CFilePropSheetPage@@AEAAHPEAUHWND__@@PEAH@Z @ 0x1803A2D8C (-_SetAttributePromptText@CFilePropSheetPage@@AEAAHPEAUHWND__@@PEAH@Z.c)
 */

void __fastcall CFilePropSheetPage::_OnInitRecursivePrompt(CFilePropSheetPage *this, HWND a2)
{
  HWND DlgItem; // rax
  int v5[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  CheckDlgButton(a2, 13165, 1u);
  v5[0] = 0;
  if ( !CFilePropSheetPage::_SetAttributePromptText(this, a2, v5) )
    EndDialog(a2, 1LL);
  LoadStringW(g_hinst, (*(_DWORD *)(*((_QWORD *)this + 161) + 656LL) != 0) + 28976, Buffer, 260);
  SetDlgItemTextW(a2, 13164, Buffer);
  LoadStringW(g_hinst, (*(_DWORD *)(*((_QWORD *)this + 161) + 656LL) != 0) + 28980, Buffer, 260);
  SetDlgItemTextW(a2, 13163, Buffer);
  if ( *((_DWORD *)this + 326) != *((_DWORD *)this + 333)
    && *((_DWORD *)this + 327) == *((_DWORD *)this + 334)
    && *((_DWORD *)this + 328) == *((_DWORD *)this + 335)
    && *((_DWORD *)this + 329) == *((_DWORD *)this + 336)
    && *((_DWORD *)this + 330) == *((_DWORD *)this + 337)
    && *((_DWORD *)this + 331) == *((_DWORD *)this + 338)
    && !*(_DWORD *)(*((_QWORD *)this + 161) + 656LL) )
  {
    DlgItem = GetDlgItem(a2, 13163);
    EnableWindow(DlgItem, 0);
  }
  LoadStringW(g_hinst, (*(_DWORD *)(*((_QWORD *)this + 161) + 656LL) != 0) + 28984, Buffer, 260);
  SetDlgItemTextW(a2, 13165, Buffer);
}
