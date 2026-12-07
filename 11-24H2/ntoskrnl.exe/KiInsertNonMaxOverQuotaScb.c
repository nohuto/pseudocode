/*
 * XREFs of ?KiInsertNonMaxOverQuotaScb@@YAXPEAU_KSCB@@PEAU_KPRCB@@E@Z
 * Callers:
 *     KiAddThreadToScbQueue
 *     KiTransitionSchedulingGroupGeneration
 * Callees:
 *     ?KiInsertSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 */

void __fastcall KiInsertNonMaxOverQuotaScb(struct _KSCB *a1, struct _KPRCB *a2, char a3)
{
  unsigned __int16 PrcbLockFlags; // ax

  do
  {
    PrcbLockFlags = a1->PrcbLockFlags;
    if ( (PrcbLockFlags & 2) != 0 )
    {
      break;
    }
    if ( (PrcbLockFlags & 1) != 0 )
    {
      KiResortScbQueue(a2, a1, 0);
    }
    else
    {
      KiInsertSchedulingGroupQueue(a2, a1, a3);
    }
    a1 = a1->Parent;
  }
  while ( a1 );
}
