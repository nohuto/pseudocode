/*
 * XREFs of ??_GBackground_Stickers@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Background_Stickers@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::Background_Stickers::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::Background_Stickers::~Background_Stickers(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
