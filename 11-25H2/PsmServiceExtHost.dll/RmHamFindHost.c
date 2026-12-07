/*
 * XREFs of ?RmHamFindHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampDepGroupAddDynamicDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_K1PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?HampDepGroupRemoveDynamicDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_K1@Z
 *     ?HampHostTrySetPpleCommitTarget@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K@Z
 *     ?HamSrvCreateActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEA_K@Z
 *     ?HamSrvCreateActivityInternal@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 *     ?HamSrvQueryHostStateSummary@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAU_HAM_HOST_STATE_SUMMARY@@@Z
 *     ?HamSrvTerminateHostForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HAM_TERMINATE_REASON@@@Z
 *     ?HamSrvTerminateHostOnProcessExit@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K1PEAXW4_HAM_TERMINATE_TYPE@@E@Z
 *     ?RmSrvHostTrySetCommitTargetForPple@@YAJPEAU_RM_SERVICE_GLOBALS@@_KK1@Z
 *     BiHamExtHostQueryResourceUsage
 * Callees:
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

__int64 __fastcall RmHamFindHost(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  _RTL_SRWLOCK *v4; // rbp
  __int64 v9; // rdi
  unsigned int v10; // r13d
  __int64 v11; // r10
  int v12; // ebx
  __int64 v13; // r14
  __int64 v14; // r11
  __int64 v15; // rcx

  v4 = (_RTL_SRWLOCK *)(a1 - 2216);
  v9 = 0LL;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 - 2216));
  v10 = *(_DWORD *)(a1 - 2228);
  v11 = 0LL;
  v12 = -1073741275;
  v13 = -1LL << (v10 & 0x1F);
  v14 = v13 & (HIBYTE(a2)
             + 37
             * (BYTE6(a2)
              + 37
              * (BYTE5(a2)
               + 37
               * (BYTE4(a2)
                + 37 * (BYTE3(a2) + 37 * (BYTE2(a2) + 37 * (BYTE1(a2) + 37 * ((unsigned __int8)a2 + 11623883LL))))))));
LABEL_2:
  if ( v11 )
  {
    goto LABEL_5;
  }
  if ( v10 >> 5 )
  {
    v11 = *(_QWORD *)(a1 - 2224)
        + 8LL
        * ((37
          * (BYTE6(v14)
           + 37
           * (BYTE5(v14)
            + 37
            * (BYTE4(v14)
             + 37 * (BYTE3(v14) + 37 * (BYTE2(v14) + 37 * (BYTE1(v14) + 37 * ((unsigned __int8)v14 + 11623883)))))))
          + HIBYTE(v14)) & ((v10 >> 5) - 1));
LABEL_5:
    while ( 1 )
    {
      v11 = *(_QWORD *)v11;
      if ( (v11 & 1) != 0 )
      {
        break;
      }
      if ( v14 == (v13 & *(_QWORD *)(v11 + 8)) )
      {
        if ( !v11 )
        {
          break;
        }
        if ( a2 == *(_QWORD *)(v11 + 32) )
        {
          v12 = 0;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 + 16)) <= 1 )
          {
            __fastfail(0xEu);
          }
          v9 = v11;
          break;
        }
        goto LABEL_2;
      }
    }
  }
  RtlReleaseSRWLockShared(v4);
  if ( v12 >= 0 )
  {
    if ( *(_BYTE *)(v9 + 656) == a3 || a3 == 2 )
    {
      RmpAcquireGlobalLock();
      if ( (unsigned int)RmHamHostReferenceUnsafe((struct _RM_HAM_ACTIVITY_HOST *)(v9 + 64)) )
      {
        *a4 = v15;
        v12 = 0;
      }
      else
      {
        v12 = -1073741275;
      }
      RmpReleaseGlobalLock();
    }
    else
    {
      v12 = -1073741776;
    }
    if ( v9 )
    {
      RmpObjectRelease((char *)v9);
    }
  }
  return (unsigned int)v12;
}
