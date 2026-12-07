/*
 * XREFs of ?AddRef@CRefThread@@UEAAKXZ
 * Callers:
 *     ?AddRef@CDuiRefThread@@WCI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefThread::AddRef(volatile signed __int32 **this)
{
  return (unsigned int)_InterlockedIncrement(this[1]);
}
