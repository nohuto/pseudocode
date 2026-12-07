/*
 * XREFs of ?RmHamFindHostByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampDepGroupAddProcessDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1@Z
 *     ?HampDepGroupRemoveProcessDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1@Z
 *     ?HampHostFindByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HamSrvCreateActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEA_K@Z
 *     ?HamSrvQueryTaskCompletionsForTerminateGraph@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEA_K@Z
 *     ?RmAvailabilityCheck@ResourceManager@ExecutionModel@@QEAAJKPEAU_ResourceInfo@2@W4Enum@Priority@2@K@Z
 *     ?RmHamFindHostByPid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostFindByHostId@@YAJPEAU_RM_SERVICE_GLOBALS@@_KW4_HOST_GROUP@@PEAPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     CempGetTokenHostInfo
 *     memset_0
 */

__int64 __fastcall RmHamFindHostByProcessHandle(__int64 a1, void *a2, char a3, _QWORD *a4)
{
  NTSTATUS TokenHostInfo; // ebx
  int v10; // eax
  char *v11; // rdi
  HANDLE TokenHandle; // [rsp+20h] [rbp-268h] BYREF
  PVOID P; // [rsp+28h] [rbp-260h] BYREF
  char v14[544]; // [rsp+30h] [rbp-258h] BYREF
  __int64 v15; // [rsp+250h] [rbp-38h]

  memset_0(v14, 0, 0x228uLL);
  P = 0LL;
  TokenHandle = 0LL;
  TokenHostInfo = NtOpenProcessToken(a2, 8u, &TokenHandle);
  if ( TokenHostInfo >= 0 )
  {
    TokenHostInfo = CempGetTokenHostInfo(TokenHandle, v14);
  }
  if ( TokenHandle )
  {
    NtClose(TokenHandle);
  }
  if ( TokenHostInfo >= 0 )
  {
    v10 = RmpActivityHostFindByHostId(a1 - 2360, v15, a3, (char **)&P);
    v11 = (char *)P;
    TokenHostInfo = v10;
    if ( v10 >= 0 )
    {
      RmpAcquireGlobalLock();
      if ( (unsigned int)RmHamHostReferenceUnsafe((struct _RM_HAM_ACTIVITY_HOST *)(v11 + 56)) )
      {
        RmpReleaseGlobalLock();
        *a4 = v11 + 56;
        TokenHostInfo = 0;
      }
      else
      {
        TokenHostInfo = STATUS_NOT_FOUND;
        RmpReleaseGlobalLock();
      }
    }
    if ( v11 )
    {
      RmpObjectRelease(v11);
    }
  }
  return (unsigned int)TokenHostInfo;
}
