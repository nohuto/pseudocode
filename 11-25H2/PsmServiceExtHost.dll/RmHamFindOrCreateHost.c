/*
 * XREFs of ?RmHamFindOrCreateHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HamSrvCreateActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEA_K@Z
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 *     ?HamSrvRegisterProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampAppAllocateState@@YAJPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppInitialize@@YAXPEAU_HAM_PACKAGE@@PEAU_RM_PSM_KEY@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppQueueTerminate@@YAXPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampPkgCompareByIdentity@@YAJPEAX0@Z
 *     ?HampPkgFindApp@@YAPEAU_HAM_APPLICATION@@PEAU_HAM_PACKAGE@@PEAU_RM_PSM_KEY@@@Z
 *     ?HampPkgInitialize@@YAXPEAU_HAM_USER@@PEAU_HAM_PACKAGE_INFO@@PEAU_HAM_PACKAGE@@@Z
 *     ?HampSystemAppCompatIsPackageBlocked@@YAKPEBGK@Z
 *     ?HampUserFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAT_RM_SID@@KPEAPEAU_HAM_USER@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostAllocateAndInitialize@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PARTITION@@PEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@KPEAPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostCleanupCommonState@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostCompleteInitialization@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostFindByHostId@@YAJPEAU_RM_SERVICE_GLOBALS@@_KW4_HOST_GROUP@@PEAPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpPartitionRelease@@YAXPEAU_RM_PARTITION@@@Z
 *     ?RmpPartitionTableFindOrCreatePartition@@YAJPEAU_RM_PARTITION_TABLE@@PEAXPEAPEAU_RM_PARTITION@@@Z
 *     ?RmpPsmAppFamilyAddActivityHost@@YAJPEAU_RM_PSM_APP_FAMILY@@PEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpPsmAppFamilyTableFindOrCreate@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_HOST_INFO@@PEAPEAU_RM_PSM_APP_FAMILY@@@Z
 *     ?RmpPsmAppFamilyTableRemove@@YAXPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_APP_FAMILY@@@Z
 *     ?RmpPsmAppFamilyTableTryRemoveActivityHost@@YAJPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpSystemQueryPackagePartitions@@YAJPEBGKPEAPEAX1PEAK@Z
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     CemRcTableFindOrInsertEx
 *     memcmp_0
 *     memset_0
 */

