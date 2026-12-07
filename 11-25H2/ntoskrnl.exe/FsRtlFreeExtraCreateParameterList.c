/*
 * XREFs of FsRtlFreeExtraCreateParameterList
 * Callers:
 *     IopCreateFile
 *     IopSymlinkAllocateAndAddECP
 *     NtCreateUserProcess
 *     PspCreateUserProcessEcp
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 *     IopSymlinkFreeRelatedMountPointChain
 */

void __stdcall FsRtlFreeExtraCreateParameterList(PECP_LIST EcpList)
{
  _LIST_ENTRY *p_EcpList; // rbx
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v4; // rcx
  __int64 v5; // r14
  __int64 v6; // rbp
  void (__cdecl *v7)(PVOID, LPCGUID); // rax
  _NPAGED_LOOKASIDE_LIST *v8; // rcx
  void *v9; // rdx

  p_EcpList = &EcpList->EcpList;
  while ( 1 )
  {
    Flink = p_EcpList->Flink;
    if ( p_EcpList->Flink == p_EcpList )
    {
      break;
    }
    if ( Flink->Blink != p_EcpList || (v4 = Flink->Flink, Flink->Flink->Blink != Flink) )
    {
      __fastfail(3u);
    }
    p_EcpList->Flink = v4;
    v5 = (__int64)&Flink[4];
    v4->Blink = p_EcpList;
    v6 = 0LL;
    Flink->Blink = 0LL;
    Flink->Flink = 0LL;
    v7 = (void (__cdecl *)(PVOID, LPCGUID))Flink[2].Flink;
    if ( v7 )
    {
      if ( v7 == IopSymlinkCleanupECP )
      {
        IopSymlinkFreeRelatedMountPointChain(v5);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v5, v5 - 48);
      }
    }
    if ( (*(_DWORD *)(v5 - 24) & 0x20) != 0 && FltMgrCallbacks )
    {
      v6 = *(_QWORD *)(v5 - 8);
      guard_dispatch_icall_no_overrides(v6, v5);
    }
    v8 = *(_NPAGED_LOOKASIDE_LIST **)(v5 - 16);
    if ( v8 )
    {
      v9 = (void *)(v5 - 72);
      if ( (*(_DWORD *)(v5 - 24) & 0x40) != 0 )
      {
        ExFreeToNPagedLookasideList(v8, v9);
      }
      else
      {
        ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v8, v9);
      }
    }
    else
    {
      ExFreePoolWithTag((PVOID)(v5 - 72), 0);
    }
    if ( v6 )
    {
      guard_dispatch_icall_no_overrides(v6);
    }
  }
  if ( (EcpList->Flags & 4) != 0 )
  {
    ExFreeToPagedLookasideList(&FsRtlEcpListLookaside, EcpList);
  }
  else
  {
    ExFreePoolWithTag(EcpList, 0);
  }
}
