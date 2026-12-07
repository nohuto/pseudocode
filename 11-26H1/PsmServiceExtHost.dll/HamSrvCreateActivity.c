/*
 * XREFs of ?HamSrvCreateActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEA_K@Z
 * Callers:
 *     HamRpcSrvCreateActivity
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@4@Z
 *     ??0HAM_ACTIVITY_RM_CONTEXT@@QEAA@PEAU_HAM_ACTIVITY@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?HamObjectIdGenerate@@YA_KW4_HAM_OBJECT_TYPE@@@Z
 *     ?HampActCreate@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_ACTIVITY_PROPERTIES@@K_KPEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActInsert@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampDepGroupAddDonationDependency@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@_K1PEAU_HAM_ACTIVITY_PROPERTIES@@PEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostQueryHostGenerationForProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAXPEA_K@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampPkgIsServicingEnabled@@YAEPEAU_HAM_PACKAGE@@@Z
 *     ?HampRmPopulateDefaultProperties@@YAJPEAU_HAM_ACTIVITY_PROPERTIES@@PEAU_HOST_ACTIVITY_MANAGER@@K@Z
 *     ?HampSrvTraceActivityCreateStart@@YAXXZ
 *     ?HampSrvTraceActivityCreateStop@@YAXJ_KPEAU_HAM_CLIENT_CONTEXT@@PEBGKPEAT_RM_SID@@0PEAU_HAM_ACTIVITY_PROPERTIES@@KKE@Z
 *     ?HampUtilAreActivityPropertiesValid@@YAKPEAU_RM_PSM_HOST_INFO@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?RmHamFindHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamFindHostByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostReference@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CemRcObjectDereference
 *     memset_0
 *     RmpResourceSetPropertiesRemoveAdditiveResources
 */

