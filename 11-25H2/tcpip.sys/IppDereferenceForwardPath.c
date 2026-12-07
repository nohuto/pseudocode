/*
 * XREFs of IppDereferenceForwardPath
 * Callers:
 *     IppFindNextHopInForwardPathSet
 *     IppGarbageCollectPaths
 *     IppPrunePathSetUnderLock
 * Callees:
 *     IppCleanupForwardPathPrimitive
 */

void __fastcall IppDereferenceForwardPath(__int64 a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax

  v1 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(a1 + 116) = (v1 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v1) >> 1)) >> 8;
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 88), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
    {
      __fastfail(0xEu);
    }
    IppCleanupForwardPathPrimitive(a1);
  }
}
