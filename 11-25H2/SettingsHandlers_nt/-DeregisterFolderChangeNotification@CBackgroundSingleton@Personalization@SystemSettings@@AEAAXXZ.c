/*
 * XREFs of ?DeregisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ @ 0x1801F5400
 * Callers:
 *     ?OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x1801F6760 (-OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ @ 0x1801F6930 (-RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::DeregisterFolderChangeNotification(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  ULONG v2; // ecx

  v2 = *((_DWORD *)this + 272);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *((_DWORD *)this + 272) = 0;
  }
}
