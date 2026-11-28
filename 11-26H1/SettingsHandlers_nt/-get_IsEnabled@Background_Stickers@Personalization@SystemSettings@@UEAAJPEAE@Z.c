/*
 * XREFs of ?get_IsEnabled@Background_Stickers@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012A270
 * Callers:
 *     <none>
 * Callees:
 *     ?AreStickersPresentlyEnabled@@YA_NXZ @ 0x18011C15C (-AreStickersPresentlyEnabled@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::Background_Stickers::get_IsEnabled(
        SystemSettings::Personalization::Background_Stickers *this,
        char *a2)
{
  *a2 = AreStickersPresentlyEnabled();
  return 0LL;
}
