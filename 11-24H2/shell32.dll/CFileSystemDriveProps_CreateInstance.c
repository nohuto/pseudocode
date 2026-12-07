/*
 * XREFs of ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 * Callees:
 *     ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Init@CFileSystemDriveProps@@QEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CFileSystemDriveProps_CreateInstance(
        struct CMountPoint *a1,
        const unsigned __int16 *a2,
        struct CDriveProps **a3)
{
  CFileSystemDriveProps *v6; // rax
  void **v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  struct CDriveProps *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void **v15; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (CFileSystemDriveProps *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (v7 = (void **)CFileSystemDriveProps::CFileSystemDriveProps(v6, a1),
        v15 = v7,
        (v10 = (struct CDriveProps *)v7) != 0LL) )
  {
    v11 = CFileSystemDriveProps::Init(v7, a2, v8, v9);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v15 = 0LL;
      v12 = 0;
      *a3 = v10;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1834LL,
        (__int64)"shell\\shell32\\drvx.cpp",
        (const char *)(unsigned int)v11);
    }
    wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>((CDriveProps **)&v15);
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 1833LL, (__int64)"shell\\shell32\\drvx.cpp", (const char *)0x8007000ELL);
  }
  return v12;
}
