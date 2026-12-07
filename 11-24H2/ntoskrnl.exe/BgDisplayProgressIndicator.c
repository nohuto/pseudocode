/*
 * XREFs of BgDisplayProgressIndicator
 * Callers:
 *     BgkDestroy
 *     Phase1InitializationDiscard
 *     PopDecompressHiberBlocks
 * Callees:
 *     AnFwDisplayProgressIndicator
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgDisplayProgressIndicator(char a1)
{
  unsigned int v2; // ebx

  BgpFwAcquireLock();
  if ( (dword_140EF05F0 & 1) != 0 )
  {
    v2 = AnFwDisplayProgressIndicator(a1);
  }
  else
  {
    v2 = -1073741823;
  }
  BgpFwReleaseLock();
  return v2;
}
