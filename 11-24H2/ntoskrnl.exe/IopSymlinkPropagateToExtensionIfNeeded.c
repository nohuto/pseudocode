/*
 * XREFs of IopSymlinkPropagateToExtensionIfNeeded
 * Callers:
 *     IopParseDevice
 * Callees:
 *     ExFreePoolWithTag
 *     FsRtlAllocateExtraCreateParameterFromLookasideList
 *     FsRtlFreeExtraCreateParameter
 *     IopAllocateFileObjectExtension
 *     IopSetTypeSpecificFoExtension
 *     IopSymlinkFreeRelatedMountPointChain
 *     IopSymlinkInitializeSymlinkInfo
 *     IopSymlinkRemoveECP
 */

__int64 __fastcall IopSymlinkPropagateToExtensionIfNeeded(PFILE_OBJECT a1, _ECP_LIST *a2, const void **a3)
{
  UNICODE_STRING *v5; // rdi
  struct _FILE_OBJECT *RelatedFileObject; // rax
  int v7; // esi
  wchar_t *Buffer; // rcx
  wchar_t *v10; // rbx
  _QWORD *FileObjectExtension; // rcx
  __int64 v12; // rbp
  unsigned int v13; // edi
  __int16 v14; // dx
  PVOID EcpContext; // [rsp+78h] [rbp+10h] BYREF

  EcpContext = 0LL;
  v5 = 0LL;
  if ( a2 )
  {
    IopSymlinkRemoveECP(a2, &EcpContext);
    v5 = (UNICODE_STRING *)EcpContext;
    if ( EcpContext )
    {
      if ( (*((_BYTE *)EcpContext + 2) & 1) == 0 )
      {
        goto LABEL_4;
      }
      goto LABEL_15;
    }
  }
  RelatedFileObject = a1->RelatedFileObject;
  if ( !RelatedFileObject )
  {
LABEL_4:
    v7 = 0;
    goto LABEL_5;
  }
  FileObjectExtension = RelatedFileObject->FileObjectExtension;
  if ( !FileObjectExtension || (v12 = FileObjectExtension[6]) == 0 )
  {
    v5 = (UNICODE_STRING *)EcpContext;
    goto LABEL_4;
  }
  v13 = *(unsigned __int16 *)(v12 + 16) + *(unsigned __int16 *)a3 + 2;
  if ( v13 >= 0xFFFF )
  {
    v7 = -1073741562;
    goto LABEL_22;
  }
  v7 = FsRtlAllocateExtraCreateParameterFromLookasideList(
         &IopSymlinkECPGuid,
         (unsigned __int16)v13 + 32,
         0,
         (PFSRTL_EXTRA_CREATE_PARAMETER_CLEANUP_CALLBACK)IopSymlinkCleanupECP,
         &IopSymlinkInfoLookasideList,
         &EcpContext);
  if ( v7 < 0 )
  {
LABEL_22:
    v5 = (UNICODE_STRING *)EcpContext;
    goto LABEL_5;
  }
  v14 = v13 + 32;
  v5 = (UNICODE_STRING *)EcpContext;
  IopSymlinkInitializeSymlinkInfo(
    (__int64)EcpContext,
    v14,
    a3[1],
    *(_WORD *)a3,
    0,
    *(void **)(v12 + 24),
    *(_WORD *)(v12 + 16),
    *(_WORD *)(v12 + 4),
    *(_WORD *)(v12 + 2),
    0LL);
  v5->Length = *(_WORD *)v12 + v5[1].Length - *(_WORD *)(v12 + 16);
LABEL_15:
  EcpContext = 0LL;
  v7 = IopAllocateFileObjectExtension(a1, (__int64 **)&EcpContext, 0);
  if ( v7 >= 0 )
  {
    v7 = IopSetTypeSpecificFoExtension((__int64)EcpContext, 5u, (signed __int64)v5);
    if ( v7 >= 0 )
    {
      IopSymlinkFreeRelatedMountPointChain(v5);
      return (unsigned int)v7;
    }
  }
LABEL_5:
  if ( v5 )
  {
    Buffer = v5->Buffer;
    if ( Buffer )
    {
      do
      {
        v10 = (wchar_t *)*((_QWORD *)Buffer + 1);
        ExFreePoolWithTag(Buffer, 'iSoI');
        Buffer = v10;
      }
      while ( v10 );
    }
    v5->Buffer = 0LL;
    FsRtlFreeExtraCreateParameter(v5);
  }
  return (unsigned int)v7;
}
