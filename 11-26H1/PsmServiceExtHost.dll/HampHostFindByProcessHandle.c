/*
 * XREFs of ?HampHostFindByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 * Callers:
 *     ?HampHostFindByClient@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HamSrvTerminateHostOnProcessExit@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K1PEAXW4_HAM_TERMINATE_TYPE@@E@Z
 *     ?HamSrvTerminateSelfOnProcessExit@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXW4_HAM_TERMINATE_TYPE@@E@Z
 * Callees:
 *     ?HampHostQueryHostGenerationForProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAXPEA_K@Z
 *     ?RmHamFindHostByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

__int64 __fastcall HampHostFindByProcessHandle(
        __int64 a1,
        void *a2,
        char a3,
        struct _RM_HAM_ACTIVITY_HOST **a4,
        unsigned __int64 *a5)
{
  int HostByProcessHandle; // edi
  void *v8; // rdx
  struct _RM_HAM_ACTIVITY_HOST *v9; // rbx
  unsigned __int64 v11; // rax
  PRTL_SRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-10h] BYREF

  v13 = 0LL;
  SRWLock = 0LL;
  HostByProcessHandle = RmHamFindHostByProcessHandle(a1, a2, a3, &SRWLock);
  if ( HostByProcessHandle < 0 )
  {
    v9 = (struct _RM_HAM_ACTIVITY_HOST *)SRWLock;
  }
  else
  {
    v8 = a2;
    v9 = (struct _RM_HAM_ACTIVITY_HOST *)SRWLock;
    HostByProcessHandle = HampHostQueryHostGenerationForProcess(SRWLock, v8, &v13);
    if ( HostByProcessHandle >= 0 )
    {
      v11 = v13;
      *a4 = v9;
      v9 = 0LL;
      HostByProcessHandle = 0;
      *a5 = v11;
    }
  }
  if ( v9 )
  {
    RmHamHostDereference(v9);
  }
  return (unsigned int)HostByProcessHandle;
}
