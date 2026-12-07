/*
 * XREFs of ??0CEResourceLockExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@@Z
 * Callers:
 *     ?AddDelayZoneToList@DelayZonePalmRejection@@QEAAKPEAXUtagRECT@@01H@Z
 *     ?RemoveDelayZoneFromList@DelayZonePalmRejection@@QEAA_NK@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 */

CEResourceLockExclusiveIfNeeded *__fastcall CEResourceLockExclusiveIfNeeded::CEResourceLockExclusiveIfNeeded(
        CEResourceLockExclusiveIfNeeded *this,
        PERESOURCE *a2)
{
  bool IsLockedShared; // al

  *(_QWORD *)this = a2;
  IsLockedShared = tagDomLock::IsLockedShared(a2);
  *((_BYTE *)this + 8) = IsLockedShared;
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceExclusive(**(PERESOURCE **)this);
  }
  return this;
}
