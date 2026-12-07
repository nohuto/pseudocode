/*
 * XREFs of ?AddRef@CDuiRefThread@@WCI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CRefThread@@UEAAKXZ
 */

__int64 __fastcall CDuiRefThread::AddRef(__int64 a1)
{
  return CRefThread::AddRef((volatile signed __int32 **)(a1 - 40));
}
