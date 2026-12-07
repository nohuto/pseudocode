/*
 * XREFs of sub_14051A350
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlMdlReadCompleteDevEx
 *     KeGuardDispatchICall
 */

__int64 __fastcall sub_14051A350(__int64 a1)
{
  FsRtlMdlReadCompleteDevEx(a1 + 32);
  return (*(__int64 (__fastcall **)(__int64))(a1 + 296))(a1);
}
