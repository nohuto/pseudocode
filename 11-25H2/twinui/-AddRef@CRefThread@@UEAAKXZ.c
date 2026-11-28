/*
 * XREFs of ?AddRef@CRefThread@@UEAAKXZ @ 0x1802DEF40
 * Callers:
 *     ?AddRef@CDuiRefThread@@WCI@EAAKXZ @ 0x1802DEF60 (-AddRef@CDuiRefThread@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefThread::AddRef(volatile signed __int32 **this)
{
  return (unsigned int)_InterlockedIncrement(this[1]);
}
