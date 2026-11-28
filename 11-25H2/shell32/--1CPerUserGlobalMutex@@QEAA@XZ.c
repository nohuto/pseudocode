/*
 * XREFs of ??1CPerUserGlobalMutex@@QEAA@XZ @ 0x1801B9838
 * Callers:
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$0 @ 0x180600A71 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$0 @ 0x180600AA7 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$0 @ 0x180606BAA (_CPackageInstallStateStore--_WriteUninstallationState_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPerUserGlobalMutex::~CPerUserGlobalMutex(CPerUserGlobalMutex *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 66);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 536) )
    {
      ReleaseMutex(v2);
      *((_BYTE *)this + 536) = 0;
    }
    CloseHandle(*((HANDLE *)this + 66));
    *((_QWORD *)this + 66) = 0LL;
  }
}
