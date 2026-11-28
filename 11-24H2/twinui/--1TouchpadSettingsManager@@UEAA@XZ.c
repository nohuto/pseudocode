/*
 * XREFs of ??1TouchpadSettingsManager@@UEAA@XZ @ 0x180361110
 * Callers:
 *     ??_GTouchpadSettingsManager@@UEAAPEAXI@Z @ 0x180361140 (--_GTouchpadSettingsManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$locked_struct@UThreadSafeData@TouchpadSettingsManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1803610E4 (--1-$locked_struct@UThreadSafeData@TouchpadSettingsManager@@UFeature_AlwaysEnabled@details@wil@@.c)
 */

void __fastcall TouchpadSettingsManager::~TouchpadSettingsManager(TouchpadSettingsManager *this)
{
  wil::locked_struct<TouchpadSettingsManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<TouchpadSettingsManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((TouchpadSettingsManager *)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
