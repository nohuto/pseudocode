/*
 * XREFs of ??_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z
 * Callers:
 *     ??1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_V@YAXPEAX_K@Z
 */

char *__fastcall SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `eh vector destructor iterator'(
    (char *)this,
    24LL,
    *((_QWORD *)this - 1),
    (void (__fastcall *)(char *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::~FEED_LIST_APP_INFO);
  operator delete[](v1);
  return v1;
}
