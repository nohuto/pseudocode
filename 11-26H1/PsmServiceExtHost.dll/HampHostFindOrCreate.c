/*
 * XREFs of ?HampHostFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HamSrvCreateActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEA_K@Z
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 *     PsmHamRegisterProcess
 * Callees:
 *     ?HampAppFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@KPEAPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppInfoInitialize@@YAXPEBGPEAEKKPEAU_HAM_APPLICATION_INFO@@@Z
 *     ?HampAppQueueTerminate@@YAXPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampHostCheckCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamFindOrCreateActivityHost@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@KW4_HOST_GROUP@@PEAPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     memcmp_0
 *     memset_0
 */

__int64 __fastcall HampHostFindOrCreate(_RTL_SRWLOCK *a1, __int64 a2, unsigned int a3, char a4, _RTL_SRWLOCK **a5)
{
  _RTL_SRWLOCK *v8; // rsi
  __int64 v9; // r13
  struct _RM_HAM_ACTIVITY_HOST *v10; // r14
  __int64 v11; // rdi
  __int64 v12; // r8
  int v13; // ebx
  unsigned int Ptr_high; // r11d
  __int64 v15; // r10
  __int64 v16; // r9
  struct _RM_SERVICE_GLOBALS *v17; // r13
  struct _RM_HAM_ACTIVITY_HOST *v18; // rcx
  const wchar_t *v19; // rbx
  int v21; // ebx
  ULONG v22; // eax
  int v23; // eax
  struct _HAM_APPLICATION *v24; // rdi
  int v25; // edx
  char *v26; // r14
  struct _HAM_APPLICATION *v29; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_SRWLOCK *v31; // [rsp+58h] [rbp-A8h]
  _RTL_SRWLOCK **v32; // [rsp+60h] [rbp-A0h]
  _BYTE v33[544]; // [rsp+70h] [rbp-90h] BYREF

  v32 = a5;
  v8 = 0LL;
  memset_0(v33, 0, 0x218uLL);
  v9 = *(_QWORD *)(a2 + 544);
  P = 0LL;
  v29 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v31 = a1 - 295;
  RtlAcquireSRWLockShared(a1 - 291);
  v12 = 0LL;
  v13 = -1073741275;
  Ptr_high = HIDWORD(a1[-293].Ptr);
  v15 = -1LL << (Ptr_high & 0x1F);
  v16 = v15 & (HIBYTE(v9)
             + 37
             * (BYTE6(v9)
              + 37
              * (BYTE5(v9)
               + 37
               * (BYTE4(v9)
                + 37 * (BYTE3(v9) + 37 * (BYTE2(v9) + 37 * (BYTE1(v9) + 37 * ((unsigned __int8)v9 + 11623883LL))))))));
LABEL_2:
  if ( v12 )
  {
    goto LABEL_5;
  }
  if ( Ptr_high >> 5 )
  {
    v12 = (__int64)a1[-292].Ptr
        + 8
        * (((Ptr_high >> 5) - 1) & (HIBYTE(v16)
                                  - 877075889
                                  + 442596621 * (unsigned __int8)v16
                                  + 37
                                  * (BYTE6(v16)
                                   + 37
                                   * (BYTE5(v16)
                                    + 37 * (BYTE4(v16) + 37 * (BYTE3(v16) + 37 * (BYTE2(v16) + 37 * BYTE1(v16))))))));
LABEL_5:
    while ( 1 )
    {
      v12 = *(_QWORD *)v12;
      if ( (v12 & 1) != 0 )
      {
        break;
      }
      if ( v16 == (v15 & *(_QWORD *)(v12 + 8)) )
      {
        if ( !v12 )
        {
          break;
        }
        if ( v9 == *(_QWORD *)(v12 + 32) )
        {
          v13 = 0;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 16)) <= 1 )
          {
            __fastfail(0xEu);
          }
          v11 = v12;
          break;
        }
        goto LABEL_2;
      }
    }
  }
  v17 = (struct _RM_SERVICE_GLOBALS *)v31;
  RtlReleaseSRWLockShared(v31 + 4);
  if ( v13 < 0 )
  {
    goto LABEL_23;
  }
  if ( *(_BYTE *)(v11 + 648) == a4 || a4 == 2 )
  {
    RmpAcquireGlobalLock();
    if ( (unsigned int)RmHamHostReferenceUnsafe((struct _RM_HAM_ACTIVITY_HOST *)(v11 + 56)) )
    {
      v10 = v18;
      v13 = 0;
    }
    else
    {
      v13 = -1073741275;
    }
    RmpReleaseGlobalLock();
    if ( v11 )
    {
      RmpObjectRelease((char *)v11);
    }
  }
  else
  {
    v13 = -1073741776;
    if ( v11 )
    {
      RmpObjectRelease((char *)v11);
      return (unsigned int)v13;
    }
  }
  if ( v13 < 0 )
  {
LABEL_23:
    if ( v10 )
    {
      RmHamHostDereference(v10);
    }
    if ( v13 == -1073741275 )
    {
      v21 = *(_DWORD *)(a2 + 532);
      v22 = RtlLengthSid((PSID)(a2 + 464));
      HampAppInfoInitialize((char *)a2, (unsigned __int8 *)(a2 + 464), v22, v21, (struct _HAM_APPLICATION_INFO *)v33);
      v23 = HampAppFindOrCreate(a1, (struct _HAM_APPLICATION_INFO *)v33, (a3 >> 2) & 1, &v29);
      v24 = v29;
      v13 = v23;
      if ( v23 >= 0 )
      {
        RmpAcquireGlobalLock();
        v13 = RmHamFindOrCreateActivityHost(v17, a2, v24, a3, a4, &P);
        RmpReleaseGlobalLock();
        v26 = (char *)P;
        if ( v13 >= 0 )
        {
          v8 = (_RTL_SRWLOCK *)((char *)P + 56);
          v13 = 0;
        }
        else if ( v13 == -1058275322 )
        {
          if ( *(_DWORD *)(a2 + 536) == 4 )
          {
            v13 = -1058275325;
          }
          else
          {
            HampAppQueueTerminate(v24, v25, 4864);
          }
        }
        if ( v26 )
        {
          RmpObjectRelease(v26);
        }
      }
      if ( v24 )
      {
        CemRcObjectDereference(v24);
      }
    }
    if ( v13 < 0 )
    {
      goto LABEL_34;
    }
    goto LABEL_27;
  }
  v19 = (const wchar_t *)80;
  if ( v10 )
  {
    v19 = (const wchar_t *)((char *)v10 + 24);
  }
  if ( _wcsicmp((const wchar_t *)a2, v19) || memcmp_0((const void *)(a2 + 464), v19 + 232, 0x58uLL) )
  {
    v13 = -1073741584;
    goto LABEL_23;
  }
  v8 = (_RTL_SRWLOCK *)v10;
LABEL_27:
  v13 = HampHostCheckCompletePackageInsertion(v8);
  if ( v13 >= 0 )
  {
    *v32 = v8;
    return (unsigned int)v13;
  }
LABEL_34:
  if ( v8 )
  {
    RmHamHostDereference((struct _RM_HAM_ACTIVITY_HOST *)v8);
  }
  return (unsigned int)v13;
}
