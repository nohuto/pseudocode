/*
 * XREFs of ??_GCBridgeToApoAuxInput@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBridgeToApoAuxInput@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBridgeToApoAuxInput *__fastcall CBridgeToApoAuxInput::`scalar deleting destructor'(
        CBridgeToApoAuxInput *this,
        char a2)
{
  CBridgeToApoAuxInput::~CBridgeToApoAuxInput(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
