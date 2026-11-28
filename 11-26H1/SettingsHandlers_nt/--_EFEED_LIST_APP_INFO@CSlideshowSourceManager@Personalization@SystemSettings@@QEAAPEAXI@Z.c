/*
 * XREFs of ??_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x180145090
 * Callers:
 *     ??1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x180144D8C (--1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801483E4 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     ??_V@YAXPEAX_K@Z @ 0x18000CA34 (--_V@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000CA40 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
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
