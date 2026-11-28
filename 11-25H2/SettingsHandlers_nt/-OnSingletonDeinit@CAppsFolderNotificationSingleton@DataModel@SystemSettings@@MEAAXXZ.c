/*
 * XREFs of ?OnSingletonDeinit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x180224B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  ULONG v2; // ecx

  v2 = *((_DWORD *)this + 66);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *((_DWORD *)this + 66) = 0;
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonMta,
    (RTL_SRWLOCK *)(((unsigned __int64)this + 232) & -(__int64)(this != 0LL)));
}
