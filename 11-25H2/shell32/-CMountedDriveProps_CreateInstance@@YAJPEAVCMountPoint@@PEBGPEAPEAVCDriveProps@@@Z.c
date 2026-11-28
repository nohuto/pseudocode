/*
 * XREFs of ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1801CE48C
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1801667F8 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800A65F4 (--1-$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Init@CFileSystemDriveProps@@QEAAJPEBG@Z @ 0x1801B9324 (-Init@CFileSystemDriveProps@@QEAAJPEBG@Z.c)
 *     ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z @ 0x1802278AC (--0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMountedDriveProps_CreateInstance(
        struct CMountPoint *a1,
        const unsigned __int16 *a2,
        struct CDriveProps **a3)
{
  CFileSystemDriveProps *v6; // rax
  CDriveProps *v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDriveProps *v12; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (CFileSystemDriveProps *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CFileSystemDriveProps::CFileSystemDriveProps(v6, a1);
    v12 = v7;
    *(_QWORD *)v7 = &CMountedDriveProps::`vftable';
    v8 = CFileSystemDriveProps::Init(v7, a2);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      v9 = 0;
      *a3 = v7;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x742,
        (int)"shell\\shell32\\drvx.cpp",
        (const char *)(unsigned int)v8);
    }
    wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>(&v12);
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x741,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)0x8007000ELL);
  }
  return v9;
}
