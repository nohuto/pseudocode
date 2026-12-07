/*
 * XREFs of MiLockAweVadsExclusive
 * Callers:
 *     MiCloneVads
 *     MiCreateProcessDefaultAweInfo
 *     MiRemoveUserPhysicalPagesView
 *     MmSetGraphicsPtes
 * Callees:
 *     ExAcquireAutoExpandPushLockExclusive
 */

void __fastcall MiLockAweVadsExclusive(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 1040LL);
  --*(_WORD *)(a1 + 486);
  ExAcquireAutoExpandPushLockExclusive(v2 + 1112, 0LL);
}