void __fastcall __noreturn HamSrvCreateActivity(
        _RTL_SRWLOCK *a1,
        unsigned __int16 *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        struct _HAM_ACTIVITY_PROPERTIES *a8,
        void *a9,
        unsigned __int64 *a10)
{
  DWORD v12; // ebx
  bool v13; // cf
  union _RM_SID *v14; // r15
  DWORD v15; // edi
  _QWORD *Value; // rbx
  int Ptr; // edi
  __int64 *v18; // rax
  __int64 v19; // rdx
  unsigned __int16 *v21; // rbx
  unsigned __int64 v22; // rsi
  unsigned int v23; // eax
  _WORD *v24; // rax
  __int64 v25; // rdx
  __int16 v26; // cx
  _WORD *v27; // rcx
  unsigned int v28; // edx
  unsigned int v29; // r8d
  __int16 v30; // cx
  char v31; // si
  _RTL_SRWLOCK *v32; // rdi
  int Host; // ebx
  PRTL_SRWLOCK v34; // rax
  char *Heap; // rax
  unsigned __int64 v36; // rsi
  _QWORD *v37; // rcx
  struct _HAM_ACTIVITY_PROPERTIES *v38; // rax
  __int64 v39; // rdx
  __int128 v40; // xmm0
  struct _HAM_CLIENT_CONTEXT *v41; // r14
  struct _HOST_ACTIVITY_MANAGER *v42; // rdx
  HAM_ACTIVITY_RM_CONTEXT *v43; // rax
  HAM_ACTIVITY_RM_CONTEXT *v44; // rax
  void *v45; // rax
  int HostByProcessHandle; // eax
  struct _RM_HAM_ACTIVITY_HOST *v47; // rsi
  unsigned __int64 v48; // r8
  _RTL_SRWLOCK *v49; // rax
  struct _RM_HAM_ACTIVITY_HOST *v50; // r10
  unsigned __int64 v51; // r11
  int v52; // eax
  DWORD v53; // edi
  int v54; // ebx
  __int64 v55; // r8
  __int64 v56; // r9
  _RTL_SRWLOCK *v57; // rcx
  char v58; // [rsp+60h] [rbp-A0h]
  struct _RM_HAM_ACTIVITY_HOST *v60; // [rsp+78h] [rbp-88h]
  PRTL_SRWLOCK SRWLock; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v62; // [rsp+88h] [rbp-78h] BYREF
  _RTL_SRWLOCK *v63; // [rsp+90h] [rbp-70h] BYREF
  struct _HAM_ACTIVITY *v64; // [rsp+98h] [rbp-68h] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v65; // [rsp+A0h] [rbp-60h]
  const wchar_t *v66; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 *v67; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v68; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v69; // [rsp+C0h] [rbp-40h]
  _OWORD TlsValue[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v71; // [rsp+150h] [rbp+50h]
  _BYTE v72[464]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE DestinationSid[68]; // [rsp+330h] [rbp+230h] BYREF
  unsigned int v74; // [rsp+374h] [rbp+274h]
  unsigned int v75; // [rsp+378h] [rbp+278h]
  __int64 v76; // [rsp+380h] [rbp+280h]

  v67 = a2;
  v69 = a10;
  memset_0(v72, 0, 0x228uLL);
  v12 = HampLockTrackerId;
  v71 = 0LL;
  memset(TlsValue, 0, sizeof(TlsValue));
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(v12, TlsValue);
  }
  HampSrvTraceActivityCreateStart();
  v13 = *(_DWORD *)a8 < 0x8000000u;
  v14 = 0LL;
  v62 = 0LL;
  v64 = 0LL;
  v60 = 0LL;
  SRWLock = 0LL;
  v58 = 0;
  v65 = 0LL;
  v68 = -1LL;
  if ( !v13
    || wcsnlen((const wchar_t *)a8 + 6, 0x40uLL) == 64
    || wcsnlen((const wchar_t *)a8 + 70, 0x40uLL) == 64
    || *((int *)a8 + 67) > 5 )
  {
    *((_WORD *)a8 + 69) = 0;
    Host = -1073741578;
    *((_WORD *)a8 + 133) = 0;
    goto LABEL_110;
  }
  v15 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v15) & 0xFFFFFFFFFFFFFE00uLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 0x200uLL;
    ++Value[10];
  }
  RtlAcquireSRWLockShared(a1 + 5);
  Ptr = (int)a1[25].Ptr;
  if ( HampLockTrackerId != -1 )
  {
    v18 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v19 = *v18;
    if ( (*v18 & 0x200) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v18[10]-- == 1 )
    {
      *v18 = v19 & 0xFFFFFFFFFFFFFDFFuLL;
    }
  }
  RtlReleaseSRWLockShared(a1 + 5);
  if ( Ptr != 2 )
  {
    Host = -1073741661;
LABEL_110:
    v22 = a7;
    goto LABEL_81;
  }
  v21 = v67;
  LODWORD(v63) = 0;
  if ( !(unsigned __int8)PsmIsValidKey((__int64)v67) )
  {
    v54 = -1073741585;
LABEL_97:
    v22 = a7;
    goto LABEL_80;
  }
  if ( a4 < 0xC || !RtlValidSid(a3) || RtlLengthSid(a3) != a4 )
  {
    v54 = -1073741584;
    goto LABEL_97;
  }
  if ( !a6 || ((a6 - 1) & a6) != 0 )
  {
    v54 = -1073741581;
    goto LABEL_97;
  }
  v22 = a7;
  _BitScanForward(&v23, a6);
  if ( v23 >= 4 )
  {
    v54 = -1073741581;
  }
  else
  {
    if ( a7 != -1 )
    {
      v24 = v72;
      v25 = 232LL;
      do
      {
        if ( v25 == -2147483414 )
        {
          break;
        }
        v26 = *(_WORD *)((char *)v24 + (char *)v21 - v72);
        if ( !v26 )
        {
          break;
        }
        *v24++ = v26;
        --v25;
      }
      while ( v25 );
      v27 = v24 - 1;
      if ( v25 )
      {
        v27 = v24;
      }
      *v27 = 0;
      RtlCopySid(0x44u, DestinationSid, a3);
      v74 = a5;
      v75 = a6;
      v76 = a7;
      goto LABEL_31;
    }
    v54 = -1073741580;
  }
LABEL_80:
  Host = v54 + 1;
  if ( Host < 0 )
  {
LABEL_81:
    v45 = a9;
LABEL_82:
    v41 = (struct _HAM_CLIENT_CONTEXT *)a1;
    goto LABEL_83;
  }