__int64 __fastcall RmHamFindOrCreateHost(
        struct _HOST_ACTIVITY_MANAGER *a1,
        __int64 a2,
        int a3,
        char a4,
        struct _RM_HAM_ACTIVITY_HOST **a5)
{
  unsigned __int64 v7; // rdi
  __int64 v8; // rbx
  struct _RM_HAM_ACTIVITY_HOST *v9; // rsi
  unsigned int v10; // r15d
  __int64 v11; // r11
  __int64 v12; // r10
  struct _RM_HAM_ACTIVITY_HOST *v13; // rcx
  _QWORD *v14; // r15
  int v15; // edi
  const wchar_t *v16; // rbx
  __int64 result; // rax
  wchar_t *v18; // rax
  int v19; // eax
  struct _HAM_USER *v20; // r14
  int State; // ebx
  int v22; // edi
  __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // rax
  char *v26; // rsi
  struct _HAM_APPLICATION *v27; // r15
  struct _HAM_APPLICATION *v28; // r13
  struct _HAM_APPLICATION *v29; // rdi
  struct _HAM_APPLICATION *App; // rax
  struct _HAM_APPLICATION *v31; // rax
  struct _HAM_APPLICATION *v32; // rdi
  unsigned int v33; // edx
  HANDLE *v34; // rdi
  int v35; // eax
  HANDLE v36; // rsi
  unsigned int v37; // esi
  ULONG v38; // edi
  wchar_t *v39; // rcx
  __int64 v40; // rdx
  wchar_t v41; // ax
  wchar_t *v42; // rax
  __int64 v43; // rbx
  unsigned int v44; // edi
  wchar_t *v45; // rdx
  wchar_t v46; // ax
  struct _HAM_PACKAGE *Heap; // rax
  struct _RM_PSM_APP_FAMILY *v48; // rsi
  struct _RM_ACTIVITY_HOST *v49; // rdi
  struct _RM_SERVICE_GLOBALS *v50; // r14
  __int64 v51; // rdx
  char v52; // si
  char v53; // di
  int v54; // edi
  int v55; // esi
  unsigned int v56; // eax
  int v57; // eax
  __int64 v58; // rax
  int v59; // edx
  int v60; // [rsp+20h] [rbp-E0h]
  struct _HAM_APPLICATION *v62; // [rsp+38h] [rbp-C8h]
  unsigned int v63; // [rsp+40h] [rbp-C0h]
  PVOID P[2]; // [rsp+48h] [rbp-B8h] BYREF
  struct _RM_PSM_APP_FAMILY *v65; // [rsp+58h] [rbp-A8h] BYREF
  int v66; // [rsp+60h] [rbp-A0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+68h] [rbp-98h] BYREF
  struct _HAM_APPLICATION *v68; // [rsp+70h] [rbp-90h]
  struct _RM_PARTITION *v69; // [rsp+78h] [rbp-88h] BYREF
  struct _HAM_USER *v70; // [rsp+80h] [rbp-80h] BYREF
  int v71; // [rsp+88h] [rbp-78h] BYREF
  struct _RM_ACTIVITY_HOST *v72; // [rsp+90h] [rbp-70h] BYREF
  struct _RM_PARTITION *v73; // [rsp+98h] [rbp-68h]
  HANDLE Handle; // [rsp+A0h] [rbp-60h] BYREF
  struct _RM_HAM_ACTIVITY_HOST **v75; // [rsp+A8h] [rbp-58h]
  struct _RM_SERVICE_GLOBALS *v76; // [rsp+B0h] [rbp-50h]
  wchar_t v77[66]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE DestinationSid[68]; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v79; // [rsp+188h] [rbp+88h]
  wchar_t v80[232]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE SourceSid[68]; // [rsp+360h] [rbp+260h] BYREF
  unsigned int v82; // [rsp+3A4h] [rbp+2A4h]
  WCHAR packageFamilyName[8]; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int128 v84; // [rsp+3C0h] [rbp+2C0h]
  __int128 v85; // [rsp+3D0h] [rbp+2D0h]
  __int128 v86; // [rsp+3E0h] [rbp+2E0h]
  __int128 v87; // [rsp+3F0h] [rbp+2F0h]
  __int128 v88; // [rsp+400h] [rbp+300h]
  __int128 v89; // [rsp+410h] [rbp+310h]
  __int128 v90; // [rsp+420h] [rbp+320h]
  __int16 v91; // [rsp+430h] [rbp+330h]
  __int128 v92; // [rsp+440h] [rbp+340h]
  __int128 v93; // [rsp+450h] [rbp+350h]
  __int128 v94; // [rsp+460h] [rbp+360h]
  __int128 v95; // [rsp+470h] [rbp+370h]
  __int128 v96; // [rsp+480h] [rbp+380h]
  __int128 v97; // [rsp+490h] [rbp+390h]
  __int128 v98; // [rsp+4A0h] [rbp+3A0h]
  __int128 v99; // [rsp+4B0h] [rbp+3B0h]
  __int16 v100; // [rsp+4C0h] [rbp+3C0h]
  WCHAR v101[128]; // [rsp+4D0h] [rbp+3D0h] BYREF
  WCHAR packageFullName[232]; // [rsp+5D0h] [rbp+4D0h] BYREF

