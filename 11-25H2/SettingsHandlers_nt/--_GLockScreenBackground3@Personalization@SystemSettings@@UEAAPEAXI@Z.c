/*
 * XREFs of ??_GLockScreenBackground3@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801935E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ @ 0x1801932F8 (--1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenBackground3 *__fastcall SystemSettings::Personalization::LockScreenBackground3::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenBackground3 *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  SystemSettings::Personalization::LockScreenBackground3::~LockScreenBackground3(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
