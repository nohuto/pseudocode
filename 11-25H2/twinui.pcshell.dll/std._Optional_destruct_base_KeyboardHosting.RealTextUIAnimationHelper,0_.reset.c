/*
 * XREFs of ?reset@?$_Optional_destruct_base@VRealTextUIAnimationHelper@KeyboardHosting@@$0A@@std@@QEAAXXZ
 * Callers:
 *     ??$emplace@W4ANIMATIONSPRIVPARTS@@@?$optional@VRealTextUIAnimationHelper@KeyboardHosting@@@std@@QEAAAEAVRealTextUIAnimationHelper@KeyboardHosting@@$$QEAW4ANIMATIONSPRIVPARTS@@@Z
 *     ?Shutdown@TextUIController@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??_ERealTextUIAnimationHelper@KeyboardHosting@@UEAAPEAXI@Z
 */

KeyboardHosting::RealTextUIAnimationHelper *__fastcall std::_Optional_destruct_base<KeyboardHosting::RealTextUIAnimationHelper,0>::reset(
        KeyboardHosting::RealTextUIAnimationHelper *a1)
{
  KeyboardHosting::RealTextUIAnimationHelper *result; // rax

  if ( *((_BYTE *)a1 + 40) )
  {
    result = KeyboardHosting::RealTextUIAnimationHelper::`vector deleting destructor'(a1, 0);
    *((_BYTE *)a1 + 40) = 0;
  }
  return result;
}
