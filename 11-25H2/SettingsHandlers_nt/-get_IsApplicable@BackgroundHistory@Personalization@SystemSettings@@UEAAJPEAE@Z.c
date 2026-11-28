/*
 * XREFs of ?get_IsApplicable@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180183260
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18003C9D0 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::get_IsApplicable(
        SystemSettings::Personalization::BackgroundHistory *this,
        enum BackgroundType *a2)
{
  unsigned __int8 v2; // bl
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v5 = 0;
  if ( (int)SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
              (SystemSettings::Personalization *)&v5,
              a2) < 0
    || !v5 )
  {
    v2 = 1;
  }
  *(_BYTE *)a2 = v2;
  return 0LL;
}
