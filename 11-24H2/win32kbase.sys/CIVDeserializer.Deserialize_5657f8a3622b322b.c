/*
 * XREFs of ?Deserialize@CIVDeserializer@@QEAAXPEAPEAX@Z
 * Callers:
 *     ?Deserialize@CIVDeserializer@@AEAAXAEAU_IV_HID_POINTER_DEVICE_INFO@@@Z
 *     ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandlePnpCreatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CIVDeserializer::Deserialize(CIVDeserializer *this, void **a2)
{
  if ( *a2 )
  {
    *a2 = (void *)(*(_QWORD *)this + ((unsigned __int64)*a2 & 0xFFFFFFFFFFFFFFFEuLL));
  }
}
