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
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // ebx

  BgpFwAcquireLock();
  if ( (dword_140EF0630 & 1) != 0 )
  {
    v4 = AnFwDisplayProgressIndicator(a1);
  }
  else
  {
    v4 = -1073741823;
  }
  BgpFwReleaseLock(v3, v2);
  return v4;
}
