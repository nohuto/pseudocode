/*
 * XREFs of ?ClearPendingMouseMoveSource@QHelper@@YAXAEBVCInputDest@@@Z
 * Callers:
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     SetUnavailableInputSource
 */

void __fastcall QHelper::ClearPendingMouseMoveSource(QHelper *this, const struct CInputDest *a2)
{
  __int64 Queue; // rax

  Queue = CInputDest::GetQueue(this, 2);
  if ( Queue )
  {
    SetUnavailableInputSource((_DWORD *)(Queue + 272));
  }
}
