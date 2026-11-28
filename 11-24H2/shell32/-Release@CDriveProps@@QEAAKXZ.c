/*
 * XREFs of ?Release@CDriveProps@@QEAAKXZ @ 0x1800C3358
 * Callers:
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800C30C4 (--1-$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800C3440 (-GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18030B7A0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_ECDrvExtIconBase@@EEAAPEAXI@Z @ 0x1800C33B0 (--_ECDrvExtIconBase@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
