/*
 * XREFs of ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180308C14
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18001E5DC (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800C30C4 (--1-$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z @ 0x18030A294 (-Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellDriveProps_CreateInstance(struct IShellItem *a1, struct CDriveProps **a2)
{
  struct CDriveProps *v4; // rax
  struct CDriveProps *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDriveProps *v12; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (struct CDriveProps *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
  {
    v12 = 0LL;
    v7 = -2147024882;
    v8 = 2147942414LL;
    v9 = 1845LL;
    goto LABEL_6;
  }
  *((_DWORD *)v4 + 5) = 0;
  *((_QWORD *)v4 + 1) = 0LL;
  *((_DWORD *)v4 + 4) = 1;
  *(_QWORD *)v4 = &CShellDriveProps::`vftable';
  *((_QWORD *)v4 + 3) = 0LL;
  *((_QWORD *)v4 + 4) = 0LL;
  *((_QWORD *)v4 + 5) = 0LL;
  v12 = v4;
  v6 = CShellDriveProps::Init(v4, a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 1846LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"shell\\shell32\\drvx.cpp", (const char *)v8);
    goto LABEL_7;
  }
  v12 = 0LL;
  *a2 = v5;
  v7 = 0;
LABEL_7:
  wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>(&v12);
  return v7;
}
