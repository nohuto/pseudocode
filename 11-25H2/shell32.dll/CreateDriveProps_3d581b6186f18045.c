/*
 * XREFs of ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 * Callers:
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z
 *     ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z
 *     ?CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateDriveProps(struct IShellItem *a1, struct CDriveProps **a2)
{
  int Instance; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  int v6; // eax
  __int64 v7; // rax
  int MountPoint; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  CMountPoint *v14; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *a2 = 0LL;
  v16 = 0;
  Instance = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(
               a1,
               0x40000000LL,
               &v16);
  if ( Instance < 0 )
  {
    v10 = 1868LL;
    goto LABEL_15;
  }
  if ( (v16 & 0x40000000) == 0 )
  {
    Instance = CShellDriveProps_CreateInstance(a1, a2);
    if ( Instance >= 0 )
    {
      return 0LL;
    }
    v10 = 1903LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  lpVtbl = a1->lpVtbl;
  pv = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a1, 2147844096LL, &pv);
  Instance = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1873LL,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v6);
LABEL_30:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    return (unsigned int)Instance;
  }
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( *((_WORD *)pv + v7) );
  if ( v7 == 3 )
  {
    v14 = 0LL;
    MountPoint = CMountPoint::GetMountPoint((WCHAR *)pv, 1, &v14);
    Instance = MountPoint;
    if ( MountPoint < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1879LL,
        (__int64)"shell\\shell32\\drvx.cpp",
        (const char *)(unsigned int)MountPoint);
      if ( v14 )
      {
        CMountPoint::Release(v14);
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      return (unsigned int)Instance;
    }
    v11 = CFileSystemDriveProps_CreateInstance(v14, (const unsigned __int16 *)pv, a2);
    Instance = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1880LL,
        (__int64)"shell\\shell32\\drvx.cpp",
        (const char *)(unsigned int)v11);
LABEL_21:
      wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(&v14);
      goto LABEL_30;
    }
    goto LABEL_25;
  }
  v14 = 0LL;
  if ( (int)CMountPoint::GetMountPoint((WCHAR *)pv, 1, &v14) < 0 )
  {
    if ( !PathIsUNCW((LPCWSTR)pv) )
    {
      wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(&v14);
      Instance = -2147467259;
      goto LABEL_30;
    }
    v13 = CShellDriveProps_CreateInstance(a1, a2);
    Instance = v13;
    if ( v13 >= 0 )
    {
      goto LABEL_25;
    }
    v12 = 1892LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_21;
  }
  v13 = CMountedDriveProps_CreateInstance(v14, (const unsigned __int16 *)pv, a2);
  Instance = v13;
  if ( v13 < 0 )
  {
    v12 = 1888LL;
    goto LABEL_20;
  }
LABEL_25:
  wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(&v14);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
  return 0LL;
}
