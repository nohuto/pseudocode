/*
 * XREFs of FsRtlFreeExtraCreateParameter
 * Callers:
 *     FsRtlpAttachOplockKey
 *     FsRtlpCleanupEcps
 *     IopCreateFile
 *     IopDeleteFileObjectExtension
 *     IopGraftName
 *     IopSymlinkAllocateAndAddECP
 *     IopSymlinkPropagateToExtensionIfNeeded
 *     IopSymlinkUpdateECP
 *     PspCreateUserProcessEcp
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 *     IopSymlinkFreeRelatedMountPointChain
 */

void __stdcall FsRtlFreeExtraCreateParameter(PVOID EcpContext)
{
  void (__fastcall *v1)(__int64, LPCGUID); // rax
  __int64 v2; // rdi
  _NPAGED_LOOKASIDE_LIST *v4; // rcx
  char *v5; // rdx

  v1 = (void (__fastcall *)(__int64, LPCGUID))*((_QWORD *)EcpContext - 4);
  v2 = 0LL;
  if ( v1 )
  {
    if ( v1 == IopSymlinkCleanupECP )
    {
      IopSymlinkFreeRelatedMountPointChain((UNICODE_STRING *)EcpContext);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)EcpContext, (char *)EcpContext - 48);
    }
  }
  if ( (*((_DWORD *)EcpContext - 6) & 0x20) != 0 && FltMgrCallbacks )
  {
    v2 = *((_QWORD *)EcpContext - 1);
    guard_dispatch_icall_no_overrides(v2, EcpContext);
  }
  v4 = (_NPAGED_LOOKASIDE_LIST *)*((_QWORD *)EcpContext - 2);
  if ( v4 )
  {
    v5 = (char *)EcpContext - 72;
    if ( (*((_DWORD *)EcpContext - 6) & 0x40) != 0 )
    {
      ExFreeToNPagedLookasideList(v4, v5);
    }
    else
    {
      ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v4, v5);
    }
  }
  else
  {
    ExFreePoolWithTag((char *)EcpContext - 72, 0);
  }
  if ( v2 )
  {
    guard_dispatch_icall_no_overrides(v2);
  }
}
