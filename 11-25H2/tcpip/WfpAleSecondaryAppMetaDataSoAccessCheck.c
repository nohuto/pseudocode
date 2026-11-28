/*
 * XREFs of WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1401241B0
 * Callers:
 *     WfpAleProcessSocketOption @ 0x14011DCD8 (WfpAleProcessSocketOption.c)
 * Callees:
 *     AleBfeEngineAccessCheck @ 0x1400235DC (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall WfpAleSecondaryAppMetaDataSoAccessCheck(__int64 a1)
{
  __int64 v1; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v3; // al
  unsigned int v4; // ecx
  NTSTATUS AccessStatus; // [rsp+68h] [rbp+10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+70h] [rbp+18h] BYREF

  if ( !SecondaryAppMetaDataSoSecurityDescriptor )
    return AleBfeEngineAccessCheck(a1);
  v1 = *(_QWORD *)(a1 + 488);
  AccessStatus = 0;
  GrantedAccess = 0;
  GenericMapping = IoGetFileObjectGenericMapping();
  v3 = SeAccessCheckFromState(
         SecondaryAppMetaDataSoSecurityDescriptor,
         (PTOKEN_ACCESS_INFORMATION)(v1 + 224),
         0LL,
         2u,
         0,
         0LL,
         GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  v4 = AccessStatus;
  if ( v3 )
    return 0;
  return v4;
}
