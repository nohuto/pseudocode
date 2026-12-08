/*
 * XREFs of ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall PropSheetAccAnnotation::ClearAllHwndAccProperties(PropSheetAccAnnotation *this)
{
  HWND v2; // rcx
  UINT i; // edx
  __int64 v4; // rcx
  int v5; // eax
  HWND Window; // rax
  PropSheetAccAnnotation *v7; // rcx
  HWND v8; // rbx
  int v9[4]; // [rsp+40h] [rbp-38h] BYREF
  GUID v10; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *(_QWORD *)this )
  {
    v2 = (HWND)*((_QWORD *)this + 1);
    for ( i = 5; ; i = 2 )
    {
      Window = GetWindow(v2, i);
      v8 = Window;
      if ( !Window )
      {
        break;
      }
      if ( PropSheetAccAnnotation::IsLineOrIconWindowStyle(v7, Window) )
      {
        v4 = *(_QWORD *)this;
        if ( *(_QWORD *)this )
        {
          *(GUID *)v9 = IsContentElement_Property_GUID;
          v10 = IsControlElement_Property_GUID;
          v5 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, _QWORD, int *, int))(*(_QWORD *)v4 + 72LL))(
                 v4,
                 v8,
                 4294967292LL,
                 0LL,
                 v9,
                 2);
          if ( v5 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              66LL,
              (__int64)"shell\\inc\\PropSheetAccHelpers.h",
              (const char *)(unsigned int)v5);
          }
        }
      }
      v2 = v8;
    }
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)this);
  }
}
