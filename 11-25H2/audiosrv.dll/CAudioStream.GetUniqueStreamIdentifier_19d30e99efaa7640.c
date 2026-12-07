/*
 * XREFs of ?GetUniqueStreamIdentifier@CAudioStream@@W7EAA_JXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUniqueStreamIdentifier@CAudioStream@@UEAA_JXZ
 */

__int64 __fastcall CAudioStream::GetUniqueStreamIdentifier(__int64 a1)
{
  return CAudioStream::GetUniqueStreamIdentifier((CAudioStream *)(a1 - 8));
}