  LODWORD(v65) = a3;
  v75 = a5;
  memset_0(v80, 0, 0x218uLL);
  v7 = *(_QWORD *)(a2 + 544);
  v8 = 0LL;
  v73 = 0LL;
  v9 = 0LL;
  v62 = 0LL;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)a1 - 277);
  v10 = *((_DWORD *)a1 - 557);
  P[0] = (PVOID)v7;
  v11 = -1LL << (v10 & 0x1F);
  v12 = v11 & (HIBYTE(v7)
             + 37
             * (BYTE6(v7)
              + 37
              * (BYTE5(v7)
               + 37
               * (BYTE4(v7)
                + 37 * (BYTE3(v7) + 37 * (BYTE2(v7) + 37 * (BYTE1(v7) + 37 * ((unsigned __int8)v7 + 11623883LL))))))));
  do
  {
    if ( v8 )
    {
      goto LABEL_5;
    }
    if ( !(v10 >> 5) )
    {
LABEL_92:
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)a1 - 277);
      v14 = 0LL;
      goto LABEL_66;
    }
    v8 = *((_QWORD *)a1 - 278)
       + 8LL
       * ((37
         * (BYTE6(v12)
          + 37
          * (BYTE5(v12)
           + 37
           * (BYTE4(v12)
            + 37 * (BYTE3(v12) + 37 * (BYTE2(v12) + 37 * (BYTE1(v12) + 37 * ((unsigned __int8)v12 + 11623883)))))))
         + HIBYTE(v12)) & ((v10 >> 5) - 1));
    do
    {
LABEL_5:
      v8 = *(_QWORD *)v8;
      if ( (v8 & 1) != 0 )
      {
        goto LABEL_92;
      }
    }
    while ( v12 != (v11 & *(_QWORD *)(v8 + 8)) );
  }
  while ( v7 != *(_QWORD *)(v8 + 32) );
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v8 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)a1 - 277);
  if ( *(_BYTE *)(v8 + 656) != a4 && a4 != 2 )
  {
    RmpObjectRelease((char *)v8);
    return 3221225520LL;
  }
  RmpAcquireGlobalLock();
  v14 = 0LL;
  if ( (unsigned int)RmHamHostReferenceUnsafe((struct _RM_HAM_ACTIVITY_HOST *)(v8 + 64)) )
  {
    v9 = v13;
    v15 = 0;
  }
  else
  {
    v15 = -1073741275;
  }
  RmpReleaseGlobalLock();
  if ( v8 )
  {
    RmpObjectRelease((char *)v8);
  }
  if ( v15 >= 0 )
  {
    v16 = (const wchar_t *)88;
    if ( v9 )
    {
      v16 = (const wchar_t *)((char *)v9 + 24);
    }
    if ( !_wcsicmp((const wchar_t *)a2, v16) && !memcmp_0((const void *)(a2 + 464), v16 + 232, 0x58uLL) )
    {
      result = 0LL;
      *v75 = v9;
      return result;
    }
    v15 = -1073741584;
  }
  if ( v9 )
  {
    RmHamHostDereference(v9);
  }
  if ( v15 != -1073741275 )
  {
    return (unsigned int)v15;
  }
