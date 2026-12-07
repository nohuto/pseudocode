/*
 * XREFs of ?Destroy@GdiHandleManager@@SAXPEAV1@@Z
 * Callers:
 *     HmgCreate
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?Destroy@GdiHandleEntryDirectory@@SAXPEAV1@@Z
 *     GreDeleteFastMutex
 */

void __fastcall GdiHandleManager::Destroy(PVOID Buffer)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)Buffer + 3);
  if ( v2 )
  {
    GreDeleteFastMutex(v2);
  }
  GdiHandleEntryDirectory::Destroy(*((char **)Buffer + 2));
  GreDeleteFastMutex((char *)Buffer);
}
