/*
 * XREFs of ??1?$_Optional_destruct_base@VRealTextUIAnimationHelper@KeyboardHosting@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ??1TextUIController@KeyboardHosting@@EEAA@XZ
 * Callees:
 *     ??_ERealTextUIAnimationHelper@KeyboardHosting@@UEAAPEAXI@Z
 */

KeyboardHosting::RealTextUIAnimationHelper *__fastcall std::_Optional_destruct_base<KeyboardHosting::RealTextUIAnimationHelper,0>::~_Optional_destruct_base<KeyboardHosting::RealTextUIAnimationHelper,0>(
        KeyboardHosting::RealTextUIAnimationHelper *a1)
{
  KeyboardHosting::RealTextUIAnimationHelper *result; // rax

  if ( *((_BYTE *)a1 + 40) )
  {
    return KeyboardHosting::RealTextUIAnimationHelper::`vector deleting destructor'(a1, 0);
  }
  return result;
}