LABEL_66:
  v33 = *(_DWORD *)(a2 + 536);
  v76 = (struct _HOST_ACTIVITY_MANAGER *)((char *)a1 - 2248);
  Handle = 0LL;
  v69 = 0LL;
  v34 = 0LL;
  v35 = RmpSystemQueryPackagePartitions((const unsigned __int16 *)a2, v33, &Handle, 0LL, 0LL);
  v36 = Handle;
  State = v35;
  if ( v35 >= 0 )
  {
    State = RmpPartitionTableFindOrCreatePartition((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 - 1936), Handle, &v69);
    if ( State < 0 )
    {
      v34 = (HANDLE *)v69;
    }
    else
    {
      State = 0;
      v73 = v69;
      v69 = 0LL;
    }
  }
  if ( (((unsigned __int64)v36 + 2) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
  {
    NtClose(v36);
  }
  if ( v34 )
  {
    RmpPartitionRelease(v34);
  }
  if ( State < 0 )
  {
    goto LABEL_49;
  }
  v37 = *(_DWORD *)(a2 + 532);
  v38 = RtlLengthSid((PSID)(a2 + 464));
  memset_0(v80, 0, 0x218uLL);
  if ( (unsigned __int8)PsmIsValidKey(a2) && v38 >= 0xC && RtlValidSid((PSID)(a2 + 464)) )
  {
    RtlLengthSid((PSID)(a2 + 464));
  }
  v39 = v80;
  v40 = 232LL;
  do
  {
    if ( v40 == -2147483414 )
    {
      break;
    }
    v41 = *(wchar_t *)((char *)v39 + a2 - (_QWORD)v80);
    if ( !v41 )
    {
      break;
    }
    *v39++ = v41;
    --v40;
  }
  while ( v40 );
  v42 = v39 - 1;
  if ( v40 )
  {
    v42 = v39;
  }
  *v42 = 0;
  RtlCopySid(0x44u, SourceSid, (PSID)(a2 + 464));
  v82 = v37;
  v63 = ((unsigned int)v65 >> 2) & 1;
  v68 = 0LL;
  v100 = 0;
  v26 = 0LL;
  packageFamilyNameLength = 0;
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v95 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  memset_0(packageFullName, 0, 0x1CEuLL);
  v71 = 462;
  v43 = 65LL;
  if ( (int)PsmGetPackageFullNameFromKey((__int64)v80, (__int64)packageFullName, (__int64)&v71) >= 0 )
  {
    packageFamilyNameLength = 65;
    v91 = 0;
    *(_OWORD *)packageFamilyName = 0LL;
    v84 = 0LL;
    v85 = 0LL;
    v86 = 0LL;
    v87 = 0LL;
    v88 = 0LL;
    v89 = 0LL;
    v90 = 0LL;
    if ( !PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName) )
    {
      v92 = *(_OWORD *)packageFamilyName;
      v93 = v84;
      v94 = v85;
      v95 = v86;
      v96 = v87;
      v97 = v88;
      v98 = v89;
      v99 = v90;
      v100 = v91;
    }
  }
  v44 = v82;
  memset_0(v77, 0, 0xCCuLL);
  v45 = v77;
  do
  {
    if ( v43 == -2147483581 )
    {
      break;
    }
    v46 = v45[448];
    if ( !v46 )
    {
      break;
    }
    *v45++ = v46;
    --v43;
  }
  while ( v43 );
  v18 = v45 - 1;
  if ( v43 )
  {
    v18 = v45;
  }
  *v18 = 0;
  RtlCopySid(0x44u, DestinationSid, SourceSid);
  v79 = v44;
  v70 = 0LL;
  v19 = HampUserFindOrCreate(a1, (union _RM_SID *)DestinationSid, v44, &v70);
  v20 = v70;
  State = v19;
  if ( v19 >= 0 )
  {
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)v70 + 7);
    v22 = *((_BYTE *)v20 + 48) & 1;
    if ( (*((_BYTE *)v20 + 48) & 1) != 0 )
    {
      v58 = *((_QWORD *)v20 + 5);
      if ( !v58 )
      {
        goto LABEL_100;
      }
      v23 = v58 ^ ((unsigned __int64)v20 + 40);
    }
    else
    {
      v23 = *((_QWORD *)v20 + 5);
    }
    if ( v23 )
    {
      while ( 1 )
      {
        v24 = HampPkgCompareByIdentity(v77, (const wchar_t *)v23);
        if ( v24 < 0 )
        {
          v25 = *(_QWORD *)v23;
          if ( !v22 )
          {
            goto LABEL_29;
          }
        }
        else
        {
          if ( v24 <= 0 )
          {
            goto LABEL_31;
          }
          v25 = *(_QWORD *)(v23 + 8);
          if ( !v22 )
          {
            goto LABEL_29;
          }
        }
        if ( v25 )
        {
          v23 ^= v25;
          goto LABEL_30;
        }
LABEL_29:
        v23 = v25;
LABEL_30:
        if ( !v23 )
        {
LABEL_31:
          if ( v23 && *(_QWORD *)(v23 + 24) )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v23 + 24)) <= 1 )
            {
              __fastfail(0xEu);
            }
            RtlReleaseSRWLockShared((PRTL_SRWLOCK)v20 + 7);
            v20 = v70;
LABEL_35:
            v26 = (char *)v23;
            goto LABEL_36;
          }
          break;
        }
      }
    }
LABEL_100:
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)v20 + 7);
    Heap = (struct _HAM_PACKAGE *)HampAllocateHeap(0x160uLL);
    v23 = (__int64)Heap;
    if ( Heap )
    {
      HampPkgInitialize(v20, (struct _HAM_PACKAGE_INFO *)v77, Heap);
      P[0] = 0LL;
      v14 = (_QWORD *)v23;
      CemRcTableFindOrInsertEx(
        (PRTL_RB_TREE)((char *)v20 + 40),
        v23 + 96,
        (__int64 (__fastcall *)(__int64, unsigned __int64))HampPkgCompareByIdentity,
        (_RTL_BALANCED_NODE *)v23,
        v60,
        (_RTL_BALANCED_NODE **)P);
      v26 = (char *)P[0];
      if ( P[0] && (PVOID)v23 == P[0] )
      {
        v14 = 0LL;
        goto LABEL_35;
      }
LABEL_36:
      State = 0;
    }
    else
    {
      State = -1073741801;
    }
  }
  if ( v20 )
  {
    CemRcObjectDereference(v20);
  }
  if ( v14 )
  {
    CemRcObjectDereference(v14);
  }
  if ( State >= 0 )
  {
    App = HampPkgFindApp((_RTL_SRWLOCK *)v26, v80);
    if ( App )
    {
      v27 = App;
      v62 = App;
      State = 0;
      goto LABEL_43;
    }
    v66 = 256;
    PsmGetPackageFullNameFromKey((__int64)v80, (__int64)v101, (__int64)&v66);
    if ( (unsigned int)HampSystemAppCompatIsPackageBlocked(v101, v63) )
    {
      State = -1058275320;
    }
    else
    {
      v31 = (struct _HAM_APPLICATION *)HampAllocateHeap(0x270uLL);
      v32 = v31;
      if ( v31 )
      {
        HampAppInitialize((struct _HAM_PACKAGE *)v26, (struct _RM_PSM_KEY *)v80, v31);
        State = HampAppAllocateState(v32);
        if ( State >= 0 )
        {
          P[0] = 0LL;
          v28 = v32;
          CemRcTableFindOrInsertEx(
            (PRTL_RB_TREE)(v26 + 40),
            (__int64)v32 + 96,
            (__int64 (__fastcall *)(__int64, unsigned __int64))HampAppCompareByIdentity,
            (_RTL_BALANCED_NODE *)v32,
            v60,
            (_RTL_BALANCED_NODE **)P);
          v27 = (struct _HAM_APPLICATION *)P[0];
          v62 = (struct _HAM_APPLICATION *)P[0];
          if ( P[0] )
          {
            if ( P[0] == v32 )
            {
              v27 = v32;
              v62 = v32;
              v28 = 0LL;
            }
            State = 0;
          }
          else
          {
            v62 = 0LL;
            State = 0;
          }
          goto LABEL_44;
        }
        CemRcObjectDereference(v32);
      }
      else
      {
        State = -1073741801;
      }
    }
  }
  v27 = 0LL;
