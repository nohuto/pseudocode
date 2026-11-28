/*
 * XREFs of ?AddRef@CRefThread@@UEAAKXZ @ 0x1802E0140
 * Callers:
 *     ?AddRef@CDuiRefThread@@WCI@EAAKXZ @ 0x1802E0160 (-AddRef@CDuiRefThread@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefThread::AddRef(volatile signed __int32 **this)
{
  return (unsigned int)_InterlockedIncrement(this[1]);
}
