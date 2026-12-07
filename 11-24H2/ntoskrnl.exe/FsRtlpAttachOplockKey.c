/*
 * XREFs of FsRtlpAttachOplockKey
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlOplockBreakH2
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     __security_check_cookie
 *     FsRtlAcknowledgeEcp
 *     FsRtlFindExtraCreateParameter
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlRemoveExtraCreateParameter
 *     IoGetIrpExtraCreateParameter
 *     IoSetOplockKeyContext
 */

__int64 __fastcall FsRtlpAttachOplockKey(IRP *a1)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _QWORD *FileObjectExtension; // r8
  __int64 v3; // rdx
  _ECP_LIST *v4; // rbx
  _ECP_LIST *v5; // rcx
  unsigned int v7; // edi
  PVOID EcpContext; // [rsp+20h] [rbp-28h] BYREF
  struct _ECP_LIST *ExtraCreateParameter[2]; // [rsp+28h] [rbp-20h] BYREF

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction )
  {
    return 0LL;
  }
  FileObjectExtension = CurrentStackLocation->FileObject->FileObjectExtension;
  if ( FileObjectExtension )
  {
    v3 = FileObjectExtension[7];
    if ( v3 )
    {
      if ( (*(_BYTE *)(v3 + 2) & 3) != 0 )
      {
        return 0LL;
      }
    }
  }
  EcpContext = 0LL;
  ExtraCreateParameter[0] = 0LL;
  IoGetIrpExtraCreateParameter(a1, ExtraCreateParameter);
  v4 = ExtraCreateParameter[0];
  if ( !ExtraCreateParameter[0] )
  {
    return 0LL;
  }
  v5 = ExtraCreateParameter[0];
  *(GUID *)ExtraCreateParameter = GUID_ECP_DUAL_OPLOCK_KEY;
  if ( FsRtlFindExtraCreateParameter(v5, (LPCGUID)ExtraCreateParameter, &EcpContext, 0LL) )
  {
    *(GUID *)ExtraCreateParameter = GUID_ECP_OPLOCK_KEY;
    if ( FsRtlRemoveExtraCreateParameter(v4, (LPCGUID)ExtraCreateParameter, &EcpContext, 0LL) )
    {
      return 0LL;
    }
    v7 = IoSetOplockKeyContext((__int64)CurrentStackLocation->FileObject, (__int128 *)EcpContext, 1u);
    FsRtlFreeExtraCreateParameter(EcpContext);
  }
  else
  {
    v7 = IoSetOplockKeyContext((__int64)CurrentStackLocation->FileObject, (__int128 *)EcpContext, 2u);
    FsRtlAcknowledgeEcp(EcpContext);
  }
  if ( v7 == -1073741823 )
  {
    return 0;
  }
  return v7;
}
