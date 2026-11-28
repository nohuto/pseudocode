/*
 * XREFs of ?Invoke@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F59E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800F10CC (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::Invoke(unsigned __int64 this, HWND a2)
{
  SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
    (SystemSettings::DataModel::CAdminFlowResizeHelper *)(this + 272),
    a2);
  (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this + 192LL))(
    this,
    this & -(__int64)(this != 32));
  return 0LL;
}
