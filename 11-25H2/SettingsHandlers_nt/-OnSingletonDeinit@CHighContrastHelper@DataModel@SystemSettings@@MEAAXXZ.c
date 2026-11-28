/*
 * XREFs of ?OnSingletonDeinit@CHighContrastHelper@DataModel@SystemSettings@@MEAAXXZ @ 0x1800BB040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::OnSingletonDeinit(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  SendMessageW(hwnd, 0x40Au, 1uLL, 0LL);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    (RTL_SRWLOCK *)(((unsigned __int64)this + 232) & -(__int64)(this != 0LL)));
}
