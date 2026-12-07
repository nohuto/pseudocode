/*
 * XREFs of KiQueueTebUpdateApc
 * Callers:
 *     ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 *     KiSetAffinityThread
 * Callees:
 *     KiInsertQueueApc
 *     KiSignalThreadForApc
 */

char __fastcall KiQueueTebUpdateApc(__int64 a1, char a2)
{
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 v3; // rbx
  char result; // al

  CurrentPrcb = KeGetCurrentPrcb();
  v3 = a1 + 1824;
  if ( *(_QWORD *)(a1 + 240) && (*(_DWORD *)(a1 + 116) & 0x4000) != 0 && !*(_BYTE *)(a1 + 1906) )
  {
    *(_BYTE *)(a1 + 1906) = 1;
    KiInsertQueueApc(a1 + 1824);
    return KiSignalThreadForApc((__int64)CurrentPrcb, v3, a2, 1);
  }
  return result;
}