LABEL_31:
  v14 = (union _RM_SID *)DestinationSid;
  if ( !(unsigned int)HampUtilAreActivityPropertiesValid((struct _RM_PSM_HOST_INFO *)v72, a8) )
  {
    Host = -1073741578;
    goto LABEL_81;
  }
  v28 = *(_DWORD *)a8;
  if ( (*(_DWORD *)a8 & 0x80000) != 0 )
  {
    v45 = a9;
    if ( !a9 )
    {
      Host = -1073741776;
      goto LABEL_82;
    }
  }
  v29 = (v28 >> 22) & 1;
  if ( (v28 & 0x2000000) != 0 )
  {
    v29 |= 2u;
  }
  v30 = *((_WORD *)a8 + 156);
  v31 = (v28 & 0x2000000) != 0;
  if ( (v30 & 0xEu) >= 4 || (v30 & 0x40) != 0 )
  {
    v29 |= 4u;
  }
  v32 = (_RTL_SRWLOCK *)(((unsigned __int64)a1[4].Ptr & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * BYTE4(a1[20].Ptr) - 16);
  if ( (v28 & 0x200000) == 0 )
  {
    Host = HampHostFindOrCreate(v32, (__int64)v72, v29, v31, &SRWLock);
    v34 = SRWLock;
LABEL_39:
    v60 = (struct _RM_HAM_ACTIVITY_HOST *)v34;
    goto LABEL_40;
  }
  v63 = 0LL;
  Host = RmHamFindHost((__int64)v32, v76, v31, &v63);
  if ( Host >= 0 )
  {
    v34 = v63;
    goto LABEL_39;
  }
  v34 = 0LL;
LABEL_40:
  if ( Host < 0 )
  {
    goto LABEL_67;
  }
  if ( HampPkgIsServicingEnabled(*((_RTL_SRWLOCK **)v34[99].Ptr + 11))
    && (unsigned int)dword_1800E22B0 > 4
    && tlgKeywordOn((__int64)&dword_1800E22B0, 0x400000000008LL) )
  {
    SRWLock = (PRTL_SRWLOCK)0x1000000;
    v63 = (_RTL_SRWLOCK *)*((_QWORD *)v60 - 3);
    v66 = (const wchar_t *)((char *)v60 + 24);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      (__int64)v60,
      byte_1800D0285,
      v55,
      v56,
      &v66,
      (__int64)&v63,
      (__int64)&SRWLock);
  }
  if ( !a9 )
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x238uLL);
    v36 = (unsigned __int64)Heap;
    if ( !Heap )
    {
      v41 = (struct _HAM_CLIENT_CONTEXT *)a1;
      Host = -1073741801;
      goto LABEL_106;
    }
    memset_0(Heap + 40, 0, 0x210uLL);
    *(_QWORD *)v36 = 0LL;
    *(_QWORD *)(v36 + 8) = 0LL;
    *(_QWORD *)(v36 + 24) = 1LL;
    *(_QWORD *)(v36 + 16) = -1LL;
    *(_QWORD *)(v36 + 32) = v32 + 55;
    *(_QWORD *)(v36 + 40) = HamObjectIdGenerate(5);
    v37 = (_QWORD *)(v36 + 112);
    v38 = a8;
    *(_WORD *)(v36 + 562) = 1536;
    v39 = 3LL;
    do
    {
      v37 += 16;
      v40 = *(_OWORD *)v38;
      v38 = (struct _HAM_ACTIVITY_PROPERTIES *)((char *)v38 + 128);
      *((_OWORD *)v37 - 8) = v40;
      *((_OWORD *)v37 - 7) = *((_OWORD *)v38 - 7);
      *((_OWORD *)v37 - 6) = *((_OWORD *)v38 - 6);
      *((_OWORD *)v37 - 5) = *((_OWORD *)v38 - 5);
      *((_OWORD *)v37 - 4) = *((_OWORD *)v38 - 4);
      *((_OWORD *)v37 - 3) = *((_OWORD *)v38 - 3);
      *((_OWORD *)v37 - 2) = *((_OWORD *)v38 - 2);
      *((_OWORD *)v37 - 1) = *((_OWORD *)v38 - 1);
      --v39;
    }
    while ( v39 );
    *v37 = *(_QWORD *)v38;
    RmpAcquireGlobalLock();
    *(_QWORD *)(v36 + 80) = RmHamHostReference(v60);
    RmpReleaseGlobalLock();
    *(_QWORD *)(v36 + 512) = 0LL;
    if ( (*(_DWORD *)a8 & 0x40000) != 0 )
    {
      HampHostAcquireLockSharedEx(*(_RTL_SRWLOCK **)(v36 + 80), 0);
      v57 = *(_RTL_SRWLOCK **)(v36 + 80);
      *(_QWORD *)(v36 + 520) = *((_QWORD *)v60 + 101);
      HampHostReleaseLockSharedEx(v57);
    }
    else
    {
      *(_QWORD *)(v36 + 520) = 0LL;
    }
    v41 = (struct _HAM_CLIENT_CONTEXT *)a1;
    v42 = (struct _HOST_ACTIVITY_MANAGER *)((*(_QWORD *)(v36 + 32) & 0xFFFFFFFFFFFFFFFCuLL) - 440);
    *(_QWORD *)(v36 + 64) = a1;
    Host = HampRmPopulateDefaultProperties((struct _HAM_ACTIVITY_PROPERTIES *)(v36 + 112), v42, 0);
    if ( Host < 0 )
    {
      goto LABEL_52;
    }
    v43 = (HAM_ACTIVITY_RM_CONTEXT *)operator new(0x20uLL);
    if ( !v43 || (v44 = HAM_ACTIVITY_RM_CONTEXT::HAM_ACTIVITY_RM_CONTEXT(v43, (struct _HAM_ACTIVITY *)v36)) == 0LL )
    {
      Host = -1073741801;
      goto LABEL_52;
    }
    *(_QWORD *)(v36 + 88) = v44;
    Host = HampActInsert((PRTL_BALANCED_NODE)v36);
    if ( Host < 0 )
    {
LABEL_52:
      CemRcObjectDereference((_QWORD *)v36);
LABEL_106:
      v36 = v62;
      goto LABEL_54;
    }
