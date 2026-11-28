/*
 * XREFs of IpNlpJoinPath @ 0x140017680
 * Callers:
 *     RawSendMessages @ 0x14004C6C0 (RawSendMessages.c)
 * Callees:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 */

__int64 __fastcall IpNlpJoinPath(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  v2 = *(_QWORD *)(a2 + 120);
  if ( !v2 )
    return IppJoinPath(*a1, a2);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v2 + 88)) <= 1 )
    __fastfail(0xEu);
  v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(v2 + 104) = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
  return 0LL;
}
