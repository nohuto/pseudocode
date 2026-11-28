/*
 * XREFs of ??_GBackground_StickersDialogHandler@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011B8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Background_StickersDialogHandler@Personalization@SystemSettings@@UEAA@XZ @ 0x18011A99C (--1Background_StickersDialogHandler@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::Background_StickersDialogHandler *__fastcall SystemSettings::Personalization::Background_StickersDialogHandler::`scalar deleting destructor'(
        SystemSettings::Personalization::Background_StickersDialogHandler *this,
        char a2)
{
  SystemSettings::Personalization::Background_StickersDialogHandler::~Background_StickersDialogHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
