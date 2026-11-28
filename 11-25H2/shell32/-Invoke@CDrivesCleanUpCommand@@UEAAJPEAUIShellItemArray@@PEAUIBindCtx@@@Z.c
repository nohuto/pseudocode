/*
 * XREFs of ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803113E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800A6614 (--1-$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x1800A69F8 (-CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     LaunchDiskCleanup @ 0x18027D94C (LaunchDiskCleanup.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDrivesCleanUpCommand::Invoke(
        CDrivesCleanUpCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v3; // ebx
  int DriveNumberW; // eax
  __int64 v5; // rcx
  struct CDriveProps *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v7 = 0LL;
    v3 = CreateDriveProps(a2, &v7);
    if ( v3 >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)v7 + 1));
      LaunchDiskCleanup(v5, DriveNumberW);
    }
    wil::com_ptr_t<CShellDriveProps,wil::err_returncode_policy>::~com_ptr_t<CShellDriveProps,wil::err_returncode_policy>(&v7);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
