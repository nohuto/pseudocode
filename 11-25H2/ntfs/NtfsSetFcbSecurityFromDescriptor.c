/*
 * XREFs of NtfsSetFcbSecurityFromDescriptor @ 0x14028D6C8
 * Callers:
 *     NtfsLoadSecurityDescriptor @ 0x140191FA0 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsModifySecurity @ 0x1401D5E5C (NtfsModifySecurity.c)
 *     NtfsAssignSecurity @ 0x14024D6AC (NtfsAssignSecurity.c)
 * Callees:
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1401D8860 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1402455D0 (AddCachedSharedSecurityUnsafe.c)
 */

void __fastcall NtfsSetFcbSecurityFromDescriptor(__int64 a1, __int64 a2, void *a3, ULONG a4, char a5, char a6)
{
  volatile signed __int32 *SharedSecurityFromDescriptorUnsafe; // rax

  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a3, a4, a5, a6);
  *(_QWORD *)(a2 + 208) = SharedSecurityFromDescriptorUnsafe;
  if ( *((_DWORD *)SharedSecurityFromDescriptorUnsafe + 3) )
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 96), (__int64)SharedSecurityFromDescriptorUnsafe);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
}
