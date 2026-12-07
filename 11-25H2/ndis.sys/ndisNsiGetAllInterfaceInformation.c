/*
 * XREFs of ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFreeRefCountAuxiliaryMemory@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisGetAnyActiveRefTag@@YAKPEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisIfDeleteStackEntries@@YAXPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisIfFreeIfIndex@@YAXK@Z
 *     ?ndisRefCountBlockFromRefCountHandle@@YAPEAU_NDIS_REFCOUNT_BLOCK@@PEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     ?NETWORKBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_NETWORK_BLOCK@@@Z
 *     __security_check_cookie
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     NdisFreeRefCount
 *     ndisIsMacAddressHidden
 *     ndisNsiGetInterfaceRodEnumObject
 *     ndisNsiGetInterfaceRodInformation
 *     ndisNsiGetInterfaceRosEnumObject
 *     ndisNsiGetInterfaceRosInformation
 *     ndisNsiGetInterfaceRwInformation
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisNsiGetAllInterfaceInformation(struct _NM_REQUEST_GET_ALL_PARAMETERS *a1)
{
  __int64 v1; // r13
  __int64 IfBlock; // r12
  struct _NM_REQUEST_GET_ALL_PARAMETERS *v3; // r15
  const GUID *v4; // rcx
  _KPROCESS *CurrentProcess; // rax
  _KTHREAD *CurrentThread; // rsi
  unsigned __int64 *v7; // rbx
  unsigned __int64 v8; // rbx
  int *ThreadProperty; // rax
  __int64 v10; // rcx
  PACCESS_TOKEN v11; // rax
  void *v12; // r14
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v14; // edi
  int v15; // r14d
  unsigned int v16; // edi
  KIRQL v17; // al
  struct _NDIS_IF_COMPARTMENT_BLOCK *v18; // rcx
  KIRQL v19; // r8
  struct _NDIS_IF_COMPARTMENT_BLOCK *i; // rax
  KIRQL v21; // al
  int v22; // ecx
  _QWORD *v23; // rax
  int v24; // ebx
  KIRQL v25; // r15
  __int64 v26; // rbx
  KIRQL v27; // al
  ULONG_PTR v28; // r8
  KIRQL v29; // r14
  _KTHREAD *v30; // rsi
  __int64 v31; // rcx
  PACCESS_TOKEN v32; // rax
  void *v33; // r14
  unsigned int ThreadSessionId; // eax
  __int64 v35; // r9
  bool v36; // zf
  ULONG_PTR v37; // r8
  unsigned __int8 i4; // cl
  _BYTE *v39; // rdx
  char v40; // al
  __int64 v41; // r9
  ULONG_PTR v42; // r8
  unsigned __int8 i5; // cl
  _BYTE *v44; // rdx
  char v45; // al
  __int64 v46; // r9
  unsigned __int8 i7; // cl
  _BYTE *v49; // rdx
  char v50; // al
  NTSTATUS v51; // edi
  NTSTATUS v52; // edi
  int v53; // ecx
  __int64 v54; // r8
  _QWORD *v55; // rax
  __int64 v56; // rcx
  KIRQL v57; // al
  KIRQL v58; // bl
  __int64 v59; // rsi
  struct _NDIS_REFCOUNT_BLOCK *v60; // rcx
  __int64 v61; // rax
  _NDIS_MINIPORT_BLOCK *v62; // r13
  __int64 v63; // rsi
  unsigned int v64; // r14d
  KIRQL v65; // al
  struct _NDIS_M_DRIVER_BLOCK *v66; // r15
  KIRQL v67; // r12
  KIRQL v68; // di
  unsigned __int16 v69; // ax
  struct _NDIS_REFCOUNT_BLOCK *v70; // rcx
  KIRQL v71; // al
  _NDIS_MINIPORT_BLOCK *v72; // rbx
  KIRQL v73; // r12
  struct _NDIS_MINIPORT_BLOCK *v74; // r12
  _NDIS_BIND_PATHS *v75; // rdx
  __int64 v76; // rcx
  KIRQL v77; // al
  struct _NDIS_M_DRIVER_BLOCK *v78; // rsi
  KIRQL v79; // al
  ULONG_PTR v80; // r8
  KIRQL v81; // r14
  __int64 v82; // rdx
  unsigned __int8 jj; // cl
  _BYTE *v84; // r9
  char v85; // al
  _NDIS_FILTER_BLOCK *v86; // rdi
  struct _NDIS_MINIPORT_BLOCK *v87; // r13
  unsigned int v88; // r15d
  KIRQL v89; // al
  struct _NDIS_M_DRIVER_BLOCK *v90; // r14
  KIRQL v91; // r12
  _REFERENCE_EX *p_Ref; // rdi
  KIRQL v93; // bl
  unsigned __int16 ReferenceCount; // ax
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  KIRQL v96; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v98; // r13
  struct _NDIS_MINIPORT_BLOCK *v99; // rdi
  struct _NDIS_MINIPORT_BLOCK *v100; // r13
  _NDIS_BIND_PATHS *BindPaths; // rdx
  __int64 v102; // rcx
  KIRQL v103; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rsi
  KIRQL v105; // al
  ULONG_PTR v106; // r8
  KIRQL v107; // r15
  __int64 v108; // r9
  unsigned __int8 j; // cl
  _BYTE *v110; // rdx
  char v111; // al
  _NDIS_FILTER_BLOCK *HighestFilter; // rdi
  char v113; // si
  KIRQL v114; // r14
  struct _NDIS_REFCOUNT_BLOCK *v115; // rcx
  unsigned int v116; // ecx
  unsigned int *v117; // rax
  char v118; // r14
  KIRQL v119; // r15
  struct _NDIS_REFCOUNT_BLOCK *v120; // rcx
  unsigned int v121; // ecx
  unsigned int *p_Number; // rax
  KIRQL v123; // si
  unsigned __int16 v124; // ax
  struct _NDIS_REFCOUNT_BLOCK *v125; // rcx
  KIRQL v126; // si
  ULONG_PTR v127; // r8
  KIRQL v128; // si
  unsigned __int16 v129; // ax
  struct _NDIS_REFCOUNT_BLOCK *v130; // rcx
  KIRQL v131; // di
  ULONG_PTR NsiRefCountTracker; // r8
  int v133; // ebx
  KIRQL v134; // al
  KIRQL v135; // bl
  ULONG_PTR v136; // r8
  __int64 v137; // rdx
  __int64 v138; // rax
  unsigned __int8 ii; // cl
  _BYTE *v140; // r9
  char v141; // al
  __int64 v142; // r9
  _KEVENT *v143; // rcx
  KIRQL v144; // al
  ULONG_PTR v145; // r8
  KIRQL v146; // r14
  unsigned __int8 nn; // cl
  _BYTE *v148; // rdx
  char v149; // al
  __int64 v150; // r9
  int v151; // ebx
  unsigned __int8 i2; // cl
  _BYTE *v153; // rdx
  char v154; // al
  ULONG_PTR v155; // rdi
  unsigned int v156; // edx
  __int64 v157; // r9
  ULONG_PTR v158; // rbx
  unsigned int v159; // edx
  int v160; // ecx
  _KEVENT *NsiRequestsCompletedEvent; // rcx
  KIRQL v162; // al
  ULONG_PTR v163; // r8
  KIRQL v164; // si
  unsigned __int8 m; // cl
  _BYTE *v166; // rdx
  char v167; // al
  __int64 v168; // r9
  unsigned __int8 n; // cl
  _BYTE *v170; // rdx
  char v171; // al
  ULONG_PTR v172; // rbx
  unsigned int v173; // edx
  __int64 v174; // rax
  _KEVENT *v175; // rcx
  ULONG_PTR v176; // rbx
  unsigned int v177; // r9d
  ULONG_PTR v178; // rbx
  unsigned int v179; // r9d
  struct _NDIS_REFCOUNT_STACK_BLOCK *i6; // rdi
  ULONG_PTR v181; // rdi
  unsigned int v182; // r9d
  struct _NDIS_REFCOUNT_STACK_BLOCK *i3; // rsi
  _KEVENT *v184; // rcx
  _KEVENT *RemoveReadyEvent; // rcx
  KIRQL v186; // r8
  ULONG_PTR v187; // rdi
  unsigned int v188; // r9d
  ULONG_PTR v189; // rbx
  unsigned int v190; // r9d
  struct _NDIS_REFCOUNT_STACK_BLOCK *mm; // rdi
  ULONG_PTR v192; // rbx
  unsigned int v193; // r9d
  struct _NDIS_REFCOUNT_STACK_BLOCK *i1; // rsi
  ULONG_PTR v195; // rbx
  unsigned int v196; // edx
  int v197; // ecx
  ULONG_PTR v198; // rdi
  ULONG v199; // eax
  struct _NDIS_REFCOUNT_BLOCK *v200; // rax
  struct _NDIS_REFCOUNT_BLOCK *v201; // rdi
  struct _NDIS_M_DRIVER_BLOCK **kk; // rcx
  struct _NDIS_M_DRIVER_BLOCK *v203; // rax
  wchar_t *v204; // rcx
  _NDIS_WRAPPER_HANDLE *v205; // rcx
  _NDIS_PENDING_IM_INSTANCE *v206; // rcx
  _NDIS_PENDING_IM_INSTANCE *v207; // rbx
  ULONG_PTR v208; // rbx
  ULONG AnyActiveRefTag; // eax
  struct _NDIS_REFCOUNT_BLOCK *v210; // rax
  struct _NDIS_REFCOUNT_BLOCK *v211; // rbx
  struct _NDIS_M_DRIVER_BLOCK **k; // rcx
  struct _NDIS_M_DRIVER_BLOCK *v213; // rax
  wchar_t *Buffer; // rcx
  _NDIS_WRAPPER_HANDLE *NdisDriverInfo; // rcx
  _NDIS_PENDING_IM_INSTANCE *PendingDeviceList; // rcx
  _NDIS_PENDING_IM_INSTANCE *Next; // rbx
  ULONG_PTR v218; // rdi
  ULONG v219; // eax
  struct _NDIS_REFCOUNT_BLOCK *v220; // rax
  struct _NDIS_REFCOUNT_BLOCK *v221; // rdi
  __int64 v222; // rcx
  __int64 v223; // rdx
  __int64 v224; // rdx
  _QWORD *v225; // rcx
  __int64 v226; // rdx
  _QWORD *v227; // rcx
  __int64 v228; // rdx
  _QWORD *v229; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v230; // rcx
  void *v231; // rcx
  void *v232; // rcx
  _KEVENT *v233; // rcx
  _KEVENT *v234; // rcx
  __int64 v235; // rdx
  _QWORD *v236; // rcx
  __int64 v237; // rdx
  _QWORD *v238; // rcx
  __int64 v239; // rdx
  _QWORD *v240; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v241; // rcx
  void *v242; // rcx
  void *v243; // rcx
  _KEVENT *v244; // rcx
  _KEVENT *v245; // rcx
  __int64 v246; // [rsp+30h] [rbp-D0h]
  KIRQL v247; // [rsp+40h] [rbp-C0h]
  KIRQL v248; // [rsp+41h] [rbp-BFh]
  KIRQL v249; // [rsp+41h] [rbp-BFh]
  unsigned int v250; // [rsp+44h] [rbp-BCh]
  int v251; // [rsp+48h] [rbp-B8h]
  int v252; // [rsp+48h] [rbp-B8h]
  BOOLEAN EffectiveOnly; // [rsp+4Ch] [rbp-B4h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+4Dh] [rbp-B3h] BYREF
  BOOLEAN v255; // [rsp+4Eh] [rbp-B2h] BYREF
  BOOLEAN v256; // [rsp+4Fh] [rbp-B1h] BYREF
  char IsMacAddressHidden; // [rsp+50h] [rbp-B0h]
  __int64 v258; // [rsp+58h] [rbp-A8h]
  struct _NDIS_MINIPORT_BLOCK *v259; // [rsp+60h] [rbp-A0h]
  _QWORD *v260; // [rsp+68h] [rbp-98h]
  struct _NDIS_M_DRIVER_BLOCK *v261; // [rsp+70h] [rbp-90h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+78h] [rbp-88h] BYREF
  _SECURITY_IMPERSONATION_LEVEL v263; // [rsp+7Ch] [rbp-84h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v264; // [rsp+80h] [rbp-80h]
  char v265[16]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v266; // [rsp+A0h] [rbp-60h]
  __int128 v267; // [rsp+B0h] [rbp-50h]
  __int128 v268; // [rsp+C0h] [rbp-40h]
  PVOID TokenInformation; // [rsp+D0h] [rbp-30h] BYREF
  PVOID v270; // [rsp+D8h] [rbp-28h] BYREF
  char v271[8]; // [rsp+E0h] [rbp-20h]
  _REFERENCE_EX *v272; // [rsp+E8h] [rbp-18h]
  _BYTE v273[24]; // [rsp+F0h] [rbp-10h] BYREF

  v1 = 0LL;
  *(_QWORD *)v271 = a1;
  IfBlock = 0LL;
  v250 = 0;
  v3 = a1;
  v4 = &WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x1Au,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v3);
  }
  *(_OWORD *)v265 = 0LL;
  v266 = 0LL;
  v267 = 0LL;
  v268 = 0LL;
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v4);
  IsMacAddressHidden = ndisIsMacAddressHidden(CurrentProcess);
  KeEnterCriticalRegion();
  if ( *((_DWORD *)v3 + 6) != 8 )
  {
    v250 = -1073741808;
    goto LABEL_375;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = (unsigned __int64 *)*((_QWORD *)v3 + 2);
  memset(v273, 0, sizeof(v273));
  v8 = *v7;
  ThreadProperty = (int *)PsGetThreadProperty(CurrentThread, 0x6D43644EuLL, 0);
  if ( !ThreadProperty )
  {
    *(_DWORD *)v273 = 0;
    goto LABEL_6;
  }
  v15 = *ThreadProperty;
  *(_DWORD *)v273 = ThreadProperty[1];
  *(_DWORD *)&v273[4] = v15;
  ObfDereferenceObject(ThreadProperty);
  v16 = v15;
  if ( !v15 )
  {
LABEL_6:
    CopyOnOpen = 0;
    EffectiveOnly = 0;
    ImpersonationLevel = SecurityAnonymous;
    TokenInformation = 0LL;
    if ( KeGetCurrentIrql() >= 2u )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v10);
    }
    else
    {
      v11 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
      v12 = v11;
      if ( v11 )
      {
        v51 = SeQueryInformationToken(v11, TokenSessionId, &TokenInformation);
        PsDereferenceImpersonationToken(v12);
        if ( v51 >= 0 )
        {
          v14 = (unsigned int)TokenInformation;
LABEL_10:
          if ( v14 == -1 )
          {
            v30 = KeGetCurrentThread();
            v256 = 0;
            v255 = 0;
            v263 = SecurityAnonymous;
            v270 = 0LL;
            if ( KeGetCurrentIrql() >= 2u )
            {
              ThreadSessionId = PsGetCurrentProcessSessionId(v31);
            }
            else
            {
              v32 = PsReferenceImpersonationToken(v30, &v256, &v255, &v263);
              v33 = v32;
              if ( v32 )
              {
                v52 = SeQueryInformationToken(v32, TokenSessionId, &v270);
                PsDereferenceImpersonationToken(v33);
                if ( v52 >= 0 )
                {
                  v14 = (unsigned int)v270;
                  goto LABEL_11;
                }
              }
              ThreadSessionId = PsGetThreadSessionId((__int64)v30);
            }
            v14 = ThreadSessionId;
          }
LABEL_11:
          if ( v14 < dword_140124938 )
          {
            v15 = 0;
            v186 = KeAcquireSpinLockRaiseToDpc(&qword_140132B88);
            if ( v14 < dword_140124938 )
            {
              v15 = *((_DWORD *)qword_140132C10 + 6 * v14);
            }
            KeReleaseSpinLock(&qword_140132B88, v186);
            if ( !v15 )
            {
              v15 = 1;
            }
          }
          else
          {
            v15 = 1;
          }
          *(_DWORD *)&v273[4] = v15;
          v16 = v15;
          goto LABEL_14;
        }
      }
      CurrentProcessSessionId = PsGetThreadSessionId((__int64)CurrentThread);
    }
    v14 = CurrentProcessSessionId;
    goto LABEL_10;
  }
LABEL_14:
  v17 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v18 = 0LL;
  v19 = v17;
  for ( i = qword_140132CC0;
        i != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140132CC0;
        i = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)i )
  {
    if ( *((_DWORD *)i + 4) == v16 )
    {
      v18 = i;
      break;
    }
    if ( *((_DWORD *)i + 4) > v16 )
    {
      break;
    }
  }
  *(_OWORD *)&v273[8] = *(_OWORD *)((char *)v18 + 1684);
  KeReleaseSpinLock(&ndisIfListLock, v19);
  v21 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v22 = *((_DWORD *)v3 + 8);
  v247 = v21;
  if ( v22 )
  {
    v53 = v22 - 1;
    if ( !v53 )
    {
      v8 = 0LL;
      goto LABEL_101;
    }
    if ( v53 == 1 )
    {
LABEL_101:
      while ( 2 )
      {
        v55 = (_QWORD *)ndisIfList;
        v260 = 0LL;
        while ( v55 != &ndisIfList )
        {
          if ( v55[10] > v8 )
          {
            v1 = (__int64)(v55 - 154);
            v260 = v55 - 154;
            break;
          }
          v55 = (_QWORD *)*v55;
        }
        if ( !v1 )
        {
          goto LABEL_26;
        }
        v56 = *(_QWORD *)(v1 + 1376);
        v8 = *(_QWORD *)(v1 + 1312);
        if ( v15 != *(_DWORD *)(v56 + 16) )
        {
          if ( *(_DWORD *)v273 != -1 )
          {
            goto LABEL_99;
          }
          v54 = *(_QWORD *)&v273[8] - *(_QWORD *)(v56 + 1684);
          if ( *(_QWORD *)&v273[8] == *(_QWORD *)(v56 + 1684) )
          {
            v54 = *(_QWORD *)&v273[16] - *(_QWORD *)(v56 + 1692);
          }
          if ( v54 )
          {
LABEL_99:
            if ( (*(_DWORD *)(v56 + 1680) & 2) != 0 || v15 != 1 )
            {
              v1 = 0LL;
              continue;
            }
          }
        }
        goto LABEL_110;
      }
    }
    v250 = -1073741811;
    KeReleaseSpinLock(&ndisIfListLock, v21);
LABEL_375:
    v25 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    goto LABEL_77;
  }
  v23 = (_QWORD *)ndisIfList;
  v260 = 0LL;
  while ( v23 != &ndisIfList )
  {
    if ( v23[10] == v8 )
    {
      v1 = (__int64)(v23 - 154);
      v260 = v23 - 154;
      break;
    }
    if ( v23[10] > v8 )
    {
      break;
    }
    v23 = (_QWORD *)*v23;
  }
  if ( !v1 )
  {
    goto LABEL_26;
  }
  v222 = *(_QWORD *)(v1 + 1376);
  if ( v15 != *(_DWORD *)(v222 + 16) )
  {
    v223 = *(_QWORD *)&v273[8] - *(_QWORD *)(v222 + 1684);
    if ( *(_QWORD *)&v273[8] == *(_QWORD *)(v222 + 1684) )
    {
      v223 = *(_QWORD *)&v273[16] - *(_QWORD *)(v222 + 1692);
    }
    if ( v223 && ((*(_DWORD *)(v222 + 1680) & 2) != 0 || v15 != 1) )
    {
      v1 = 0LL;
LABEL_26:
      KeReleaseSpinLock(&ndisIfListLock, v247);
LABEL_27:
      v24 = -1073741772;
      if ( *((_DWORD *)v3 + 8) )
      {
        v24 = -2147483622;
      }
      v250 = v24;
      goto LABEL_30;
    }
  }
LABEL_110:
  NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)(v1 + 1432), 3u);
  ++*(_DWORD *)(v1 + 1304);
  if ( !*(_BYTE *)(v1 + 1393) || *((_QWORD *)v3 + 1) >= 2uLL )
  {
    goto LABEL_251;
  }
  v57 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v58 = v57;
  if ( *(_BYTE *)(v1 + 1395) )
  {
    v60 = *(struct _NDIS_REFCOUNT_BLOCK **)(v1 + 1440);
    v258 = *(_QWORD *)(v1 + 1408);
    v59 = v258;
    NdisReferenceWithTag(v60, 3u);
    ++*(_DWORD *)(v1 + 1396);
    KeReleaseSpinLock(&SpinLock, v58);
    if ( !v59 )
    {
      goto LABEL_114;
    }
    v87 = 0LL;
    v264 = 0LL;
    v259 = 0LL;
    v88 = 1;
    v252 = 1;
    if ( *(_QWORD *)(v59 + 3768) )
    {
      v89 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      v90 = ndisMiniDriverList;
      v91 = v89;
      v261 = ndisMiniDriverList;
      if ( ndisMiniDriverList )
      {
        while ( 1 )
        {
          p_Ref = &v90->Ref;
          v272 = &v90->Ref;
          v93 = KeAcquireSpinLockRaiseToDpc(&v90->Ref.SpinLock);
          if ( v90->Ref.Closing )
          {
            goto LABEL_347;
          }
          ReferenceCount = v90->Ref.ReferenceCount;
          if ( ReferenceCount >= 0xFFEBu )
          {
            ndisRefCountReferenceCountOverflow = 1;
LABEL_347:
            KeReleaseSpinLock(&v90->Ref.SpinLock, v93);
            NextDriver = v90->NextDriver;
            goto LABEL_172;
          }
          RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)v90->Ref.RefCountTracker;
          v90->Ref.ReferenceCount = ReferenceCount + 1;
          NdisReferenceWithTag(RefCountTracker, 8u);
          KeReleaseSpinLock(&v90->Ref.SpinLock, v93);
          KeReleaseSpinLock(&ndisMiniDriverListLock, v91);
          v96 = KeAcquireSpinLockRaiseToDpc(&v90->Ref.SpinLock);
          MiniportQueue = v90->MiniportQueue;
          v98 = v96;
          v249 = v96;
          if ( !MiniportQueue )
          {
            goto LABEL_161;
          }
          v99 = v259;
          v100 = v264;
          do
          {
            BindPaths = MiniportQueue->BindPaths;
            if ( !BindPaths )
            {
              goto LABEL_159;
            }
            if ( BindPaths->Number < v88 )
            {
              goto LABEL_159;
            }
            v102 = *(_QWORD *)(v59 + 3768);
            if ( *(_WORD *)(v102 + 8) != BindPaths->Paths[0].Length
              || memcmp(*(const void **)(v102 + 16), BindPaths->Paths[0].Buffer, *(unsigned __int16 *)(v102 + 8)) )
            {
              goto LABEL_159;
            }
            KeAcquireSpinLockAtDpcLevel(&MiniportQueue->Lock);
            MiniportQueue->MiniportThread = KeGetCurrentThread();
            if ( (MiniportQueue->Flags & 0x80200020) == 0
              && (MiniportQueue->PnPFlags & 0x1084110) == 0
              && MiniportQueue->PnPDeviceState == NdisPnPDeviceStarted
              && MiniportQueue->CurrentDevicePowerState == PowerDeviceD0 )
            {
              v118 = 1;
              v119 = KeAcquireSpinLockRaiseToDpc(&MiniportQueue->Ref.SpinLock);
              if ( MiniportQueue->Ref.Closing )
              {
                goto LABEL_210;
              }
              v120 = (struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->RefCountTracker;
              if ( v120 )
              {
                NdisReferenceWithTag(v120, 0x3Cu);
              }
              v121 = MiniportQueue->Ref.ReferenceCount;
              MiniportQueue->Ref.ReferenceCount = v121 + 1;
              if ( v121 == -1 )
              {
                MiniportQueue->Ref.ReferenceCount = -1;
LABEL_210:
                v118 = 0;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v246) = MiniportQueue->Ref.ReferenceCount;
                WPP_RECORDER_SF_qL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0xCu,
                  (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
                  MiniportQueue,
                  v246);
              }
              KeReleaseSpinLock(&MiniportQueue->Ref.SpinLock, v119);
              if ( v118 )
              {
                v100 = v99;
                NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->NsiRefCountTracker, 2u);
                p_Number = &MiniportQueue->BindPaths->Number;
                v99 = MiniportQueue;
                ++MiniportQueue->NsiOpenReferences;
                v88 = *p_Number;
                v252 = *p_Number;
              }
              else
              {
                v88 = v252;
              }
              v59 = v258;
            }
            MiniportQueue->MiniportThread = 0LL;
            KeReleaseSpinLockFromDpcLevel(&MiniportQueue->Lock);
            if ( v100 )
            {
              ndisDereferenceMiniportForNsi(v100, 2u, 0x3Cu);
              v100 = 0LL;
            }
LABEL_159:
            MiniportQueue = MiniportQueue->NextMiniport;
          }
          while ( MiniportQueue );
          v90 = v261;
          v264 = v100;
          v98 = v249;
          v259 = v99;
          p_Ref = v272;
LABEL_161:
          KeReleaseSpinLock(&p_Ref->SpinLock, v98);
          v103 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
          NextDriver = v90->NextDriver;
          v91 = v103;
          v105 = KeAcquireSpinLockRaiseToDpc(&p_Ref->SpinLock);
          v106 = (ULONG_PTR)p_Ref->RefCountTracker;
          v107 = v105;
          if ( v106 - 2 > 1 )
          {
            if ( v106 < 2 )
            {
              ndisBugCheckEx(0x1EuLL, 3uLL, v106, 0LL);
            }
            if ( *(_BYTE *)(v106 + 2) <= 8u )
            {
              ndisBugCheckEx(0x1EuLL, 2uLL, v106, 8uLL);
            }
            if ( *(_BYTE *)(v106 + 1) )
            {
              if ( *(_BYTE *)(v106 + 1) == 1 )
              {
                v172 = v106 + 520;
                v173 = *(_DWORD *)(v106 + 576);
                if ( v173 >> 17 < 0x3FFE && (unsigned __int16)v173 >> 1 == (v173 >> 17) + 1 )
                {
                  ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v106 + 520));
                  *(_DWORD *)(v172 + 56) &= 0x10001u;
                }
                else
                {
                  if ( (unsigned __int16)v173 >> 1 == 0 && (v173 & 1) == 0 )
                  {
LABEL_168:
                    ndisReportRefcountImbalance(v106, 8u);
                  }
                  ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v106 + 520), 0);
                }
              }
            }
            else
            {
              v108 = *(_QWORD *)(v106 + 8);
              if ( v108 )
              {
                for ( j = 0; ; ++j )
                {
                  if ( j >= *(_BYTE *)(v106 + 3) )
                  {
                    goto LABEL_167;
                  }
                  v110 = (_BYTE *)(v108 + 2LL * j);
                  if ( *v110 == 8 )
                  {
                    v111 = v110[1];
                    if ( v111 )
                    {
                      break;
                    }
                  }
                }
                v110[1] = v111 - 1;
              }
              else
              {
LABEL_167:
                if ( !_bittestandreset((signed __int32 *)(v106 + 16), 8u) )
                {
                  goto LABEL_168;
                }
              }
            }
          }
          v36 = p_Ref->ReferenceCount-- == 1;
          if ( v36 )
          {
            if ( !p_Ref->ZeroBased )
            {
              v208 = (ULONG_PTR)p_Ref->RefCountTracker;
              if ( v208 )
              {
                AnyActiveRefTag = ndisGetAnyActiveRefTag(p_Ref->RefCountTracker);
                if ( AnyActiveRefTag != -2 )
                {
                  ndisBugCheckEx(0x1EuLL, 4uLL, v208, AnyActiveRefTag);
                }
                v210 = ndisRefCountBlockFromRefCountHandle(v208);
                v211 = v210;
                if ( v210 )
                {
                  ndisFreeRefCountAuxiliaryMemory(v210);
                  ExFreePoolWithTag(v211, 0);
                }
              }
              p_Ref->RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
            }
            KeReleaseSpinLock(&p_Ref->SpinLock, v107);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0x14u,
                0x17u,
                (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
                v90);
            }
            for ( k = &ndisMiniDriverList; ; k = &v213->NextDriver )
            {
              v213 = *k;
              if ( !*k )
              {
                goto LABEL_476;
              }
              if ( v213 == v90 )
              {
                break;
              }
            }
            *k = v90->NextDriver;
            ObfDereferenceObject(ndisDriverObject);
LABEL_476:
            Buffer = v90->ImageName.Buffer;
            if ( Buffer )
            {
              ExFreePoolWithTag(Buffer, 0);
              v90->ImageName.Buffer = 0LL;
            }
            NdisDriverInfo = v90->NdisDriverInfo;
            if ( NdisDriverInfo )
            {
              ExFreePoolWithTag(NdisDriverInfo, 0);
              v90->NdisDriverInfo = 0LL;
            }
            if ( (v90->Flags & 1) != 0 )
            {
              PendingDeviceList = v90->PendingDeviceList;
              if ( PendingDeviceList )
              {
                do
                {
                  Next = PendingDeviceList->Next;
                  ExFreePoolWithTag(PendingDeviceList, 0);
                  PendingDeviceList = Next;
                }
                while ( Next );
              }
            }
            KeSetEvent(&v90->MiniportsRemovedEvent, 0, 0);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0x14u,
                0x18u,
                (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
                v90);
            }
          }
          else
          {
            KeReleaseSpinLock(&p_Ref->SpinLock, v107);
          }
          v88 = v252;
LABEL_172:
          v261 = NextDriver;
          v90 = NextDriver;
          if ( !NextDriver )
          {
            v87 = v259;
            break;
          }
          v59 = v258;
        }
      }
      KeReleaseSpinLock(&ndisMiniDriverListLock, v91);
      if ( v87 )
      {
        KeAcquireSpinLockAtDpcLevel(&v87->Lock);
        HighestFilter = v87->HighestFilter;
        v87->MiniportThread = KeGetCurrentThread();
        if ( !HighestFilter )
        {
LABEL_183:
          IfBlock = (__int64)v87->IfBlock;
          goto LABEL_228;
        }
        while ( 1 )
        {
          v128 = KeAcquireSpinLockRaiseToDpc(&HighestFilter->PnPRef.SpinLock);
          if ( !HighestFilter->PnPRef.Closing )
          {
            v129 = HighestFilter->PnPRef.ReferenceCount;
            if ( v129 < 0xFFEBu )
            {
              v130 = (struct _NDIS_REFCOUNT_BLOCK *)HighestFilter->PnPRef.RefCountTracker;
              HighestFilter->PnPRef.ReferenceCount = v129 + 1;
              NdisReferenceWithTag(v130, 0xBu);
              KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v128);
              IfBlock = (__int64)HighestFilter->IfBlock;
LABEL_228:
              v87->MiniportThread = 0LL;
              KeReleaseSpinLockFromDpcLevel(&v87->Lock);
              v131 = KeAcquireSpinLockRaiseToDpc(&v87->Lock);
              NsiRefCountTracker = (ULONG_PTR)v87->NsiRefCountTracker;
              v87->MiniportThread = KeGetCurrentThread();
              if ( NsiRefCountTracker - 2 > 1 )
              {
                if ( NsiRefCountTracker < 2 )
                {
                  ndisBugCheckEx(0x1EuLL, 3uLL, NsiRefCountTracker, 0LL);
                }
                if ( *(_BYTE *)(NsiRefCountTracker + 2) <= 2u )
                {
                  ndisBugCheckEx(0x1EuLL, 2uLL, NsiRefCountTracker, 2uLL);
                }
                if ( *(_BYTE *)(NsiRefCountTracker + 1) )
                {
                  if ( *(_BYTE *)(NsiRefCountTracker + 1) == 1 )
                  {
                    v158 = NsiRefCountTracker + 136;
                    v159 = *(_DWORD *)(NsiRefCountTracker + 192);
                    v160 = (unsigned __int16)v159 >> 1;
                    if ( v159 >> 17 < 0x3FFE && v160 == (v159 >> 17) + 1 )
                    {
                      ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(NsiRefCountTracker + 136));
                      *(_DWORD *)(v158 + 56) &= 0x10001u;
                    }
                    else
                    {
                      if ( v160 == 0 && (v159 & 1) == 0 )
                      {
LABEL_306:
                        ndisReportRefcountImbalance(NsiRefCountTracker, 2u);
                      }
                      ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(NsiRefCountTracker + 136), 0);
                    }
                  }
                }
                else
                {
                  v157 = *(_QWORD *)(NsiRefCountTracker + 8);
                  if ( v157 )
                  {
                    for ( m = 0; ; ++m )
                    {
                      if ( m >= *(_BYTE *)(NsiRefCountTracker + 3) )
                      {
                        goto LABEL_305;
                      }
                      v166 = (_BYTE *)(v157 + 2LL * m);
                      if ( *v166 == 2 )
                      {
                        v167 = v166[1];
                        if ( v167 )
                        {
                          break;
                        }
                      }
                    }
                    v166[1] = v167 - 1;
                  }
                  else
                  {
LABEL_305:
                    if ( !_bittestandreset((signed __int32 *)(NsiRefCountTracker + 16), 2u) )
                    {
                      goto LABEL_306;
                    }
                  }
                }
              }
              v36 = v87->NsiOpenReferences-- == 1;
              if ( v36 )
              {
                NsiRequestsCompletedEvent = v87->NsiRequestsCompletedEvent;
                if ( NsiRequestsCompletedEvent )
                {
                  KeSetEvent(NsiRequestsCompletedEvent, 0, 0);
                }
              }
              v87->MiniportThread = 0LL;
              KeReleaseSpinLock(&v87->Lock, v131);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_q(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0x19u,
                  (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
                  v87);
              }
              v162 = KeAcquireSpinLockRaiseToDpc(&v87->Ref.SpinLock);
              v163 = (ULONG_PTR)v87->RefCountTracker;
              v164 = v162;
              if ( v163 && v163 - 2 > 1 )
              {
                if ( v163 == 1 )
                {
                  ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
                }
                if ( *(_BYTE *)(v163 + 2) <= 0x3Cu )
                {
                  ndisBugCheckEx(0x1EuLL, 2uLL, v163, 0x3CuLL);
                }
                if ( *(_BYTE *)(v163 + 1) )
                {
                  if ( *(_BYTE *)(v163 + 1) == 1 )
                  {
                    v195 = v163 + 3848;
                    v196 = *(_DWORD *)(v163 + 3904);
                    v197 = (unsigned __int16)v196 >> 1;
                    if ( v196 >> 17 < 0x3FFE && v197 == (v196 >> 17) + 1 )
                    {
                      ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v163 + 3848));
                      *(_DWORD *)(v195 + 56) &= 0x10001u;
                    }
                    else
                    {
                      if ( v197 == 0 && (v196 & 1) == 0 )
                      {
LABEL_330:
                        ndisReportRefcountImbalance(v163, 0x3Cu);
                      }
                      ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v163 + 3848), 0);
                    }
                  }
                }
                else
                {
                  v168 = *(_QWORD *)(v163 + 8);
                  if ( v168 )
                  {
                    for ( n = 0; ; ++n )
                    {
                      if ( n >= *(_BYTE *)(v163 + 3) )
                      {
                        goto LABEL_329;
                      }
                      v170 = (_BYTE *)(v168 + 2LL * n);
                      if ( *v170 == 60 )
                      {
                        v171 = v170[1];
                        if ( v171 )
                        {
                          break;
                        }
                      }
                    }
                    v170[1] = v171 - 1;
                  }
                  else
                  {
LABEL_329:
                    if ( !_bittestandreset((signed __int32 *)(v163 + 20), 0x1Cu) )
                    {
                      goto LABEL_330;
                    }
                  }
                }
              }
              v133 = v87->Ref.ReferenceCount - 1;
              v87->Ref.ReferenceCount = v133;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v246) = v133;
                WPP_RECORDER_SF_qL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0xEu,
                  (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
                  v87,
                  v246);
              }
              KeReleaseSpinLock(&v87->Ref.SpinLock, v164);
              if ( !v133 )
              {
                RemoveReadyEvent = v87->RemoveReadyEvent;
                if ( RemoveReadyEvent )
                {
                  KeSetEvent(RemoveReadyEvent, 0, 0);
                }
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_q(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0x1Au,
                  (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
                  v87);
              }
LABEL_238:
              v134 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
              v1 = (__int64)v260;
              v135 = v134;
              v136 = v260[180];
              if ( v136 - 2 > 1 )
              {
                if ( v136 < 2 )
                {
                  ndisBugCheckEx(0x1EuLL, 3uLL, v136, 0LL);
                }
                if ( *(_BYTE *)(v136 + 2) <= 3u )
                {
                  ndisBugCheckEx(0x1EuLL, 2uLL, v136, 3uLL);
                }
                if ( *(_BYTE *)(v136 + 1) )
                {
                  if ( *(_BYTE *)(v136 + 1) == 1 )
                  {
                    v187 = v136 + 200;
                    v188 = *(_DWORD *)(v136 + 256);
                    if ( v188 >> 17 < 0x3FFE && (unsigned __int16)v188 >> 1 == (v188 >> 17) + 1 )
                    {
                      ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v136 + 200));
                      *(_DWORD *)(v187 + 56) &= 0x10001u;
                    }
                    else
                    {
                      if ( (unsigned __int16)v188 >> 1 == 0 && (v188 & 1) == 0 )
                      {
LABEL_245:
                        ndisReportRefcountImbalance(v136, 3u);
                      }
                      ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v136 + 200), 0);
                    }
                  }
                }
                else
                {
                  v137 = *(_QWORD *)(v136 + 8);
                  if ( v137 )
                  {
                    for ( ii = 0; ; ++ii )
                    {
                      if ( ii >= *(_BYTE *)(v136 + 3) )
                      {
                        goto LABEL_244;
                      }
                      v140 = (_BYTE *)(v137 + 2LL * ii);
                      if ( *v140 == 3 )
                      {
                        v141 = v140[1];
                        if ( v141 )
                        {
                          break;
                        }
                      }
                    }
                    v140[1] = v141 - 1;
                  }
                  else
                  {
LABEL_244:
                    if ( !_bittestandreset((signed __int32 *)(v136 + 16), 3u) )
                    {
                      goto LABEL_245;
                    }
                  }
                }
              }
              v36 = (*(_DWORD *)(v1 + 1396))-- == 1;
              if ( v36 )
              {
                v174 = *(_QWORD *)(v1 + 1408);
                if ( v174 )
                {
                  v175 = *(_KEVENT **)(v174 + 4048);
                  if ( v175 )
                  {
                    KeSetEvent(v175, 0, 0);
                  }
                }
              }
              KeReleaseSpinLock(&SpinLock, v135);
              goto LABEL_248;
            }
            ndisRefCountReferenceCountOverflow = 1;
          }
          KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v128);
          HighestFilter = HighestFilter->LowerFilter;
          if ( !HighestFilter )
          {
            goto LABEL_183;
          }
        }
      }
    }
    IfBlock = 0LL;
    goto LABEL_238;
  }
  KeReleaseSpinLock(&SpinLock, v57);
LABEL_114:
  if ( !*(_BYTE *)(v1 + 1394) )
  {
    goto LABEL_250;
  }
  v61 = *(_QWORD *)(v1 + 1408);
  v62 = 0LL;
  v259 = 0LL;
  v63 = *(_QWORD *)(v61 + 32);
  v258 = v63;
  v64 = 1;
  v251 = 1;
  if ( !*(_QWORD *)(v63 + 3768) )
  {
    goto LABEL_439;
  }
  v65 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  v66 = ndisMiniDriverList;
  v67 = v65;
  v261 = ndisMiniDriverList;
  if ( ndisMiniDriverList )
  {
    while ( 1 )
    {
      v68 = KeAcquireSpinLockRaiseToDpc(&v66->Ref.SpinLock);
      if ( v66->Ref.Closing )
      {
        goto LABEL_345;
      }
      v69 = v66->Ref.ReferenceCount;
      if ( v69 >= 0xFFEBu )
      {
        ndisRefCountReferenceCountOverflow = 1;
LABEL_345:
        KeReleaseSpinLock(&v66->Ref.SpinLock, v68);
        v78 = v66->NextDriver;
        goto LABEL_138;
      }
      v70 = (struct _NDIS_REFCOUNT_BLOCK *)v66->Ref.RefCountTracker;
      v66->Ref.ReferenceCount = v69 + 1;
      NdisReferenceWithTag(v70, 8u);
      KeReleaseSpinLock(&v66->Ref.SpinLock, v68);
      KeReleaseSpinLock(&ndisMiniDriverListLock, v67);
      v71 = KeAcquireSpinLockRaiseToDpc(&v66->Ref.SpinLock);
      v72 = v66->MiniportQueue;
      v73 = v71;
      v248 = v71;
      if ( !v72 )
      {
        goto LABEL_127;
      }
      v74 = v259;
      do
      {
        v75 = v72->BindPaths;
        if ( !v75 )
        {
          goto LABEL_125;
        }
        if ( v75->Number < v64 )
        {
          goto LABEL_125;
        }
        v76 = *(_QWORD *)(v63 + 3768);
        if ( *(_WORD *)(v76 + 8) != v75->Paths[0].Length
          || memcmp(*(const void **)(v76 + 16), v75->Paths[0].Buffer, *(unsigned __int16 *)(v76 + 8)) )
        {
          goto LABEL_125;
        }
        KeAcquireSpinLockAtDpcLevel(&v72->Lock);
        v72->MiniportThread = KeGetCurrentThread();
        if ( (v72->Flags & 0x80200020) == 0
          && (v72->PnPFlags & 0x1084110) == 0
          && v72->PnPDeviceState == NdisPnPDeviceStarted
          && v72->CurrentDevicePowerState == PowerDeviceD0 )
        {
          v113 = 1;
          v114 = KeAcquireSpinLockRaiseToDpc(&v72->Ref.SpinLock);
          if ( v72->Ref.Closing )
          {
            goto LABEL_193;
          }
          v115 = (struct _NDIS_REFCOUNT_BLOCK *)v72->RefCountTracker;
          if ( v115 )
          {
            NdisReferenceWithTag(v115, 0x3Cu);
          }
          v116 = v72->Ref.ReferenceCount;
          v72->Ref.ReferenceCount = v116 + 1;
          if ( v116 == -1 )
          {
            v72->Ref.ReferenceCount = -1;
LABEL_193:
            v113 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v246) = v72->Ref.ReferenceCount;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x14u,
              0xCu,
              (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
              v72,
              v246);
          }
          KeReleaseSpinLock(&v72->Ref.SpinLock, v114);
          if ( v113 )
          {
            v74 = v62;
            NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v72->NsiRefCountTracker, 2u);
            v117 = &v72->BindPaths->Number;
            v62 = v72;
            ++v72->NsiOpenReferences;
            v64 = *v117;
            v251 = *v117;
          }
          else
          {
            v64 = v251;
          }
          v63 = v258;
        }
        v72->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&v72->Lock);
        if ( v74 )
        {
          ndisDereferenceMiniportForNsi(v74, 2u, 0x3Cu);
          v74 = 0LL;
        }
LABEL_125:
        v72 = v72->NextMiniport;
      }
      while ( v72 );
      v66 = v261;
      v259 = v74;
      v73 = v248;
LABEL_127:
      KeReleaseSpinLock(&v66->Ref.SpinLock, v73);
      v77 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      v78 = v66->NextDriver;
      v67 = v77;
      v79 = KeAcquireSpinLockRaiseToDpc(&v66->Ref.SpinLock);
      v80 = (ULONG_PTR)v66->Ref.RefCountTracker;
      v81 = v79;
      if ( v80 - 2 > 1 )
      {
        if ( v80 < 2 )
        {
          ndisBugCheckEx(0x1EuLL, 3uLL, v80, 0LL);
        }
        if ( *(_BYTE *)(v80 + 2) <= 8u )
        {
          ndisBugCheckEx(0x1EuLL, 2uLL, v80, 8uLL);
        }
        if ( *(_BYTE *)(v80 + 1) )
        {
          if ( *(_BYTE *)(v80 + 1) == 1 )
          {
            v155 = v80 + 520;
            v156 = *(_DWORD *)(v80 + 576);
            if ( v156 >> 17 < 0x3FFE && (unsigned __int16)v156 >> 1 == (v156 >> 17) + 1 )
            {
              ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v80 + 520));
              *(_DWORD *)(v155 + 56) &= 0x10001u;
            }
            else
            {
              if ( (unsigned __int16)v156 >> 1 == 0 && (v156 & 1) == 0 )
              {
LABEL_134:
                ndisReportRefcountImbalance(v80, 8u);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v80 + 520), 0);
            }
          }
        }
        else
        {
          v82 = *(_QWORD *)(v80 + 8);
          if ( v82 )
          {
            for ( jj = 0; ; ++jj )
            {
              if ( jj >= *(_BYTE *)(v80 + 3) )
              {
                goto LABEL_133;
              }
              v84 = (_BYTE *)(v82 + 2LL * jj);
              if ( *v84 == 8 )
              {
                v85 = v84[1];
                if ( v85 )
                {
                  break;
                }
              }
            }
            v84[1] = v85 - 1;
          }
          else
          {
LABEL_133:
            if ( !_bittestandreset((signed __int32 *)(v80 + 16), 8u) )
            {
              goto LABEL_134;
            }
          }
        }
      }
      v36 = v66->Ref.ReferenceCount-- == 1;
      if ( v36 )
      {
        if ( !v66->Ref.ZeroBased )
        {
          v198 = (ULONG_PTR)v66->Ref.RefCountTracker;
          if ( v198 )
          {
            v199 = ndisGetAnyActiveRefTag(v66->Ref.RefCountTracker);
            if ( v199 != -2 )
            {
              ndisBugCheckEx(0x1EuLL, 4uLL, v198, v199);
            }
            v200 = ndisRefCountBlockFromRefCountHandle(v198);
            v201 = v200;
            if ( v200 )
            {
              ndisFreeRefCountAuxiliaryMemory(v200);
              ExFreePoolWithTag(v201, 0);
            }
          }
          v66->Ref.RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
        }
        KeReleaseSpinLock(&v66->Ref.SpinLock, v81);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x17u,
            (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
            v66);
        }
        for ( kk = &ndisMiniDriverList; ; kk = &v203->NextDriver )
        {
          v203 = *kk;
          if ( !*kk )
          {
            break;
          }
          if ( v203 == v66 )
          {
            *kk = v66->NextDriver;
            ObfDereferenceObject(ndisDriverObject);
            break;
          }
        }
        v204 = v66->ImageName.Buffer;
        if ( v204 )
        {
          ExFreePoolWithTag(v204, 0);
          v66->ImageName.Buffer = 0LL;
        }
        v205 = v66->NdisDriverInfo;
        if ( v205 )
        {
          ExFreePoolWithTag(v205, 0);
          v66->NdisDriverInfo = 0LL;
        }
        if ( (v66->Flags & 1) != 0 )
        {
          v206 = v66->PendingDeviceList;
          if ( v206 )
          {
            do
            {
              v207 = v206->Next;
              ExFreePoolWithTag(v206, 0);
              v206 = v207;
            }
            while ( v207 );
          }
        }
        KeSetEvent(&v66->MiniportsRemovedEvent, 0, 0);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x18u,
            (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
            v66);
        }
      }
      else
      {
        KeReleaseSpinLock(&v66->Ref.SpinLock, v81);
      }
      v64 = v251;
LABEL_138:
      v261 = v78;
      v66 = v78;
      if ( !v78 )
      {
        break;
      }
      v63 = v258;
    }
  }
  KeReleaseSpinLock(&ndisMiniDriverListLock, v67);
  if ( !v62 )
  {
LABEL_439:
    v1 = (__int64)v260;
    IfBlock = 0LL;
    goto LABEL_250;
  }
  KeAcquireSpinLockAtDpcLevel(&v62->Lock);
  v86 = v62->HighestFilter;
  v62->MiniportThread = KeGetCurrentThread();
  if ( !v86 )
  {
LABEL_148:
    IfBlock = (__int64)v62->IfBlock;
    goto LABEL_221;
  }
  while ( 1 )
  {
    v123 = KeAcquireSpinLockRaiseToDpc(&v86->PnPRef.SpinLock);
    if ( !v86->PnPRef.Closing )
    {
      break;
    }
LABEL_434:
    KeReleaseSpinLock(&v86->PnPRef.SpinLock, v123);
    v86 = v86->LowerFilter;
    if ( !v86 )
    {
      goto LABEL_148;
    }
  }
  v124 = v86->PnPRef.ReferenceCount;
  if ( v124 >= 0xFFEBu )
  {
    ndisRefCountReferenceCountOverflow = 1;
    goto LABEL_434;
  }
  v125 = (struct _NDIS_REFCOUNT_BLOCK *)v86->PnPRef.RefCountTracker;
  v86->PnPRef.ReferenceCount = v124 + 1;
  NdisReferenceWithTag(v125, 0xBu);
  KeReleaseSpinLock(&v86->PnPRef.SpinLock, v123);
  IfBlock = (__int64)v86->IfBlock;
LABEL_221:
  v62->MiniportThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(&v62->Lock);
  v126 = KeAcquireSpinLockRaiseToDpc(&v62->Lock);
  v127 = (ULONG_PTR)v62->NsiRefCountTracker;
  v62->MiniportThread = KeGetCurrentThread();
  if ( v127 - 2 > 1 )
  {
    if ( v127 < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, v127, 0LL);
    }
    if ( *(_BYTE *)(v127 + 2) <= 2u )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, v127, 2uLL);
    }
    if ( *(_BYTE *)(v127 + 1) )
    {
      if ( *(_BYTE *)(v127 + 1) == 1 )
      {
        v189 = v127 + 136;
        v190 = *(_DWORD *)(v127 + 192);
        if ( v190 >> 17 < 0x3FFE && (unsigned __int16)v190 >> 1 == (v190 >> 17) + 1 )
        {
          for ( mm = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v189;
                *(_QWORD *)v189;
                mm = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v189 )
          {
            *(_QWORD *)v189 = mm->Next;
            ndisFreeRefCountStacksInBlock(mm);
            ExFreePoolWithTag(mm, 0);
          }
          ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v189);
          *(_DWORD *)(v189 + 56) &= 0x10001u;
        }
        else
        {
          if ( (unsigned __int16)v190 >> 1 == 0 && (v190 & 1) == 0 )
          {
LABEL_265:
            ndisReportRefcountImbalance(v127, 2u);
          }
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v127 + 136), 0);
        }
      }
    }
    else
    {
      v142 = *(_QWORD *)(v127 + 8);
      if ( v142 )
      {
        for ( nn = 0; ; ++nn )
        {
          if ( nn >= *(_BYTE *)(v127 + 3) )
          {
            goto LABEL_264;
          }
          v148 = (_BYTE *)(v142 + 2LL * nn);
          if ( *v148 == 2 )
          {
            v149 = v148[1];
            if ( v149 )
            {
              break;
            }
          }
        }
        v148[1] = v149 - 1;
      }
      else
      {
LABEL_264:
        if ( !_bittestandreset((signed __int32 *)(v127 + 16), 2u) )
        {
          goto LABEL_265;
        }
      }
    }
  }
  v36 = v62->NsiOpenReferences-- == 1;
  if ( v36 )
  {
    v143 = v62->NsiRequestsCompletedEvent;
    if ( v143 )
    {
      KeSetEvent(v143, 0, 0);
    }
  }
  v62->MiniportThread = 0LL;
  KeReleaseSpinLock(&v62->Lock, v126);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x19u,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      v62);
  }
  v144 = KeAcquireSpinLockRaiseToDpc(&v62->Ref.SpinLock);
  v145 = (ULONG_PTR)v62->RefCountTracker;
  v146 = v144;
  if ( v145 && v145 - 2 > 1 )
  {
    if ( v145 == 1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( *(_BYTE *)(v145 + 2) <= 0x3Cu )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, v145, 0x3CuLL);
    }
    if ( *(_BYTE *)(v145 + 1) )
    {
      if ( *(_BYTE *)(v145 + 1) == 1 )
      {
        v192 = v145 + 3848;
        v193 = *(_DWORD *)(v145 + 3904);
        if ( v193 >> 17 < 0x3FFE && (unsigned __int16)v193 >> 1 == (v193 >> 17) + 1 )
        {
          for ( i1 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v192;
                *(_QWORD *)v192;
                i1 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v192 )
          {
            *(_QWORD *)v192 = i1->Next;
            ndisFreeRefCountStacksInBlock(i1);
            ExFreePoolWithTag(i1, 0);
          }
          ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v192);
          *(_DWORD *)(v192 + 56) &= 0x10001u;
        }
        else
        {
          if ( (unsigned __int16)v193 >> 1 == 0 && (v193 & 1) == 0 )
          {
LABEL_286:
            ndisReportRefcountImbalance(v145, 0x3Cu);
          }
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v145 + 3848), 0);
        }
      }
    }
    else
    {
      v150 = *(_QWORD *)(v145 + 8);
      if ( v150 )
      {
        for ( i2 = 0; ; ++i2 )
        {
          if ( i2 >= *(_BYTE *)(v145 + 3) )
          {
            goto LABEL_285;
          }
          v153 = (_BYTE *)(v150 + 2LL * i2);
          if ( *v153 == 60 )
          {
            v154 = v153[1];
            if ( v154 )
            {
              break;
            }
          }
        }
        v153[1] = v154 - 1;
      }
      else
      {
LABEL_285:
        if ( !_bittestandreset((signed __int32 *)(v145 + 20), 0x1Cu) )
        {
          goto LABEL_286;
        }
      }
    }
  }
  v151 = v62->Ref.ReferenceCount - 1;
  v62->Ref.ReferenceCount = v151;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v246) = v151;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      v62,
      v246);
  }
  KeReleaseSpinLock(&v62->Ref.SpinLock, v146);
  if ( !v151 )
  {
    v184 = v62->RemoveReadyEvent;
    if ( v184 )
    {
      KeSetEvent(v184, 0, 0);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x1Au,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      v62);
  }
  v1 = (__int64)v260;
LABEL_248:
  if ( IfBlock )
  {
    NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)(IfBlock + 1432), 4u);
    ++*(_DWORD *)(IfBlock + 1304);
  }
LABEL_250:
  v3 = *(struct _NM_REQUEST_GET_ALL_PARAMETERS **)v271;
LABEL_251:
  **((_QWORD **)v3 + 2) = *(_QWORD *)(v1 + 1312);
  KeReleaseSpinLock(&ndisIfListLock, v247);
  if ( !v1 )
  {
    goto LABEL_27;
  }
  v138 = *((_QWORD *)v3 + 1);
  switch ( v138 )
  {
    case 0LL:
      goto LABEL_253;
    case 1LL:
LABEL_261:
      LODWORD(v267) = 1;
      *((_QWORD *)&v267 + 1) = *((_QWORD *)v3 + 7);
      LODWORD(v268) = *((_DWORD *)v3 + 16);
      ndisNsiGetInterfaceRodEnumObject(
        (struct _NDIS_IF_BLOCK *)v1,
        (struct _NDIS_IF_BLOCK *)IfBlock,
        (__int64)v265,
        IsMacAddressHidden);
      *((_DWORD *)v3 + 16) = v268;
      *((_QWORD *)&v267 + 1) = *((_QWORD *)v3 + 9);
      LODWORD(v268) = *((_DWORD *)v3 + 20);
      LODWORD(v267) = 2;
      ndisNsiGetInterfaceRosEnumObject((struct _NDIS_IF_BLOCK *)v1, (struct _NDIS_IF_BLOCK *)IfBlock, (__int64)v265);
      *((_DWORD *)v3 + 20) = v268;
      break;
    case 12LL:
LABEL_253:
      *((_QWORD *)&v267 + 1) = *((_QWORD *)v3 + 5);
      LODWORD(v268) = *((_DWORD *)v3 + 12);
      ndisNsiGetInterfaceRwInformation(v1, IfBlock, (__int64)v265);
      *((_DWORD *)v3 + 12) = v268;
      LODWORD(v267) = 1;
      *((_QWORD *)&v267 + 1) = *((_QWORD *)v3 + 7);
      LODWORD(v268) = *((_DWORD *)v3 + 16);
      ndisNsiGetInterfaceRodInformation((struct _NDIS_IF_BLOCK *)v1, (struct _NDIS_IF_BLOCK *)IfBlock, (__int64)v265);
      *((_DWORD *)v3 + 16) = v268;
      *((_QWORD *)&v267 + 1) = *((_QWORD *)v3 + 9);
      LODWORD(v268) = *((_DWORD *)v3 + 20);
      LODWORD(v267) = 2;
      ndisNsiGetInterfaceRosInformation((struct _NDIS_IF_BLOCK *)v1, (struct _NDIS_IF_BLOCK *)IfBlock, (__int64)v265);
      *((_DWORD *)v3 + 20) = v268;
      break;
    case 13LL:
      goto LABEL_261;
    default:
      v250 = -1073741811;
      break;
  }
LABEL_30:
  v25 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  if ( IfBlock )
  {
    if ( *(_BYTE *)(IfBlock + 1394) )
    {
      v26 = *(_QWORD *)(IfBlock + 1408) + 312LL;
      v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v26);
      v28 = *(_QWORD *)(v26 + 16);
      v29 = v27;
      if ( v28 - 2 > 1 )
      {
        if ( v28 < 2 )
        {
          ndisBugCheckEx(0x1EuLL, 3uLL, v28, 0LL);
        }
        if ( *(_BYTE *)(v28 + 2) <= 0xBu )
        {
          ndisBugCheckEx(0x1EuLL, 2uLL, v28, 0xBuLL);
        }
        if ( *(_BYTE *)(v28 + 1) )
        {
          if ( *(_BYTE *)(v28 + 1) == 1 )
          {
            v181 = v28 + 712;
            v182 = *(_DWORD *)(v28 + 768);
            if ( v182 >> 17 < 0x3FFE && (unsigned __int16)v182 >> 1 == (v182 >> 17) + 1 )
            {
              for ( i3 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v181;
                    *(_QWORD *)v181;
                    i3 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v181 )
              {
                *(_QWORD *)v181 = i3->Next;
                ndisFreeRefCountStacksInBlock(i3);
                ExFreePoolWithTag(i3, 0);
              }
              ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v181);
              *(_DWORD *)(v181 + 56) &= 0x10001u;
            }
            else
            {
              if ( (unsigned __int16)v182 >> 1 == 0 && (v182 & 1) == 0 )
              {
LABEL_43:
                ndisReportRefcountImbalance(v28, 0xBu);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v28 + 712), 0);
            }
          }
        }
        else
        {
          v35 = *(_QWORD *)(v28 + 8);
          if ( v35 )
          {
            for ( i4 = 0; ; ++i4 )
            {
              if ( i4 >= *(_BYTE *)(v28 + 3) )
              {
                goto LABEL_42;
              }
              v39 = (_BYTE *)(v35 + 2LL * i4);
              if ( *v39 == 11 )
              {
                v40 = v39[1];
                if ( v40 )
                {
                  break;
                }
              }
            }
            v39[1] = v40 - 1;
          }
          else
          {
LABEL_42:
            if ( !_bittestandreset((signed __int32 *)(v28 + 16), 0xBu) )
            {
              goto LABEL_43;
            }
          }
        }
      }
      v36 = (*(_WORD *)(v26 + 8))-- == 1;
      if ( v36 && !*(_BYTE *)(v26 + 11) )
      {
        v218 = *(_QWORD *)(v26 + 16);
        if ( v218 )
        {
          v219 = ndisGetAnyActiveRefTag(*(struct NDIS_REFCOUNT_HANDLE__ **)(v26 + 16));
          if ( v219 != -2 )
          {
            ndisBugCheckEx(0x1EuLL, 4uLL, v218, v219);
          }
          v220 = ndisRefCountBlockFromRefCountHandle(v218);
          v221 = v220;
          if ( v220 )
          {
            ndisFreeRefCountAuxiliaryMemory(v220);
            ExFreePoolWithTag(v221, 0);
          }
        }
        *(_QWORD *)(v26 + 16) = 1LL;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v26, v29);
    }
    v37 = *(_QWORD *)(IfBlock + 1432);
    if ( v37 - 2 > 1 )
    {
      if ( v37 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v37, 0LL);
      }
      if ( *(_BYTE *)(v37 + 2) <= 4u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v37, 4uLL);
      }
      if ( *(_BYTE *)(v37 + 1) )
      {
        if ( *(_BYTE *)(v37 + 1) == 1 )
        {
          v176 = v37 + 264;
          v177 = *(_DWORD *)(v37 + 320);
          if ( v177 >> 17 < 0x3FFE && (unsigned __int16)v177 >> 1 == (v177 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v37 + 264));
            *(_DWORD *)(v176 + 56) &= 0x10001u;
          }
          else
          {
            if ( (unsigned __int16)v177 >> 1 == 0 && (v177 & 1) == 0 )
            {
LABEL_59:
              ndisReportRefcountImbalance(v37, 4u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v37 + 264), 0);
          }
        }
      }
      else
      {
        v41 = *(_QWORD *)(v37 + 8);
        if ( v41 )
        {
          for ( i5 = 0; ; ++i5 )
          {
            if ( i5 >= *(_BYTE *)(v37 + 3) )
            {
              goto LABEL_58;
            }
            v44 = (_BYTE *)(v41 + 2LL * i5);
            if ( *v44 == 4 )
            {
              v45 = v44[1];
              if ( v45 )
              {
                break;
              }
            }
          }
          v44[1] = v45 - 1;
        }
        else
        {
LABEL_58:
          if ( !_bittestandreset((signed __int32 *)(v37 + 16), 4u) )
          {
            goto LABEL_59;
          }
        }
      }
    }
    v36 = (*(_DWORD *)(IfBlock + 1304))-- == 1;
    if ( v36 )
    {
      ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)IfBlock);
      v224 = *(_QWORD *)(IfBlock + 1232);
      if ( *(_QWORD *)(v224 + 8) == IfBlock + 1232 )
      {
        v225 = *(_QWORD **)(IfBlock + 1240);
        if ( *v225 == IfBlock + 1232 )
        {
          *v225 = v224;
          *(_QWORD *)(v224 + 8) = v225;
          v226 = *(_QWORD *)(IfBlock + 1248);
          if ( *(_QWORD *)(v226 + 8) == IfBlock + 1248 )
          {
            v227 = *(_QWORD **)(IfBlock + 1256);
            if ( *v227 == IfBlock + 1248 )
            {
              *v227 = v226;
              *(_QWORD *)(v226 + 8) = v227;
              v228 = *(_QWORD *)(IfBlock + 1264);
              if ( *(_QWORD *)(v228 + 8) == IfBlock + 1264 )
              {
                v229 = *(_QWORD **)(IfBlock + 1272);
                if ( *v229 == IfBlock + 1264 )
                {
                  *v229 = v228;
                  *(_QWORD *)(v228 + 8) = v229;
                  NETWORKBLOCK_DECREMENT_REF(*(struct _NDIS_IF_NETWORK_BLOCK **)(IfBlock + 1368));
                  ndisIfFreeIfIndex(*(_DWORD *)(IfBlock + 4));
                  v230 = *(struct NDIS_REFCOUNT_HANDLE__ **)(IfBlock + 1432);
                  --ndisInterfaceCount;
                  NdisFreeRefCount(v230);
                  v231 = *(void **)(IfBlock + 1424);
                  *(_QWORD *)(IfBlock + 1432) = 0LL;
                  if ( v231 )
                  {
                    ExFreePoolWithTag(v231, 0);
                    *(_QWORD *)(IfBlock + 1424) = 0LL;
                  }
                  v232 = *(void **)(IfBlock + 1280);
                  if ( v232 )
                  {
                    ExFreePoolWithTag(v232, 0);
                    *(_QWORD *)(IfBlock + 1280) = 0LL;
                    *(_QWORD *)(IfBlock + 1288) = 0LL;
                  }
                  v233 = *(_KEVENT **)(IfBlock + 1384);
                  if ( v233 )
                  {
                    KeSetEvent(v233, 0, 0);
                  }
                  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
                  {
                    v234 = *(_KEVENT **)(IfBlock + 1496);
                    if ( v234 )
                    {
                      KeSetEvent(v234, 0, 0);
                    }
                  }
                  ExFreePoolWithTag((PVOID)IfBlock, 0);
                  goto LABEL_61;
                }
              }
            }
          }
        }
      }
      goto LABEL_536;
    }
  }
LABEL_61:
  if ( v1 )
  {
    v42 = *(_QWORD *)(v1 + 1432);
    if ( v42 - 2 > 1 )
    {
      if ( v42 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v42, 0LL);
      }
      if ( *(_BYTE *)(v42 + 2) <= 3u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v42, 3uLL);
      }
      if ( *(_BYTE *)(v42 + 1) )
      {
        if ( *(_BYTE *)(v42 + 1) == 1 )
        {
          v178 = v42 + 200;
          v179 = *(_DWORD *)(v42 + 256);
          if ( v179 >> 17 < 0x3FFE && (unsigned __int16)v179 >> 1 == (v179 >> 17) + 1 )
          {
            for ( i6 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v178;
                  *(_QWORD *)v178;
                  i6 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v178 )
            {
              *(_QWORD *)v178 = i6->Next;
              ndisFreeRefCountStacksInBlock(i6);
              ExFreePoolWithTag(i6, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v178);
            *(_DWORD *)(v178 + 56) &= 0x10001u;
          }
          else
          {
            if ( (unsigned __int16)v179 >> 1 == 0 && (v179 & 1) == 0 )
            {
LABEL_75:
              ndisReportRefcountImbalance(v42, 3u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v42 + 200), 0);
          }
        }
      }
      else
      {
        v46 = *(_QWORD *)(v42 + 8);
        if ( v46 )
        {
          for ( i7 = 0; ; ++i7 )
          {
            if ( i7 >= *(_BYTE *)(v42 + 3) )
            {
              goto LABEL_74;
            }
            v49 = (_BYTE *)(v46 + 2LL * i7);
            if ( *v49 == 3 )
            {
              v50 = v49[1];
              if ( v50 )
              {
                break;
              }
            }
          }
          v49[1] = v50 - 1;
        }
        else
        {
LABEL_74:
          if ( !_bittestandreset((signed __int32 *)(v42 + 16), 3u) )
          {
            goto LABEL_75;
          }
        }
      }
    }
    v36 = (*(_DWORD *)(v1 + 1304))-- == 1;
    if ( v36 )
    {
      ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)v1);
      v235 = *(_QWORD *)(v1 + 1232);
      if ( *(_QWORD *)(v235 + 8) == v1 + 1232 )
      {
        v236 = *(_QWORD **)(v1 + 1240);
        if ( *v236 == v1 + 1232 )
        {
          *v236 = v235;
          *(_QWORD *)(v235 + 8) = v236;
          v237 = *(_QWORD *)(v1 + 1248);
          if ( *(_QWORD *)(v237 + 8) == v1 + 1248 )
          {
            v238 = *(_QWORD **)(v1 + 1256);
            if ( *v238 == v1 + 1248 )
            {
              *v238 = v237;
              *(_QWORD *)(v237 + 8) = v238;
              v239 = *(_QWORD *)(v1 + 1264);
              if ( *(_QWORD *)(v239 + 8) == v1 + 1264 )
              {
                v240 = *(_QWORD **)(v1 + 1272);
                if ( *v240 == v1 + 1264 )
                {
                  *v240 = v239;
                  *(_QWORD *)(v239 + 8) = v240;
                  NETWORKBLOCK_DECREMENT_REF(*(struct _NDIS_IF_NETWORK_BLOCK **)(v1 + 1368));
                  ndisIfFreeIfIndex(*(_DWORD *)(v1 + 4));
                  v241 = *(struct NDIS_REFCOUNT_HANDLE__ **)(v1 + 1432);
                  --ndisInterfaceCount;
                  NdisFreeRefCount(v241);
                  v242 = *(void **)(v1 + 1424);
                  *(_QWORD *)(v1 + 1432) = 0LL;
                  if ( v242 )
                  {
                    ExFreePoolWithTag(v242, 0);
                    *(_QWORD *)(v1 + 1424) = 0LL;
                  }
                  v243 = *(void **)(v1 + 1280);
                  if ( v243 )
                  {
                    ExFreePoolWithTag(v243, 0);
                    *(_QWORD *)(v1 + 1280) = 0LL;
                    *(_QWORD *)(v1 + 1288) = 0LL;
                  }
                  v244 = *(_KEVENT **)(v1 + 1384);
                  if ( v244 )
                  {
                    KeSetEvent(v244, 0, 0);
                  }
                  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
                  {
                    v245 = *(_KEVENT **)(v1 + 1496);
                    if ( v245 )
                    {
                      KeSetEvent(v245, 0, 0);
                    }
                  }
                  ExFreePoolWithTag((PVOID)v1, 0);
                  goto LABEL_77;
                }
              }
            }
          }
        }
      }
LABEL_536:
      __fastfail(3u);
    }
  }
LABEL_77:
  KeReleaseSpinLock(&ndisIfListLock, v25);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v246) = v250;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x1Bu,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      *(_QWORD *)v271,
      v246);
  }
  KeLeaveCriticalRegion();
  return v250;
}
