/*
 * XREFs of ?get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18013BB80
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801A1E6C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2940 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::get_IsEnabled(
        SystemSettings::Personalization::CLockScreenBackground *this,
        unsigned __int8 *a2)
{
  SystemSettings::Personalization::ColorSingleton *v3; // rcx
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF

  if ( SystemSettings::Personalization::IsChangingLockImageRestricted(this) )
  {
    *a2 = 0;
  }
  else
  {
    *a2 = 1;
    v5 = 0;
    SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v3, &v5);
    *a2 = v5;
  }
  return 0LL;
}
