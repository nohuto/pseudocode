/*
 * XREFs of ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z
 * Callers:
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 *     ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        struct ILSCSlideshowFeedManager **a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  *a2 = 0LL;
  if ( qword_1803A8AA8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803A8AA8 + 8LL))(qword_1803A8AA8);
    *a2 = (struct ILSCSlideshowFeedManager *)qword_1803A8AA8;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
