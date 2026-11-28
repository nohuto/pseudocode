/*
 * XREFs of ?Release@CDriveProps@@QEAAKXZ @ 0x1800A6858
 * Callers:
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800A65F4 (--1-$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800A6614 (--1-$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800A6940 (-GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803127C0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_ECDrvExtIconBase@@EEAAPEAXI@Z @ 0x1800A68B0 (--_ECDrvExtIconBase@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDriveProps::Release(CDriveProps *this)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v2)(CDrvExtIconBase *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    v2 = *(void *(__fastcall **)(CDrvExtIconBase *__hidden, unsigned int))(*(_QWORD *)this + 56LL);
    if ( v2 == CDrvExtIconBase::`vector deleting destructor' )
      CDrvExtIconBase::`vector deleting destructor'(this, 1u);
    else
      v2(this, 1u);
  }
  return v1;
}
