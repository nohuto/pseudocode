/*
 * XREFs of ?AddFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z @ 0x1801A35F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180120F3C (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x18019DE78 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z @ 0x18019E940 (-GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingle.c)
 *     ??$LockScreenSlideshowFolderAdded@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJAEAI@Z @ 0x1801A31EC (--$LockScreenSlideshowFolderAdded@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::AddFolder(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        const struct _ITEMIDLIST *a2)
{
  struct SystemSettings::Personalization::ISlideshowSingleton *v3; // rsi
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+18h] BYREF

  v3 = (struct SystemSettings::Personalization::ISlideshowSingleton *)((unsigned __int64)this & -(__int64)(this != (SystemSettings::Personalization::CSlideshowSingleton *)232));
  v4 = SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
         (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
         a2,
         v3,
         0,
         0);
  v8 = v4;
  if ( ThemeSettingsTelemetry::IsEnabled(v5) )
  {
    v7 = 0;
    SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
      (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
      v3,
      &v7);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderAdded<_GUID &,long &,unsigned int &>(
      (__int128 *)this + 49,
      (int *)&v8,
      (int *)&v7);
  }
  return v4;
}
