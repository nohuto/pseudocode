/*
 * XREFs of ??1CAppListTileFactory@@UEAA@XZ
 * Callers:
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 */

void __fastcall CAppListTileFactory::~CAppListTileFactory(shell::TaskScheduler **this)
{
  CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(this + 6);
  if ( *((int *)this + 8) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_DUIresmgrTileUIFactory);
    *((_DWORD *)this + 8) = -2147024875;
  }
  *((_DWORD *)this + 7) = -1073741823;
}
