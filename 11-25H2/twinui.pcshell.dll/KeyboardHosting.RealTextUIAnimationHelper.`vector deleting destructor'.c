/*
 * XREFs of ??_ERealTextUIAnimationHelper@KeyboardHosting@@UEAAPEAXI@Z
 * Callers:
 *     ??1?$_Optional_destruct_base@VRealTextUIAnimationHelper@KeyboardHosting@@$0A@@std@@QEAA@XZ
 *     ?reset@?$_Optional_destruct_base@VRealTextUIAnimationHelper@KeyboardHosting@@$0A@@std@@QEAAXXZ
 * Callees:
 *     ??1CExperienceManagerAnimationHelper@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

KeyboardHosting::RealTextUIAnimationHelper *__fastcall KeyboardHosting::RealTextUIAnimationHelper::`vector deleting destructor'(
        KeyboardHosting::RealTextUIAnimationHelper *this,
        char a2)
{
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper((KeyboardHosting::RealTextUIAnimationHelper *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
