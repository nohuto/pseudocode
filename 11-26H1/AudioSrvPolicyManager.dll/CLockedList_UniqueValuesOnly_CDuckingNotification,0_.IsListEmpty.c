/*
 * XREFs of ?IsListEmpty@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAAHXZ
 * Callers:
 *     ?NotifyFilteredClientsAutoDuck@CDuckingManager@@AEAAJPEBG0K@Z
 *     ?NotifyFilteredClientsAutoUnduck@CDuckingManager@@AEAAJPEBG@Z
 *     ?NotifyUnfilteredClientsAutoDuck@CDuckingManager@@AEAAJPEBGK@Z
 *     ?NotifyUnfilteredClientsAutoUnduck@CDuckingManager@@AEAAJPEBG@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CLockedList_UniqueValuesOnly<CDuckingNotification,0>::IsListEmpty(
        LPCRITICAL_SECTION lpCriticalSection)
{
  BOOL v2; // edi

  EnterCriticalSection(lpCriticalSection);
  v2 = lpCriticalSection[1].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)&lpCriticalSection[1].LockCount;
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return v2;
}
