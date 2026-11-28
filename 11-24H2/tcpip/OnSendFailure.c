/*
 * XREFs of OnSendFailure @ 0x1401B2D98
 * Callers:
 *     FseWskOpSendCommon @ 0x1401B1358 (FseWskOpSendCommon.c)
 * Callees:
 *     FseDereference @ 0x1401ADCC8 (FseDereference.c)
 *     HandleMessageSendFailure @ 0x1401B26A0 (HandleMessageSendFailure.c)
 */

__int64 __fastcall OnSendFailure(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx

  v3 = a1 - 112;
  HandleMessageSendFailure(a1 - 112, a2, a3);
  return FseDereference(v3 + 64);
}
