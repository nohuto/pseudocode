/*
 * XREFs of ??_GMouseInputMessage@CMouseProcessor@@QEAAPEAXI@Z
 * Callers:
 *     ?DropAllMouseInput@BufferedMouseInputList@CMouseProcessor@@QEAAXXZ
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ResolveIdToMessage@BufferedMouseInputList@CMouseProcessor@@QEAAPEAUMouseInputMessage@2@_K@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     GreDeleteFastMutex
 */

char *__fastcall CMouseProcessor::MouseInputMessage::`scalar deleting destructor'(char *Buffer, __int64 a2, __int64 a3)
{
  CInputDest::~CInputDest((CInputDest *)(Buffer + 24), a2, a3);
  if ( Buffer )
  {
    GreDeleteFastMutex(Buffer);
  }
  return Buffer;
}
