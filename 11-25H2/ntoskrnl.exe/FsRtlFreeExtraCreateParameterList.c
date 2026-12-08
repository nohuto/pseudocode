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
  UNICODE_STRING *v5; // r14
  __int64 Buffer; // rbp
  void (__fastcall *v7)(__int64, LPCGUID); // rax
  _NPAGED_LOOKASIDE_LIST *v8; // rcx
  wchar_t **p_Buffer; // rdx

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
    v5 = (UNICODE_STRING *)&Flink[4];
    v4->Blink = p_EcpList;
    Buffer = 0LL;
    Flink->Blink = 0LL;
    Flink->Flink = 0LL;
    v7 = (void (__fastcall *)(__int64, LPCGUID))Flink[2].Flink;
    if ( v7 )
    {
      if ( v7 == IopSymlinkCleanupECP )
      {
        IopSymlinkFreeRelatedMountPointChain(v5);
      }
      else
      {
        guard_dispatch_icall_no_overrides((__int64)v5, &v5[-3]);
      }
    }
    if ( ((__int64)v5[-2].Buffer & 0x20) != 0 && FltMgrCallbacks )
    {
      Buffer = (__int64)v5[-1].Buffer;
      guard_dispatch_icall_no_overrides(Buffer, v5);
    }
    v8 = *(_NPAGED_LOOKASIDE_LIST **)&v5[-1].Length;
    if ( v8 )
    {
      p_Buffer = &v5[-5].Buffer;
      if ( ((__int64)v5[-2].Buffer & 0x40) != 0 )
      {
        ExFreeToNPagedLookasideList(v8, p_Buffer);
      }
      else
      {
        ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v8, p_Buffer);
      }
    }
    else
    {
      ExFreePoolWithTag(&v5[-5].Buffer, 0);
    }
    if ( Buffer )
    {
      guard_dispatch_icall_no_overrides(Buffer);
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