LABEL_43:
  v28 = v68;
LABEL_44:
  if ( v26 )
  {
    CemRcObjectDereference(v26);
  }
  if ( v28 )
  {
    CemRcObjectDereference(v28);
  }
  if ( State < 0 )
  {
    goto LABEL_49;
  }
  RmpAcquireGlobalLock();
  v50 = v76;
  v51 = *(_QWORD *)(a2 + 544);
  P[0] = 0LL;
  if ( (int)RmpActivityHostFindByHostId((__int64)v76, v51, a4, (char **)P) >= 0 )
  {
    goto LABEL_110;
  }
  v52 = (char)v65;
  v53 = (char)v65;
  v65 = 0LL;
  v72 = 0LL;
  v54 = v53 & 1;
  v55 = v52 & 2;
  State = RmpPsmAppFamilyTableFindOrCreate(v50, (struct _RM_PSM_HOST_INFO *)a2, &v65);
  if ( State < 0 )
  {
    v48 = v65;
  }
  else
  {
    v56 = v54 | 2;
    if ( !v55 )
    {
      v56 = v54;
    }
    v57 = RmpActivityHostAllocateAndInitialize(v50, v73, (struct _RM_PSM_HOST_INFO *)a2, v27, v56, &v72);
    v49 = v72;
    State = v57;
    if ( v57 < 0 )
    {
      v48 = v65;
    }
    else
    {
      v48 = 0LL;
      State = RmpPsmAppFamilyAddActivityHost(v65, v72);
      if ( State >= 0 )
      {
        RmpActivityHostCompleteInitialization(v49);
LABEL_111:
        RmHamHostReferenceUnsafe((struct _RM_ACTIVITY_HOST *)((char *)v49 + 64));
        RmpReleaseGlobalLock();
        State = 0;
        *v75 = (struct _RM_ACTIVITY_HOST *)((char *)v49 + 64);
        if ( v49 )
        {
          RmpObjectRelease((char *)v49);
        }
        goto LABEL_49;
      }
    }
    if ( v49 )
    {
      RmpPsmAppFamilyTableTryRemoveActivityHost(v49);
      RmpActivityHostCleanupCommonState(v49);
      HampFreeHeap(v49);
    }
  }
  if ( v48 && !*((_QWORD *)v48 + 69) )
  {
    RmpPsmAppFamilyTableRemove(v50, v48);
  }
  if ( State >= 0 )
  {
LABEL_110:
    v49 = (struct _RM_ACTIVITY_HOST *)P[0];
    goto LABEL_111;
  }
  RmpReleaseGlobalLock();
  if ( State == -1058275322 )
  {
    v29 = v62;
    if ( *(_DWORD *)(a2 + 536) == 4 )
    {
      State = -1058275325;
    }
    else
    {
      HampAppQueueTerminate(v62, v59, 4864);
    }
    goto LABEL_50;
  }
LABEL_49:
  v29 = v62;
LABEL_50:
  if ( v73 )
  {
    RmpPartitionRelease((HANDLE *)v73);
  }
  if ( v29 )
  {
    CemRcObjectDereference(v29);
  }
  return (unsigned int)State;
}
