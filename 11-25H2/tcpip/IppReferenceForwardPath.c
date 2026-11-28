/*
 * XREFs of IppReferenceForwardPath @ 0x140179C18
 * Callers:
 *     IppFindNextHopInForwardPathSet @ 0x140018598 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppReferenceForwardPath(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(a1 + 116) = (v1 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v1) >> 1)) >> 8;
  result = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 88));
  if ( result <= 1 )
    __fastfail(0xEu);
  return result;
}
