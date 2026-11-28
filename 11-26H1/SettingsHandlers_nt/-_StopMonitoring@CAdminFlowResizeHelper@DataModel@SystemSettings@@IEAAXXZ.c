/*
 * XREFs of ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ @ 0x1800F11B8
 * Callers:
 *     ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F0300 (--1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F0318 (--1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECAdminFlowResizeHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0520 (--_ECAdminFlowResizeHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?s_SubclassProc@CAdminFlowResizeHelper@DataModel@SystemSettings@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F13F0 (-s_SubclassProc@CAdminFlowResizeHelper@DataModel@SystemSettings@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ??1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F2818 (--1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this)
{
  void *v2; // rcx

  if ( *((_QWORD *)this + 2) )
  {
    SHRemoveWindowSubclass(
      *((_QWORD *)this + 1),
      SystemSettings::DataModel::CAdminFlowResizeHelper::s_SubclassProc,
      0LL);
    v2 = (void *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 1) = 0LL;
    CloseHandle(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
}
