/*
 * XREFs of WfpAleSecondaryAppMetaDataSoAccessCheck
 * Callers:
 *     WfpAleProcessSocketOption
 * Callees:
 *     AleBfeEngineAccessCheck
 */

__int64 __fastcall WfpAleSecondaryAppMetaDataSoAccessCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v6; // al
  unsigned __int32 v7; // ecx
  NTSTATUS AccessStatus; // [rsp+68h] [rbp+10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+70h] [rbp+18h] BYREF

  if ( !SecondaryAppMetaDataSoSecurityDescriptor )
  {
    return AleBfeEngineAccessCheck(a1, a2, a3, a4);
  }
  v4 = *(_QWORD *)(a1 + 488);
  AccessStatus = 0;
  GrantedAccess = 0;
  GenericMapping = IoGetFileObjectGenericMapping();
  v6 = SeAccessCheckFromState(
         SecondaryAppMetaDataSoSecurityDescriptor,
         (PTOKEN_ACCESS_INFORMATION)(v4 + 224),
         0LL,
         2u,
         0,
         0LL,
         GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  v7 = AccessStatus;
  if ( v6 )
  {
    return 0;
  }
  return v7;
}
