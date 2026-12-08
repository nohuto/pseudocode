/*
 * XREFs of ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z
 *     ?MakeHwndInvisibleToNarrator@PropSheetAccAnnotation@@AEAAXPEAUHWND__@@@Z
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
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
    && (wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)this),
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
      17LL,
      (__int64)"shell\\inc\\PropSheetAccHelpers.h",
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
      {
        break;
      }
      if ( PropSheetAccAnnotation::IsLineOrIconWindowStyle(v8, Window) )
      {
        PropSheetAccAnnotation::MakeHwndInvisibleToNarrator((__int64 **)this, v9);
      }
      v5 = v9;
    }
  }
}
