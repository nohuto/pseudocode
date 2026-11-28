/*
 * XREFs of ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180494F20
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180495540 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     SetDlgItemTextWithToolTip @ 0x1803A41BC (SetDlgItemTextWithToolTip.c)
 *     ?IsPartialCloudFilePathReparsePoint@@YA_NPEBG@Z @ 0x180494DBC (-IsPartialCloudFilePathReparsePoint@@YA_NPEBG@Z.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x180495178 (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SetFriendlyNameText(
        const unsigned __int16 *a1,
        struct CFilePropSheetPage *a2,
        struct IAssocInfo *a3,
        int a4)
{
  bool v7; // al
  HWND DlgItem; // rax
  BOOL v9; // eax
  int v10; // [rsp+30h] [rbp-248h] BYREF
  int v11[3]; // [rsp+34h] [rbp-244h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  v10 = 260;
  Buffer[0] = 0;
  if ( a3 )
  {
    if ( (*(int (__fastcall **)(struct IAssocInfo *, __int64, WCHAR *, int *))(*(_QWORD *)a3 + 48LL))(
           a3,
           32LL,
           Buffer,
           &v10) < 0 )
      LoadStringW(g_hinst, 0x711Cu, Buffer, 260);
  }
  else
  {
    v11[0] = 260;
    v7 = IsPartialCloudFilePathReparsePoint(a1);
    if ( !a1 || !*a1 || v7 || !(unsigned int)GetFileDescription(a1, Buffer, v11) )
      StringCchCopyW((char *)Buffer, 260LL, (char *)a2 + 664);
  }
  SetDlgItemTextWithToolTip(*((HWND *)a2 + 2), 13153, Buffer, (HWND *)a2 + 82);
  DlgItem = GetDlgItem(*((HWND *)a2 + 2), 13155);
  v9 = IsWindowEnabled(DlgItem);
  SizeOpensWithTextBox(a2, a4, v9);
}
