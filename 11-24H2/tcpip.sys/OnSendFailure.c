/*
 * XREFs of OnSendFailure
 * Callers:
 *     FseWskOpSendCommon
 * Callees:
 *     FseDereference
 *     HandleMessageSendFailure
 */

__int64 __fastcall OnSendFailure(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx

  v3 = a1 - 112;
  HandleMessageSendFailure(a1 - 112, a2, a3);
  return FseDereference(v3 + 64);
}
