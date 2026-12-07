/*
 * XREFs of ??_GBackground_StickersDialogHandler@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Background_StickersDialogHandler@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::Background_StickersDialogHandler *__fastcall SystemSettings::Personalization::Background_StickersDialogHandler::`scalar deleting destructor'(
        SystemSettings::Personalization::Background_StickersDialogHandler *this,
        char a2)
{
  SystemSettings::Personalization::Background_StickersDialogHandler::~Background_StickersDialogHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
