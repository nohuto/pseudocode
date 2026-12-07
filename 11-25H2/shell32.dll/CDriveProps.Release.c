/*
 * XREFs of ?Release@CDriveProps@@QEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ??_ECDrvExtIconBase@@EEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDriveProps::Release(CDriveProps *this)
{
  unsigned __int32 v1; // ebx
  CDrvExtIconBase *(__fastcall *v2)(CDrvExtIconBase *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    v2 = *(CDrvExtIconBase *(__fastcall **)(CDrvExtIconBase *, char))(*(_QWORD *)this + 56LL);
    if ( v2 == CDrvExtIconBase::`vector deleting destructor' )
    {
      CDrvExtIconBase::`vector deleting destructor'(this, 1);
    }
    else
    {
      v2(this, 1);
    }
  }
  return v1;
}
