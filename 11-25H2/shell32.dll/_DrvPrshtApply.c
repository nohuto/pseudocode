/*
 * XREFs of ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_DrvPrshtUpdateInfo@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Release@CFilePropSheetPage@@QEAAKXZ
 *     ?Release@CFolderContentsInfo@@QEAAKXZ
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CFilePropSheetPage_Create
 *     memcmp_0
 *     memset_0
 *     SHFusionDialogBoxParam
 */

__int64 __fastcall _DrvPrshtApply(struct DRIVEPROPSHEETPAGE *a1)
{
  UINT v2; // eax
  HWND v3; // rcx
  _OWORD *v4; // r15
  _OWORD *v5; // r14
  INT_PTR v6; // r12
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdi
  WCHAR *v10; // rdx
  ULONGLONG Ptr; // rbx
  ULONGLONG v12; // rdi
  int v13; // eax
  __int64 v14; // xmm1_8
  HWND DlgItem; // rdi
  unsigned int v17; // ebx
  __int64 v18; // rcx
  CMountPoint *v19; // rdi
  __int64 (__fastcall *v20)(CMountPoint *, HWND, WCHAR *); // rbx
  HWND Parent; // rax
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+30h] [rbp-59h] BYREF
  WCHAR szVolumeName[56]; // [rsp+40h] [rbp-49h] BYREF

  v2 = IsDlgButtonChecked(*((HWND *)a1 + 16), 13105);
  v3 = (HWND)*((_QWORD *)a1 + 16);
  *((_DWORD *)a1 + 49) = v2 == 1;
  v4 = (_OWORD *)((char *)a1 + 180);
  v5 = (_OWORD *)((char *)a1 + 152);
  *((_DWORD *)a1 + 48) = IsDlgButtonChecked(v3, 13158) == 1;
  if ( memcmp_0((char *)a1 + 152, (char *)a1 + 180, 0x1CuLL) )
  {
    v6 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x420, *((HWND *)a1 + 16), (DLGPROC)DriveAttribsDlgProc, (LPARAM)a1);
    if ( !v6 )
    {
      return 0LL;
    }
    v22.Ptr = 0LL;
    if ( (int)CFilePropSheetPage_Create((CFilePropSheetPage **)&v22) < 0 )
    {
      return 0LL;
    }
    v9 = *((_QWORD *)a1 + 14);
    if ( *((_DWORD *)a1 + 55) )
    {
      memset_0(szVolumeName, 0, 0x64uLL);
      GetVolumeNameForVolumeMountPointW(*(LPCWSTR *)(v9 + 8), szVolumeName, 0x32u);
      v10 = szVolumeName;
    }
    else
    {
      v10 = *(WCHAR **)(v9 + 8);
    }
    Ptr = v22.Ptr;
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)(v22.Ptr + 24),
      v10,
      v7,
      v8);
    v22.Ptr = 0LL;
    if ( (int)CFilePropSheetPage::GetFolderContentsInfo((CFilePropSheetPage *)Ptr, (struct CFolderContentsInfo **)&v22) >= 0 )
    {
      v12 = v22.Ptr;
      *(_QWORD *)(Ptr + 16) = *((_QWORD *)a1 + 16);
      *(_OWORD *)(Ptr + 1304) = *v5;
      *(_QWORD *)(Ptr + 1320) = *((_QWORD *)a1 + 21);
      *(_DWORD *)(Ptr + 1328) = *((_DWORD *)a1 + 44);
      *(_OWORD *)(Ptr + 1332) = *v4;
      *(_QWORD *)(Ptr + 1348) = *(_QWORD *)((char *)a1 + 196);
      *(_DWORD *)(Ptr + 1356) = *((_DWORD *)a1 + 51);
      *(_DWORD *)(v12 + 660) = *((_DWORD *)a1 + 52);
      *(_QWORD *)(v12 + 664) = *(_QWORD *)(*((_QWORD *)a1 + 15) + 16LL) - *(_QWORD *)(*((_QWORD *)a1 + 15) + 24LL);
      *(_DWORD *)(Ptr + 44) = *((_DWORD *)a1 + 53);
      *(_DWORD *)(Ptr + 1296) = *((_DWORD *)a1 + 54);
      *(_DWORD *)(Ptr + 1300) = 1;
      v6 = CFilePropSheetPage::ApplySingleFileAttributes((CFilePropSheetPage *)Ptr);
      _DrvPrshtUpdateInfo(a1);
      if ( v6 )
      {
        v13 = *((_DWORD *)a1 + 51);
        v14 = *(_QWORD *)((char *)a1 + 196);
        *v5 = *v4;
        *((_QWORD *)a1 + 21) = v14;
        *((_DWORD *)a1 + 44) = v13;
      }
      CFolderContentsInfo::Release((CFolderContentsInfo *)v12);
    }
    CFilePropSheetPage::Release((CFilePropSheetPage *)Ptr);
    if ( !v6 )
    {
      return 0LL;
    }
  }
  DlgItem = GetDlgItem(*((HWND *)a1 + 16), 14401);
  v17 = 1;
  if ( (unsigned int)SendMessageW(DlgItem, 0xB8u, 0LL, 0LL) )
  {
    v17 = 0;
    GetWindowTextW(DlgItem, szVolumeName, 33);
    v18 = *((_QWORD *)a1 + 14);
    v22.Ptr = 0LL;
    if ( (int)CMountPoint::GetMountPoint(*(WCHAR **)(v18 + 8), 1, &v22) >= 0 )
    {
      v19 = (CMountPoint *)v22.Ptr;
      v20 = *(__int64 (__fastcall **)(CMountPoint *, HWND, WCHAR *))(*(_QWORD *)v22.Ptr + 128LL);
      Parent = GetParent(*((HWND *)a1 + 16));
      LODWORD(v20) = v20(v19, Parent, szVolumeName);
      CMountPoint::Release(v19);
      return (int)v20 >= 0;
    }
  }
  return v17;
}
