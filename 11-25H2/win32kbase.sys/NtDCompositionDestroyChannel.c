/*
 * XREFs of NtDCompositionDestroyChannel
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyHandle@CChannel@DirectComposition@@SAJI@Z
 */

__int64 __fastcall NtDCompositionDestroyChannel(__int64 a1)
{
  return DirectComposition::CChannel::DestroyHandle(a1);
}
