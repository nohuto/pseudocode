/*
 * XREFs of VfAvlEnumerateNodes
 * Callers:
 *     VfSuspectDriversGetVerifierInformation
 *     VfTargetFreeContiguousMemory
 *     ViTargetWMIDeregister
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlEnumerateGenericTableAvl
 *     ViAvlAcquireTableLockAtDpcLevelSafe
 *     ViAvlRaiseIrqlSafe
 *     ViAvlReleaseTableLockFromDpcLevel
 */

__int64 __fastcall VfAvlEnumerateNodes(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // ebp
  __int64 i; // rbx
  __int64 v6; // rdi
  BOOLEAN j; // dl
  PVOID v8; // rax

  result = ViAvlRaiseIrqlSafe(a2);
  v4 = dword_140F04B98;
  for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
  {
    v6 = 192 * i;
    ViAvlAcquireTableLockAtDpcLevelSafe(192 * i + qword_140F04B90, a2);
    for ( j = 1; ; j = 0 )
    {
      v8 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v6 + qword_140F04B90), j);
      if ( !v8 )
      {
        break;
      }
      result = guard_dispatch_icall_no_overrides(v8);
      if ( !(_DWORD)result )
      {
        return result;
      }
    }
    result = ViAvlReleaseTableLockFromDpcLevel(v6 + qword_140F04B90, a2);
  }
  return result;
}
