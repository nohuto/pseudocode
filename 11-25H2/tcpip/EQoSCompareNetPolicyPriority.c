/*
 * XREFs of EQoSCompareNetPolicyPriority @ 0x14016C89C
 * Callers:
 *     EQoSInsertNetPolicyBlock @ 0x14016D59C (EQoSInsertNetPolicyBlock.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025967C (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSPrefixLengthFromAddrInfo @ 0x14016D974 (EQoSPrefixLengthFromAddrInfo.c)
 *     EQoSpPolicyComparePortRanges @ 0x14016EDB4 (EQoSpPolicyComparePortRanges.c)
 *     EQoSpPolicyCountNonWildcardTuples @ 0x14016EE6C (EQoSpPolicyCountNonWildcardTuples.c)
 *     EQoSpPolicyDetectConflict @ 0x14016EEE4 (EQoSpPolicyDetectConflict.c)
 *     EQoSCompareProfilePriorities @ 0x140172E04 (EQoSCompareProfilePriorities.c)
 */

__int64 __fastcall EQoSCompareNetPolicyPriority(char a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // r10
  unsigned int v12; // eax
  unsigned int v13; // r9d
  bool v14; // cf
  bool v15; // cc
  unsigned int v16; // eax
  unsigned int v17; // r9d
  __int64 result; // rax
  __int64 v19; // r14
  unsigned int v20; // ebp

  v4 = *(_DWORD *)(a2 + 24);
  v5 = 0;
  *a4 = 0;
  if ( v4 < *(_DWORD *)(a3 + 24) )
    return 2LL;
  if ( v4 > *(_DWORD *)(a3 + 24) )
    return 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 128) + 20LL) < *(_DWORD *)(*(_QWORD *)(a3 + 128) + 20LL) )
    return 0LL;
  EQoSpPolicyCountNonWildcardTuples(a2);
  v10 = EQoSpPolicyCountNonWildcardTuples(a3);
  if ( v11 > v10 )
    return 0LL;
  if ( v11 < v10 )
    return 2LL;
  EQoSPrefixLengthFromAddrInfo(a2 + 68);
  v12 = EQoSPrefixLengthFromAddrInfo(a3 + 68);
  v14 = v13 < v12;
  v15 = v13 <= v12;
  if ( v13 == v12 )
  {
    EQoSPrefixLengthFromAddrInfo(a2 + 96);
    v16 = EQoSPrefixLengthFromAddrInfo(a3 + 96);
    v14 = v17 < v16;
    v15 = v17 <= v16;
  }
  if ( !v15 )
    return v5;
  if ( v14 )
    return 2;
  result = EQoSpPolicyComparePortRanges(a2, a3);
  if ( (_DWORD)result == 1 )
  {
    if ( a1 )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(a2 + 136) + 16LL));
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(a3 + 136) + 16LL));
    }
    v19 = *(_QWORD *)(a3 + 136);
    v20 = EQoSCompareProfilePriorities(*(_QWORD *)(a2 + 136), v19);
    if ( a1 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 136) + 24LL));
    }
    if ( v20 == 1 )
      *a4 = EQoSpPolicyDetectConflict(a2, a3);
    return v20;
  }
  return result;
}
