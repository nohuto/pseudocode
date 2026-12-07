/*
 * XREFs of ??_GLockScreenBackground3@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenBackground3 *__fastcall SystemSettings::Personalization::LockScreenBackground3::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenBackground3 *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // bl

  v3 = a2;
  SystemSettings::Personalization::LockScreenBackground3::~LockScreenBackground3(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
