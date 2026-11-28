/*
 * XREFs of ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x1802B8E70
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180186498 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B7FE4 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C7300 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180312F44 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180321448 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180391230 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A288C (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803EB8A0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18046B70C (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180496870 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804D16D0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18051A67C (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18052BF2C (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18021A170 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z @ 0x1802B8A84 (-IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?MakeHwndInvisibleToNarrator@PropSheetAccAnnotation@@AEAAXPEAUHWND__@@@Z @ 0x1802B8F20 (-MakeHwndInvisibleToNarrator@PropSheetAccAnnotation@@AEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(PropSheetAccAnnotation *this, HWND a2)
{
  bool v2; // zf
  HRESULT Instance; // eax
  HWND v5; // rcx
  UINT i; // edx
  HWND Window; // rax
  PropSheetAccAnnotation *v8; // rcx
  HWND v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)this == 0LL;
  *((_QWORD *)this + 1) = a2;
  if ( v2
    && (wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this),
        Instance = CoCreateInstance(
                     &GUID_b5f8350b_0548_48b1_a6ee_88bd00b4a5e7,
                     0LL,
                     3u,
                     &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
                     (LPVOID *)this),
        Instance < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11,
      (int)"shell\\inc\\PropSheetAccHelpers.h",
      (const char *)(unsigned int)Instance);
  }
  else
  {
    v5 = (HWND)*((_QWORD *)this + 1);
    for ( i = 5; ; i = 2 )
    {
      Window = GetWindow(v5, i);
      v9 = Window;
      if ( !Window )
        break;
      if ( PropSheetAccAnnotation::IsLineOrIconWindowStyle(v8, Window) )
        PropSheetAccAnnotation::MakeHwndInvisibleToNarrator(this, v9);
      v5 = v9;
    }
  }
}
