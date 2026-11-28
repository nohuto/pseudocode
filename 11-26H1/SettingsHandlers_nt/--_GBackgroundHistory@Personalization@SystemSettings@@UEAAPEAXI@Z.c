/*
 * XREFs of ??_GBackgroundHistory@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18012B010
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x18012AF14 (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::BackgroundHistory *__fastcall SystemSettings::Personalization::BackgroundHistory::`scalar deleting destructor'(
        SystemSettings::Personalization::BackgroundHistory *this,
        char a2)
{
  SystemSettings::Personalization::BackgroundHistory::~BackgroundHistory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
