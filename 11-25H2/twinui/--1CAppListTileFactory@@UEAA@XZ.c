/*
 * XREFs of ??1CAppListTileFactory@@UEAA@XZ @ 0x1802549F0
 * Callers:
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x180254A30 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x1800CF938 (--1-$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180106CD0 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CAppListTileFactory::~CAppListTileFactory(shell::TaskScheduler **this, unsigned int a2)
{
  CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(this + 6, a2);
  if ( *((int *)this + 8) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_DUIresmgrTileUIFactory);
    *((_DWORD *)this + 8) = -2147024875;
  }
  *((_DWORD *)this + 7) = -1073741823;
}
