/*
 * XREFs of EQoSpCleanupNetPolicyBlocks @ 0x1401372F4
 * Callers:
 *     EQoSpTrimUserPolicyList @ 0x1401336D8 (EQoSpTrimUserPolicyList.c)
 * Callees:
 *     EQoSpDeleteNetPolicyBlock @ 0x14016E668 (EQoSpDeleteNetPolicyBlock.c)
 */

__int64 __fastcall EQoSpCleanupNetPolicyBlocks(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v5; // rcx
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 40);
  v3 = *(_QWORD **)(a1 + 40);
  while ( v3 != v2 )
  {
    v5 = v3;
    v3 = (_QWORD *)*v3;
    if ( !a2 || a2 == v5[2] )
      result = EQoSpDeleteNetPolicyBlock(v5);
  }
  return result;
}
