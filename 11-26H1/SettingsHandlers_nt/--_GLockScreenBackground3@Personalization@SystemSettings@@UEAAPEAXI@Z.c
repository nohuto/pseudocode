/*
 * XREFs of ??_GLockScreenBackground3@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18013CC70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ @ 0x18013C998 (--1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ.c)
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
