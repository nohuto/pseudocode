/*
 * XREFs of CiReleaseTaskIndexListLock
 * Callers:
 *     CiTaskIndexDereference
 * Callees:
 *     <none>
 */

void CiReleaseTaskIndexListLock()
{
  unk_140009218 = 0LL;
  ExReleasePushLockExclusiveEx(&CiTaskIndexListLock, 0);
}