LABEL_53:
    Host = 0;
    v68 = *(_QWORD *)(v36 + 40);
    *v69 = v68;
    goto LABEL_54;
  }
  v62 = 0LL;
  SRWLock = 0LL;
  HostByProcessHandle = RmHamFindHostByProcessHandle((__int64)v32, a9, v31, &SRWLock);
  v47 = (struct _RM_HAM_ACTIVITY_HOST *)SRWLock;
  Host = HostByProcessHandle;
  if ( HostByProcessHandle >= 0 )
  {
    Host = HampHostQueryHostGenerationForProcess(SRWLock, a9, &v62);
    if ( Host >= 0 )
    {
      v48 = v62;
      v49 = (_RTL_SRWLOCK *)v47;
      v65 = v47;
      goto LABEL_72;
    }
  }
  if ( v47 )
  {
    RmHamHostDereference(v47);
  }
  v48 = 0LL;
  if ( Host == -1073741275 )
  {
    Host = -1058275323;
    goto LABEL_67;
  }
  v49 = 0LL;
  v65 = 0LL;
  if ( Host >= 0 )
  {
LABEL_72:
    if ( v60 == (struct _RM_HAM_ACTIVITY_HOST *)v49 )
    {
      RmpResourceSetPropertiesRemoveAdditiveResources((__int64)a8 + 280);
      v41 = (struct _HAM_CLIENT_CONTEXT *)a1;
      v58 = 1;
      v52 = HampActCreate(
              (struct _HAM_CLIENT_CONTEXT *)a1,
              (struct _HOST_ACTIVITY_MANAGER *)v32,
              v50,
              a8,
              v51,
              v51,
              &v64);
    }
    else
    {
      v41 = (struct _HAM_CLIENT_CONTEXT *)a1;
      v52 = HampDepGroupAddDonationDependency((struct _HAM_CLIENT_CONTEXT *)a1, v49, v48, (_RTL_SRWLOCK *)v60, a8, &v64);
    }
    v36 = (unsigned __int64)v64;
    Host = v52;
    if ( v52 < 0 )
    {
LABEL_54:
      if ( v36 )
      {
        CemRcObjectDereference((_QWORD *)v36);
      }
      goto LABEL_56;
    }
    goto LABEL_53;
  }
LABEL_67:
  v41 = (struct _HAM_CLIENT_CONTEXT *)a1;
LABEL_56:
  if ( v60 )
  {
    RmHamHostDereference(v60);
  }
  if ( v65 )
  {
    RmHamHostDereference(v65);
  }
  v22 = a7;
  v45 = a9;
LABEL_83:
  v53 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( *(_QWORD *)TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker->Bitmap == 0");
    }
    TlsSetValue(v53, 0LL);
    v45 = a9;
  }
  if ( v45 )
  {
    LODWORD(v45) = GetProcessId(v45);
  }
  HampSrvTraceActivityCreateStop(Host, v68, v41, v67, a6, v14, v22, a8, 0, (unsigned int)v45, v58);
}
