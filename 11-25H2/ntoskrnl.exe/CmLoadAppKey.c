/*
 * XREFs of CmLoadAppKey
 * Callers:
 *     CmLoadDifferencingKey
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpCheckHivePrimaryFileReadWriteAccess
 *     CmpCmdHiveOpen
 *     CmpConstructName
 *     CmpDereferenceHive
 *     CmpDetachFromRegistryProcess
 *     CmpGetLastHive
 *     CmpGetNextHive
 *     CmpIsThisSameFile
 *     CmpLoadKeyCommon
 *     CmpLockAppHiveLoadList
 *     CmpLockRegistryFreezeAware
 *     CmpOpenHiveFile
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpSplitParentKeyName
 *     CmpUnlockAppHiveLoadList
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExAcquireRundownProtection_0
 *     ExBlockOnAddressPushLock
 *     ExFreePoolWithTag
 *     ExfWaitForRundownProtectionRelease
 *     ExReleaseRundownProtection_0
 *     KeInitializeEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     LOCK_HIVE_LOAD
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsGetProcessImageFileName
 *     RtlEqualUnicodeString
 *     SetFailureLocation
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

__int64 __fastcall CmLoadAppKey(
        __int64 a1,
        const UNICODE_STRING *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _KEVENT *a6,
        POBJECT_HANDLE_INFORMATION a7,
        char a8,
        __int64 *a9,
        volatile signed __int64 **a10)
{
  unsigned __int16 *v11; // rax
  char v12; // r15
  __int64 LastHive; // r12
  _QWORD *v14; // r13
  unsigned int v15; // ecx
  struct _PRIVILEGE_SET *Pool; // rsi
  unsigned int i; // edx
  __int64 v18; // r8
  char v19; // r14
  UNICODE_STRING *v20; // rdi
  int v21; // edx
  int v22; // ecx
  int v23; // edx
  int v24; // eax
  int KeyCommon; // ebx
  __int64 j; // rbx
  _EX_RUNDOWN_REF *v27; // rax
  __int64 v28; // rbx
  _EX_RUNDOWN_REF *v29; // rbx
  unsigned __int64 v30; // rax
  __int64 v31; // r8
  char v32; // al
  int LowPart_low; // r11d
  unsigned int v34; // edx
  __int64 v35; // rcx
  char v37; // al
  int LowPart_high; // r9d
  int v39; // r10d
  int v40; // eax
  volatile signed __int32 *k; // rcx
  __int64 *NextHive; // rax
  __int64 v43; // rdi
  _BYTE *v44; // r15
  void *v45; // rdx
  int v46; // eax
  int v47; // ebx
  char v48; // al
  const CHAR *ProcessImageFileName; // rax
  __int64 v50; // r8
  __int64 *v51; // rcx
  __int64 **v52; // rax
  unsigned __int64 v53; // rax
  _EX_RUNDOWN_REF *v54; // rdx
  _QWORD *v55; // rcx
  _QWORD *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // rax
  __int64 *v61; // rbx
  int v62; // r9d
  __int64 v63; // r8
  int v64; // edx
  int v65; // r9d
  int v66; // r10d
  int Object; // [rsp+20h] [rbp-E0h]
  _WORD v68[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v69; // [rsp+64h] [rbp-9Ch] BYREF
  char v70; // [rsp+65h] [rbp-9Bh] BYREF
  char v71; // [rsp+66h] [rbp-9Ah]
  int v72; // [rsp+68h] [rbp-98h] BYREF
  int v73; // [rsp+6Ch] [rbp-94h] BYREF
  int v74; // [rsp+70h] [rbp-90h] BYREF
  __int64 v75; // [rsp+78h] [rbp-88h] BYREF
  __int64 v76; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  int v78; // [rsp+90h] [rbp-70h] BYREF
  int v79; // [rsp+94h] [rbp-6Ch] BYREF
  PVOID P; // [rsp+98h] [rbp-68h] BYREF
  int v81; // [rsp+A0h] [rbp-60h]
  int v82; // [rsp+A4h] [rbp-5Ch]
  int v83; // [rsp+A8h] [rbp-58h] BYREF
  PCUNICODE_STRING String2; // [rsp+B0h] [rbp-50h]
  __int64 *v85; // [rsp+C0h] [rbp-40h] BYREF
  __int64 **v86; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v87; // [rsp+D0h] [rbp-30h] BYREF
  _EX_RUNDOWN_REF *v88; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING *v89; // [rsp+E0h] [rbp-20h]
  char v90; // [rsp+E8h] [rbp-18h]
  _KEVENT Event; // [rsp+F0h] [rbp-10h] BYREF
  signed __int64 v92; // [rsp+108h] [rbp+8h] BYREF
  PVOID v93; // [rsp+110h] [rbp+10h] BYREF
  __int64 v94; // [rsp+118h] [rbp+18h]
  PVOID v95; // [rsp+120h] [rbp+20h] BYREF
  __int64 v96; // [rsp+128h] [rbp+28h]
  volatile signed __int64 **v97; // [rsp+130h] [rbp+30h]
  ULONG_PTR v98; // [rsp+138h] [rbp+38h] BYREF
  __int64 v99; // [rsp+140h] [rbp+40h] BYREF
  __int64 v100; // [rsp+148h] [rbp+48h] BYREF
  __int64 *v101; // [rsp+150h] [rbp+50h]
  _KEVENT *v102; // [rsp+158h] [rbp+58h]
  __m128i v103; // [rsp+160h] [rbp+60h] BYREF
  _KAPC_STATE ApcState; // [rsp+170h] [rbp+70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v105[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 *v106; // [rsp+1C0h] [rbp+C0h]
  __int64 v107; // [rsp+1C8h] [rbp+C8h]
  int *v108; // [rsp+1D0h] [rbp+D0h]
  __int64 v109; // [rsp+1D8h] [rbp+D8h]
  __int64 *v110; // [rsp+1E0h] [rbp+E0h]
  __int64 v111; // [rsp+1E8h] [rbp+E8h]
  __int64 *v112; // [rsp+1F0h] [rbp+F0h]
  __int64 v113; // [rsp+1F8h] [rbp+F8h]
  LUID_AND_ATTRIBUTES *v114; // [rsp+200h] [rbp+100h]
  __int64 v115; // [rsp+208h] [rbp+108h]
  LUID_AND_ATTRIBUTES *Privilege; // [rsp+210h] [rbp+110h]
  __int64 v117; // [rsp+218h] [rbp+118h]
  LONG *p_HighPart; // [rsp+220h] [rbp+120h]
  __int64 v119; // [rsp+228h] [rbp+128h]
  LUID_AND_ATTRIBUTES *v120; // [rsp+230h] [rbp+130h]
  __int64 v121; // [rsp+238h] [rbp+138h]
  LUID_AND_ATTRIBUTES *v122; // [rsp+240h] [rbp+140h]
  __int64 v123; // [rsp+248h] [rbp+148h]
  ULONG *v124; // [rsp+250h] [rbp+150h]
  __int64 v125; // [rsp+258h] [rbp+158h]
  ULONG *p_Attributes; // [rsp+260h] [rbp+160h]
  int v127; // [rsp+268h] [rbp+168h]
  int v128; // [rsp+26Ch] [rbp+16Ch]
  __int64 *v129; // [rsp+270h] [rbp+170h]
  __int64 v130; // [rsp+278h] [rbp+178h]
  struct _EVENT_DATA_DESCRIPTOR v131; // [rsp+280h] [rbp+180h] BYREF
  __int64 *v132; // [rsp+2A0h] [rbp+1A0h]
  __int64 v133; // [rsp+2A8h] [rbp+1A8h]
  char v134[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _DWORD *v135; // [rsp+2C0h] [rbp+1C0h]
  __int64 v136; // [rsp+2C8h] [rbp+1C8h]
  __int64 v137; // [rsp+2D0h] [rbp+1D0h]
  _DWORD v138[2]; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int64 *v139; // [rsp+2E0h] [rbp+1E0h]
  __int64 v140; // [rsp+2E8h] [rbp+1E8h]

  v75 = a5;
  v102 = a6;
  v101 = a9;
  v73 = a3;
  String2 = a2;
  v76 = a1;
  v97 = a10;
  v94 = (__int64)a7;
  v78 = 0;
  Handle = 0LL;
  memset_0(&v85, 0, 0x50uLL);
  v11 = *(unsigned __int16 **)(a1 + 16);
  v69 = 0;
  v12 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  LOBYTE(v68[0]) = 0;
  LastHive = 0LL;
  v71 = 0;
  v14 = 0LL;
  v15 = *v11;
  Pool = 0LL;
  P = 0LL;
  v96 = 0LL;
  v103 = 0LL;
  if ( (unsigned __int16)v15 >= 2u )
  {
    for ( i = v15 >> 1; i; *(_WORD *)v18 -= 2 )
    {
      v18 = *(_QWORD *)(a1 + 16);
      if ( *(_WORD *)(*(_QWORD *)(v18 + 8) + 2LL * --i) != 92 )
      {
        break;
      }
    }
  }
  v19 = 1;
  if ( **(_WORD **)(a1 + 16) < 2u )
  {
    KeyCommon = -1073741811;
    goto LABEL_133;
  }
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
  if ( !Pool )
  {
    KeyCommon = -1073741670;
    goto LABEL_133;
  }
  if ( !CmpAcquireHiveLoadUnloadRundown() )
  {
    KeyCommon = -1073741431;
    goto LABEL_42;
  }
  v20 = (UNICODE_STRING *)String2;
  v82 = v73 & 0x20;
  v21 = (v82 != 0 ? 119078913 : 51970049) | 0x8000000;
  if ( (v73 & 0x80u) == 0 )
  {
    v21 = v82 != 0 ? 119078913 : 51970049;
  }
  v22 = v21 | 0x10000000;
  if ( (v73 & 0x200) == 0 )
  {
    v22 = v21;
  }
  v81 = v22;
  v72 = v73 & 0x2000;
  v23 = (v72 != 0) | 0x20;
  if ( (v73 & 0x8000) == 0 )
  {
    v23 = (v73 & 0x2000) != 0;
  }
  v74 = v23;
  v24 = CmpOpenHiveFile(
          (UNICODE_STRING *)String2,
          0,
          &Handle,
          &v78,
          8u,
          a7,
          0LL,
          0LL,
          (struct _PRIVILEGE_SET **)&P,
          (__int64)Pool);
  KeyCommon = v24;
  if ( v24 == -1073741772 )
  {
    LOBYTE(v68[0]) = 1;
    v89 = v20;
    v90 = 1;
  }
  else
  {
    if ( v24 < 0 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, v24, 16);
      goto LABEL_34;
    }
    v93 = 0LL;
    KeyCommon = ObReferenceObjectByHandle(Handle, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &v93, 0LL);
    v14 = v93;
    ZwClose(Handle);
    if ( KeyCommon < 0 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, KeyCommon, 32);
      goto LABEL_32;
    }
    v89 = (UNICODE_STRING *)v14[5];
    v90 = 0;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v92 = 0LL;
  v88 = (_EX_RUNDOWN_REF *)&v87;
  v87 = (unsigned __int64)&v87;
  CmpLockAppHiveLoadList();
  for ( j = CmpAppHiveLoadList; (__int64 *)j != &CmpAppHiveLoadList; j = *(_QWORD *)j )
  {
    if ( *(_BYTE *)(j + 40) )
    {
      if ( RtlEqualUnicodeString(*(PCUNICODE_STRING *)(j + 32), v20, 1u) )
      {
LABEL_25:
        v27 = *(_EX_RUNDOWN_REF **)(j + 24);
        v28 = j + 16;
        if ( v27->Count == v28 )
        {
          v88 = v27;
          v87 = v28;
          v27->Count = (unsigned __int64)&v87;
          *(_QWORD *)(v28 + 8) = &v87;
          v29 = v88;
          ExAcquireRundownProtection_0(v88 + 7);
          CmpUnlockAppHiveLoadList();
          KeWaitForSingleObject(&v29[4], Executive, 0, 0, 0LL);
          ExReleaseRundownProtection_0(v29 + 7);
          goto LABEL_58;
        }
LABEL_20:
        __fastfail(3u);
      }
    }
    else if ( *(UNICODE_STRING **)(j + 32) == v89 )
    {
      goto LABEL_25;
    }
  }
  if ( *(__int64 **)qword_140EF5BB8 != &CmpAppHiveLoadList )
  {
    goto LABEL_20;
  }
  v85 = &CmpAppHiveLoadList;
  v86 = (__int64 **)qword_140EF5BB8;
  *(_QWORD *)qword_140EF5BB8 = &v85;
  qword_140EF5BB8 = (__int64)&v85;
  CmpUnlockAppHiveLoadList();
  while ( 1 )
  {
LABEL_58:
    v98 = 0LL;
    v70 = 1;
    v69 = 0;
    v40 = CmpCmdHiveOpen(v20, 1, &v70, (__int64)&v98, v81, v74, (void *)v94, (__int64)&v69, Pool);
    KeyCommon = v40;
    if ( !v40 )
    {
      KeyCommon = CmpLoadKeyCommon(v98, v76, v73, v75, 0LL, v102, a8, v97, v70, v69, Pool);
      goto LABEL_87;
    }
    if ( v40 != -1073741757 || v82 || v12 )
    {
      SetFailureLocation((__int64)Pool, 0, 32, v40, 48);
      goto LABEL_87;
    }
    if ( LOBYTE(v68[0]) )
    {
      KeyCommon = CmpOpenHiveFile(
                    v20,
                    0,
                    &Handle,
                    &v78,
                    8u,
                    (void *)v94,
                    0LL,
                    0LL,
                    (struct _PRIVILEGE_SET **)&P,
                    (__int64)Pool);
      if ( KeyCommon < 0 )
      {
        Object = 64;
        if ( KeyCommon == -1073741772 )
        {
          KeyCommon = -1073741757;
        }
LABEL_132:
        v62 = KeyCommon;
LABEL_102:
        SetFailureLocation((__int64)Pool, 0, 32, v62, Object);
        goto LABEL_87;
      }
      v95 = 0LL;
      KeyCommon = ObReferenceObjectByHandle(Handle, 0, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &v95, 0LL);
      v14 = v95;
      ZwClose(Handle);
      if ( KeyCommon < 0 )
      {
        Object = 80;
        goto LABEL_132;
      }
    }
    LOCK_HIVE_LOAD();
    CmpLockRegistryFreezeAware(1);
    LastHive = CmpGetLastHive();
    if ( LastHive )
    {
      break;
    }
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    v12 = 1;
  }
LABEL_64:
  while ( 1 )
  {
    v79 = CmpActiveAppHiveUnloadCount;
    if ( !CmpActiveAppHiveUnloadCount )
    {
      break;
    }
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    ExBlockOnAddressPushLock(&CmpActiveAppHiveUnloadEvent, &CmpActiveAppHiveUnloadCount, &v79, 4LL, 0LL);
    LOCK_HIVE_LOAD();
    CmpLockRegistryFreezeAware(1);
  }
  for ( k = 0LL; ; k = (volatile signed __int32 *)v43 )
  {
    NextHive = CmpGetNextHive(k);
    v43 = (__int64)NextHive;
    if ( !NextHive )
    {
      goto LABEL_98;
    }
    v44 = NextHive + 596;
    v83 = *((_DWORD *)NextHive + 1192);
    if ( v83 )
    {
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      ExBlockOnAddressPushLock((signed __int64 *)(v43 + 4776), v44, &v83, 4LL, 0LL);
      LOCK_HIVE_LOAD();
      CmpLockRegistryFreezeAware(1);
      CmpDereferenceHive(v43);
      if ( v43 == LastHive )
      {
        goto LABEL_98;
      }
      goto LABEL_64;
    }
    v45 = (void *)NextHive[193];
    if ( v45 )
    {
      break;
    }
    if ( NextHive == (__int64 *)LastHive )
    {
      CmpDereferenceHive((__int64)NextHive);
      goto LABEL_98;
    }
LABEL_70:
    ;
  }
  if ( !CmpIsThisSameFile((__int64)v14, v45) )
  {
    if ( v43 == LastHive )
    {
      goto LABEL_97;
    }
    goto LABEL_70;
  }
  v46 = *(_DWORD *)(v43 + 4112);
  v47 = *(_DWORD *)(v43 + 160) & 0x8000;
  if ( (v46 & 0x20) == 0 || (v46 & 0x40) != 0 )
  {
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    CmpDereferenceHive(v43);
    Object = 96;
LABEL_101:
    KeyCommon = -1073741757;
    v62 = -1073741757;
    goto LABEL_102;
  }
  CmpSplitParentKeyName((__m128i *)(v43 + 1840), 0LL, &v103);
  if ( (unsigned int)dword_140E09FD8 > 5 )
  {
    if ( (qword_140E09FE8 & 0x400000000008LL) == 0 || (v48 = 1, (qword_140E09FF0 & 0x400000000008LL) != qword_140E09FF0) )
    {
      v48 = 0;
    }
    if ( v48 )
    {
      v99 = 1LL;
      v132 = &v99;
      v133 = 8LL;
      ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName((__int64)KeGetCurrentThread()->ApcState.Process);
      tlgCreate1Sz_char((__int64)v134, ProcessImageFileName);
      v137 = v103.m128i_i64[1];
      v138[0] = v103.m128i_u16[0];
      v139 = &v100;
      v135 = v138;
      v136 = 2LL;
      v138[1] = 0;
      v100 = 0x1000000LL;
      v140 = 8LL;
      tlgWriteAgg((__int64)&dword_140E09FD8, (unsigned __int8 *)&unk_140056E70, v50, 7u, &v131);
    }
  }
  if ( !v72 )
  {
    if ( !v47 )
    {
      goto LABEL_95;
    }
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    CmpDereferenceHive(v43);
    Object = 112;
    goto LABEL_101;
  }
  if ( !v47 && !CmpCheckHivePrimaryFileReadWriteAccess(P) )
  {
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    CmpDereferenceHive(v43);
    KeyCommon = -1073741790;
    Object = 128;
    goto LABEL_132;
  }
LABEL_95:
  CmpAttachToRegistryProcess(&ApcState);
  v57 = *(_QWORD *)(v43 + 2936);
  v96 = v43;
  v60 = CmpConstructName(v57, v58, v59);
  v61 = v101;
  *v101 = v60;
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  if ( *v61 )
  {
    CmpReferenceKeyControlBlockUnsafe(*(volatile signed __int64 **)(v43 + 2936));
    *v97 = *(volatile signed __int64 **)(v43 + 2936);
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    KeyCommon = 0;
LABEL_97:
    CmpDereferenceHive(v43);
    if ( v96 )
    {
      v71 = 1;
      goto LABEL_87;
    }
LABEL_98:
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    v20 = (UNICODE_STRING *)String2;
    v12 = 1;
    goto LABEL_58;
  }
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
  KeyCommon = -1073741670;
  CmpDereferenceHive(v43);
LABEL_87:
  CmpLockAppHiveLoadList();
  v51 = v85;
  v52 = v86;
  if ( (__int64 **)v85[1] != &v85 || *v86 != (__int64 *)&v85 )
  {
    goto LABEL_20;
  }
  *v86 = v85;
  v51[1] = (__int64)v52;
  v53 = v87;
  if ( (unsigned __int64 *)v87 == &v87 )
  {
    goto LABEL_28;
  }
  v54 = v88;
  v55 = (_QWORD *)(v87 - 16);
  if ( *(unsigned __int64 **)(v87 + 8) != &v87 )
  {
    goto LABEL_20;
  }
  if ( (unsigned __int64 *)v88->Count != &v87 )
  {
    goto LABEL_20;
  }
  v88->Count = v87;
  *(_QWORD *)(v53 + 8) = v54;
  v56 = (_QWORD *)qword_140EF5BB8;
  if ( *(__int64 **)qword_140EF5BB8 != &CmpAppHiveLoadList )
  {
    goto LABEL_20;
  }
  *v55 = &CmpAppHiveLoadList;
  v55[1] = v56;
  *v56 = v55;
  qword_140EF5BB8 = (__int64)v55;
LABEL_28:
  CmpUnlockAppHiveLoadList();
  KeSetEvent(&Event, 0, 0);
  v30 = _InterlockedCompareExchange64(&v92, 1LL, 0LL);
  if ( v30 >= 2 )
  {
    ExfWaitForRundownProtectionRelease(&v92, v30);
  }
  if ( LastHive )
  {
    CmpDereferenceHive(LastHive);
  }
LABEL_32:
  if ( v14 )
  {
    ObfDereferenceObject(v14);
  }
LABEL_34:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  CmpReleaseHiveLoadUnloadRundown();
  if ( KeyCommon < 0 )
  {
LABEL_42:
    LowPart_low = LOWORD(Pool->Privilege[0].Luid.LowPart);
    if ( Pool->Privilege[0].Luid.LowPart || BYTE2(Pool[19].Privilege[0].Luid.HighPart) )
    {
      v34 = dword_140E09FD8;
      v35 = qword_140E09FF0;
      if ( (unsigned int)dword_140E09FD8 > 5 )
      {
        if ( (qword_140E09FE8 & 0x400000000008LL) == 0
          || (v37 = 1, (qword_140E09FF0 & 0x400000000008LL) != qword_140E09FF0) )
        {
          v37 = 0;
        }
        if ( v37 )
        {
          v76 = 1LL;
          LowPart_high = HIWORD(Pool->Privilege[0].Luid.LowPart);
          v39 = BYTE2(Pool[19].Privilege[0].Luid.HighPart);
          v106 = &v76;
          v108 = &v72;
          v110 = (__int64 *)v68;
          v112 = (__int64 *)&v74;
          v114 = (LUID_AND_ATTRIBUTES *)&v73;
          Privilege = Pool->Privilege;
          p_HighPart = &Pool->Privilege[0].Luid.HighPart;
          v122 = Pool[5].Privilege;
          v123 = (unsigned int)(12 * LowPart_high);
          p_Attributes = &Pool[19].Privilege[0].Attributes;
          v129 = &v75;
          LOWORD(v73) = v39;
          LOWORD(v74) = LowPart_high;
          v119 = (unsigned int)(12 * LowPart_low);
          v120 = (LUID_AND_ATTRIBUTES *)((char *)&Pool->Privilege[0].Luid + 2);
          v107 = 8LL;
          v72 = KeyCommon;
          v109 = 4LL;
          v68[0] = LowPart_low;
          v111 = 2LL;
          v113 = 2LL;
          v115 = 2LL;
          v117 = 2LL;
          v121 = 2LL;
          v124 = (ULONG *)((char *)&Pool[19].Privilege[0].Luid.HighPart + 2);
          v125 = 2LL;
          v127 = 8 * v39;
          v128 = 0;
          v75 = 0x1000000LL;
          v130 = 8LL;
          tlgWriteAgg(
            (__int64)&dword_140E09FD8,
            (unsigned __int8 *)&dword_1400567DC,
            (__int64)&Pool[19].Privilege[0].Luid.HighPart + 2,
            0xEu,
            v105);
          v35 = qword_140E09FF0;
          v34 = dword_140E09FD8;
        }
        if ( v34 > 5 )
        {
          if ( (qword_140E09FE8 & 8) == 0 || (v35 & 8) != v35 )
          {
            v19 = 0;
          }
          if ( v19 )
          {
            v64 = LOWORD(Pool->Privilege[0].Luid.LowPart);
            v65 = HIWORD(Pool->Privilege[0].Luid.LowPart);
            v66 = BYTE2(Pool[19].Privilege[0].Luid.HighPart);
            v106 = (__int64 *)&v72;
            v108 = &v73;
            v110 = (__int64 *)&v74;
            v112 = (__int64 *)v68;
            v114 = Pool->Privilege;
            Privilege = (LUID_AND_ATTRIBUTES *)&Pool->Privilege[0].Luid.HighPart;
            v117 = (unsigned int)(12 * v64);
            v120 = Pool[5].Privilege;
            v121 = (unsigned int)(12 * v65);
            v124 = &Pool[19].Privilege[0].Attributes;
            v68[0] = v66;
            LOWORD(v73) = v64;
            LOWORD(v74) = v65;
            p_HighPart = (LONG *)((char *)&Pool->Privilege[0].Luid + 2);
            v122 = (LUID_AND_ATTRIBUTES *)((char *)&Pool[19].Privilege[0].Luid.HighPart + 2);
            v72 = KeyCommon;
            v107 = 4LL;
            v109 = 2LL;
            v111 = 2LL;
            v113 = 2LL;
            v115 = 2LL;
            v119 = 2LL;
            v123 = 2LL;
            v125 = (unsigned int)(8 * v66);
            tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, word_140056A02, 0LL, 0LL, 12, v105);
          }
        }
      }
LABEL_44:
      if ( Pool )
      {
        goto LABEL_45;
      }
      return (unsigned int)KeyCommon;
    }
LABEL_133:
    if ( (unsigned int)dword_140E09FD8 > 5 && tlgKeywordOn((__int64)&dword_140E09FD8, 0x400000000008LL) )
    {
      v76 = 1LL;
      v106 = &v76;
      v107 = 8LL;
      v108 = &v72;
      v72 = KeyCommon;
      v110 = &v75;
      v109 = 4LL;
      v75 = 0x1000000LL;
      v111 = 8LL;
      tlgWriteAgg((__int64)&dword_140E09FD8, (unsigned __int8 *)byte_14005693F, v63, 5u, v105);
    }
    goto LABEL_44;
  }
  if ( (unsigned int)dword_140E09FD8 > 5 )
  {
    if ( (qword_140E09FE8 & 0x400000000008LL) == 0 || (v32 = 1, (qword_140E09FF0 & 0x400000000008LL) != qword_140E09FF0) )
    {
      v32 = 0;
    }
    if ( v32 )
    {
      v76 = 1LL;
      v106 = &v76;
      v107 = 8LL;
      v108 = &v72;
      LOBYTE(v68[0]) = v71;
      v110 = (__int64 *)v68;
      v112 = &v75;
      v72 = KeyCommon;
      v109 = 4LL;
      v111 = 1LL;
      v75 = 0x1000000LL;
      v113 = 8LL;
      tlgWriteAgg((__int64)&dword_140E09FD8, (unsigned __int8 *)&unk_140056998, v31, 6u, v105);
    }
  }
LABEL_45:
  CmSiFreeMemory(Pool);
  return (unsigned int)KeyCommon;
}
