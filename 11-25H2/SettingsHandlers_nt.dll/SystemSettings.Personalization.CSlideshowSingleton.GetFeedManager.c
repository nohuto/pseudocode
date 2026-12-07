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
  struct ILSCSlideshowFeedManager *v3; // rdi
  __int64 result; // rax

  v3 = 0LL;
  *a2 = 0LL;
  if ( qword_18041EEB8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18041EEB8 + 8LL))(qword_18041EEB8);
    result = 0LL;
    v3 = (struct ILSCSlideshowFeedManager *)qword_18041EEB8;
  }
  else
  {
    result = 2147500037LL;
  }
  *a2 = v3;
  return result;
}
