/*
 * XREFs of KiAbCrossThreadRelease
 * Callers:
 *     KeAbCrossThreadDelete
 *     KeAbCrossThreadRelease
 * Callees:
 *     KiAbEntryRemoveFromTree
 *     KiAbThreadRemoveBoostsSlow
 */

__int64 __fastcall KiAbCrossThreadRelease(__int64 a1, __int64 a2, struct _KTHREAD *a3)
{
  int v6; // r8d
  __int64 result; // rax

  KiAbEntryRemoveFromTree((_KLOCK_ENTRY *)a2, a2);
  v6 = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a2 + 80) = 0;
  *(_BYTE *)(a2 + 10) = 0;
  if ( v6 )
  {
    KiAbThreadRemoveBoostsSlow(a3, a1, v6, 0LL);
  }
  *(_QWORD *)a2 = 0LL;
  result = 88LL * (*(_BYTE *)(a2 + 8) & 0x3F);
  _InterlockedOr16((volatile signed __int16 *)(a2 - result - 6), (unsigned __int8)(1 << (*(_BYTE *)(a2 + 8) & 0x3F)));
  return result;
}
