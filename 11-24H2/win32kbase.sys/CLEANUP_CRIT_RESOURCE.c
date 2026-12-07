/*
 * XREFs of ?CLEANUP_CRIT_RESOURCE@@YAXAEAPEAU_FAST_ERESOURCE@@@Z
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 *     InitCreateUserCrit
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall CLEANUP_CRIT_RESOURCE(struct _FAST_ERESOURCE **a1)
{
  ExDeleteFastResource((__int64)*a1);
  GreDeleteFastMutex((char *)*a1);
  *a1 = 0LL;
}
