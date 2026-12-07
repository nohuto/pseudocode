/*
 * XREFs of MiUnlockPoolCommitWs
 * Callers:
 *     MiCommitPoolMemory
 *     MiFillPoolCommitPageTable
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiUnlockPoolCommitWs(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rbx

  v1 = *(_QWORD *)(a1 + 88);
  if ( v1 )
  {
    MiUnlockPageTable(*(_QWORD *)(a1 + 72), v1);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  LOBYTE(v1) = 17;
  result = MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 72), v1);
  v5 = *(unsigned __int8 *)(a1 + 103);
  if ( (_BYTE)v5 != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = *(_BYTE *)(a1 + 103);
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    __writecr8(v5);
  }
  return result;
}
