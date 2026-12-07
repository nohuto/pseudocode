/*
 * XREFs of ?_BFSFSetStatusTextW@@YAXPEAUBFSF@@PEBG@Z
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall _BFSFSetStatusTextW(HWND *a1, WCHAR *a2)
{
  WCHAR Buffer[104]; // [rsp+20h] [rbp-E8h] BYREF

  if ( (unsigned __int64)a2 < 0x10000 )
  {
    LoadStringW(g_hinst, (unsigned __int16)a2, Buffer, 100);
    a2 = Buffer;
  }
  SetDlgItemTextW(a1[8], 14147, a2);
}
