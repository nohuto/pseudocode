/*
 * XREFs of VrpUnloadDifferencingHive
 * Callers:
 *     VrpCleanupNamespace
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 * Callees:
 *     VrpBecomeDiffHiveEntryTransitionOwner
 *     VrpDecrementDiffHiveEntryHardRefCount
 *     VrpDereferenceDiffHiveEntry
 *     VrpFindDiffHiveEntryForMountPoint
 *     VrpIncrementDiffHiveEntryHardRefCount
 *     VrpLockDiffHiveEntry
 *     VrpRelinquishDiffHiveEntryTransitionOwner
 *     VrpUnlockDiffHiveEntry
 *     ZwUnloadKey
 *     ZwUnloadKey2
 */

__int64 __fastcall VrpUnloadDifferencingHive(UNICODE_STRING *a1)
{
  __int64 DiffHiveEntryForMountPoint; // rax
  __int64 v3; // rbx
  char v4; // al
  char v5; // si
  NTSTATUS v6; // edi
  OBJECT_ATTRIBUTES TargetKey; // [rsp+20h] [rbp-30h] BYREF

  memset(&TargetKey, 0, 44);
  DiffHiveEntryForMountPoint = VrpFindDiffHiveEntryForMountPoint(a1);
  v3 = DiffHiveEntryForMountPoint;
  if ( DiffHiveEntryForMountPoint )
  {
    VrpLockDiffHiveEntry(DiffHiveEntryForMountPoint);
    if ( VrpDecrementDiffHiveEntryHardRefCount(v3) )
    {
      v4 = VrpBecomeDiffHiveEntryTransitionOwner(v3);
      *(_DWORD *)(v3 + 56) &= ~1u;
      v5 = v4;
      VrpUnlockDiffHiveEntry(v3);
      TargetKey.RootDirectory = 0LL;
      TargetKey.Length = 48;
      *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
      TargetKey.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      TargetKey.ObjectName = a1;
      v6 = ZwUnloadKey(&TargetKey);
      if ( v6 < 0 )
      {
        v6 = ZwUnloadKey2(&TargetKey, 1u);
      }
      VrpLockDiffHiveEntry(v3);
      if ( v6 < 0 )
      {
        *(_DWORD *)(v3 + 56) |= 1u;
        VrpIncrementDiffHiveEntryHardRefCount(v3);
      }
      if ( v5 )
      {
        VrpRelinquishDiffHiveEntryTransitionOwner(v3);
      }
    }
    else
    {
      v6 = 0;
    }
    VrpUnlockDiffHiveEntry(v3);
    VrpDereferenceDiffHiveEntry((volatile signed __int64 *)v3);
  }
  else
  {
    return (unsigned int)-1073741772;
  }
  return (unsigned int)v6;
}
