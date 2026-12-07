/*
 * XREFs of ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 * Callees:
 *     ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Init@CFileSystemDriveProps@@QEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CMountedDriveProps_CreateInstance(
        struct CMountPoint *a1,
        const unsigned __int16 *a2,
        struct CDriveProps **a3)
{
  CFileSystemDriveProps *v6; // rax
  CDriveProps *v7; // rdi
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDriveProps *v14; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (CFileSystemDriveProps *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CFileSystemDriveProps::CFileSystemDriveProps(v6, a1);
    v14 = v7;
    *(_QWORD *)v7 = &CMountedDriveProps::`vftable';
    v10 = CFileSystemDriveProps::Init((void **)v7, a2, v8, v9);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v14 = 0LL;
      v11 = 0;
      *a3 = v7;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1858LL,
        (__int64)"shell\\shell32\\drvx.cpp",
        (const char *)(unsigned int)v10);
    }
    wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>(&v14);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 1857LL, (__int64)"shell\\shell32\\drvx.cpp", (const char *)0x8007000ELL);
  }
  return v11;
}
