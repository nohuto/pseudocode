/*
 * XREFs of MiSetVadFlags
 * Callers:
 *     MiAddSecureEntry
 *     MiApplyImageHotPatchRequest
 *     MiCreatePatchSectionRequest
 *     MiGetVadForHotPatchInProgress
 *     MiMapViewOfDataSection
 *     MiRemoveSecureEntry
 *     MiSecureVad
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiLockVadCore
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

__int64 __fastcall MiSetVadFlags(__int64 a1, char a2, int a3)
{
  unsigned __int8 CurrentIrql; // si
  int v7; // edi
  signed __int32 v8; // eax
  int v9; // r8d
  int v10; // ebp
  unsigned __int32 v11; // ecx
  __int64 v12; // rdx
  signed __int32 v13; // ett
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v7 = a2 & 2;
  if ( (a2 & 2) != 0 )
  {
    MiLockVadTree(3);
  }
  MiLockVadCore(a1, 1);
  v8 = *(_DWORD *)(a1 + 48);
  v9 = a2 & 1;
  v10 = a2 & 4;
  do
  {
    v11 = v8;
    if ( v9 )
    {
      v11 = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(8 * a3)) & 8;
    }
    v12 = v11;
    if ( v7 )
    {
      v11 ^= ((unsigned __int8)v11 ^ (unsigned __int8)(4 * a3)) & 4;
    }
    if ( v10 )
    {
      v12 = (v11 ^ (a3 << 23)) & 0x1800000;
      v11 ^= v12;
    }
    v13 = v8;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 48), v11, v8);
  }
  while ( v13 != v8 );
  _InterlockedAnd((volatile signed __int32 *)(a1 + 48), 0x7FFFFFFCu);
  if ( v7 )
  {
    MiUnlockVadTree(3, 0x11u);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v12) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
