/*
 * XREFs of ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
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

__int64 __fastcall ndisNsiGetInterfaceInformation(struct _NM_REQUEST_GET_PARAMETER *a1)
{
  __int64 v1; // r15
  struct _NDIS_MINIPORT_BLOCK *v2; // r13
  struct _NM_REQUEST_GET_PARAMETER *v3; // r12
  _KPROCESS *CurrentProcess; // rax
  _KTHREAD *CurrentThread; // rsi
  unsigned __int64 *v6; // rbx
  unsigned __int64 v7; // rbx
  int *ThreadProperty; // rax
  __int64 v9; // rcx
  PACCESS_TOKEN v10; // rax
  void *v11; // r14
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v13; // edi
  int v14; // r14d
  unsigned int v15; // edi
  KIRQL v16; // al
  struct _NDIS_IF_COMPARTMENT_BLOCK *v17; // rcx
  struct _NDIS_IF_COMPARTMENT_BLOCK *v18; // rdx
  KIRQL v19; // al
  int v20; // edx
  KIRQL v21; // r9
  _QWORD *v22; // rax
  unsigned int InterfaceRodEnumObject; // ebx
  KIRQL v24; // r12
  __int64 p_Blink; // rdi
  KIRQL v26; // al
  ULONG_PTR v27; // r8
  KIRQL v28; // r15
  _KTHREAD *v29; // rsi
  __int64 v30; // rcx
  PACCESS_TOKEN v31; // rax
  void *v32; // r14
  unsigned int ThreadSessionId; // eax
  __int64 v34; // r9
  bool v35; // zf
  ULONG_PTR Blink; // r8
  unsigned __int8 i5; // cl
  _BYTE *v38; // rdx
  char v39; // al
  __int64 v40; // r9
  ULONG_PTR v41; // r8
  unsigned __int8 i6; // cl
  _BYTE *v43; // rdx
  char v44; // al
  __int64 v45; // r9
  unsigned __int8 i8; // cl
  _BYTE *v47; // rdx
  char v48; // al
  NTSTATUS v49; // edi
  NTSTATUS v50; // edi
  ULONG_PTR v51; // rdi
  unsigned int v52; // r9d
  ULONG_PTR v53; // rsi
  unsigned int v54; // r9d
  struct _NDIS_REFCOUNT_STACK_BLOCK *i7; // rdi
  ULONG_PTR v56; // r14
  unsigned int v57; // r9d
  struct _NDIS_REFCOUNT_STACK_BLOCK *i4; // rsi
  KIRQL v59; // al
  int v60; // edx
  _QWORD *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  KIRQL v65; // al
  KIRQL v66; // bl
  __int64 v67; // rsi
  struct _NDIS_REFCOUNT_BLOCK *v68; // rcx
  __int64 v69; // rax
  __int64 v70; // r14
  unsigned int v71; // r15d
  KIRQL v72; // al
  struct _NDIS_M_DRIVER_BLOCK *v73; // rsi
  KIRQL v74; // r12
  KIRQL v75; // di
  unsigned __int16 v76; // cx
  KIRQL v77; // al
  _NDIS_MINIPORT_BLOCK *v78; // rbx
  KIRQL v79; // r12
  struct _NDIS_MINIPORT_BLOCK *v80; // r12
  _NDIS_BIND_PATHS *v81; // rdx
  __int64 v82; // rcx
  KIRQL v83; // al
  struct _NDIS_M_DRIVER_BLOCK *v84; // r14
  KIRQL v85; // al
  ULONG_PTR v86; // r8
  KIRQL v87; // r15
  __int64 v88; // rdx
  unsigned __int8 kk; // cl
  _BYTE *v90; // r9
  char v91; // al
  _NDIS_FILTER_BLOCK *v92; // rdi
  _NDIS_IF_BLOCK *IfBlock; // r15
  unsigned int v94; // r15d
  KIRQL v95; // al
  struct _NDIS_M_DRIVER_BLOCK *v96; // r14
  KIRQL v97; // r12
  _REFERENCE_EX *p_Ref; // rdi
  KIRQL v99; // bl
  unsigned __int16 ReferenceCount; // cx
  KIRQL v101; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v103; // r13
  struct _NDIS_MINIPORT_BLOCK *v104; // rdi
  struct _NDIS_MINIPORT_BLOCK *v105; // r13
  _NDIS_BIND_PATHS *BindPaths; // rdx
  __int64 v107; // rcx
  KIRQL v108; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rsi
  KIRQL v110; // al
  ULONG_PTR v111; // r8
  KIRQL v112; // r15
  __int64 v113; // r9
  unsigned __int8 i; // cl
  _BYTE *v115; // rdx
  char v116; // al
  _NDIS_FILTER_BLOCK *HighestFilter; // rdi
  char v118; // r14
  KIRQL v119; // r15
  struct _NDIS_REFCOUNT_BLOCK *v120; // rcx
  unsigned int v121; // ecx
  unsigned int *v122; // rax
  char v123; // r14
  KIRQL v124; // r15
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  unsigned int v126; // ecx
  unsigned int *p_Number; // rax
  KIRQL v128; // si
  unsigned __int16 v129; // cx
  KIRQL v130; // si
  ULONG_PTR v131; // r8
  KIRQL v132; // si
  unsigned __int16 v133; // cx
  KIRQL v134; // si
  ULONG_PTR NsiRefCountTracker; // r8
  int v136; // ebx
  KIRQL v137; // al
  _QWORD *v138; // rsi
  KIRQL v139; // bl
  ULONG_PTR v140; // r8
  __int64 v141; // rdx
  KIRQL v142; // dl
  __int64 v143; // rax
  int v144; // eax
  unsigned __int8 jj; // cl
  _BYTE *v146; // r9
  char v147; // al
  __int64 v148; // r9
  _KEVENT *v149; // rcx
  KIRQL v150; // al
  ULONG_PTR v151; // r8
  KIRQL v152; // r14
  unsigned __int8 i1; // cl
  _BYTE *v154; // rdx
  char v155; // al
  __int64 v156; // r9
  int v157; // ebx
  unsigned __int8 i3; // cl
  _BYTE *v159; // rdx
  char v160; // al
  ULONG_PTR v161; // rdi
  unsigned int v162; // edx
  __int64 v163; // r9
  _KEVENT *NsiRequestsCompletedEvent; // rcx
  KIRQL v165; // al
  ULONG_PTR v166; // r8
  KIRQL v167; // r14
  unsigned __int8 m; // cl
  _BYTE *v169; // rdx
  char v170; // al
  __int64 v171; // r9
  unsigned __int8 ii; // cl
  _BYTE *v173; // rdx
  char v174; // al
  ULONG_PTR v175; // rbx
  unsigned int v176; // r9d
  __int64 v177; // rax
  _KEVENT *v178; // rcx
  _KEVENT *v179; // rcx
  _KEVENT *RemoveReadyEvent; // rcx
  ULONG_PTR v181; // rdi
  unsigned int v182; // r9d
  ULONG_PTR v183; // rbx
  unsigned int v184; // r9d
  struct _NDIS_REFCOUNT_STACK_BLOCK *nn; // rdi
  ULONG_PTR v186; // rbx
  unsigned int v187; // r9d
  struct _NDIS_REFCOUNT_STACK_BLOCK *i2; // rsi
  ULONG_PTR v189; // rbx
  unsigned int v190; // edx
  int v191; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *k; // rdi
  ULONG_PTR v193; // rbx
  unsigned int v194; // edx
  int v195; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *n; // rsi
  ULONG_PTR v197; // rdi
  ULONG v198; // eax
  struct _NDIS_REFCOUNT_BLOCK *v199; // rax
  struct _NDIS_REFCOUNT_BLOCK *v200; // rdi
  struct _NDIS_M_DRIVER_BLOCK **mm; // rcx
  struct _NDIS_M_DRIVER_BLOCK *v202; // rax
  wchar_t *v203; // rcx
  _NDIS_WRAPPER_HANDLE *v204; // rcx
  _NDIS_PENDING_IM_INSTANCE *v205; // rcx
  _NDIS_PENDING_IM_INSTANCE *v206; // rbx
  __int64 v207; // rdx
  ULONG_PTR v208; // rbx
  ULONG AnyActiveRefTag; // eax
  struct _NDIS_REFCOUNT_BLOCK *v210; // rax
  struct _NDIS_REFCOUNT_BLOCK *v211; // rbx
  struct _NDIS_M_DRIVER_BLOCK **j; // rcx
  struct _NDIS_M_DRIVER_BLOCK *v213; // rax
  wchar_t *Buffer; // rcx
  _NDIS_WRAPPER_HANDLE *NdisDriverInfo; // rcx
  _NDIS_PENDING_IM_INSTANCE *PendingDeviceList; // rcx
  _NDIS_PENDING_IM_INSTANCE *Next; // rbx
  ULONG_PTR v218; // rsi
  ULONG v219; // eax
  struct _NDIS_REFCOUNT_BLOCK *v220; // rax
  struct _NDIS_REFCOUNT_BLOCK *v221; // rsi
  int v222; // eax
  struct _NDIS_MINIPORT_BLOCK *v224; // rdx
  struct _NDIS_MINIPORT_BLOCK **v225; // rcx
  struct _NDIS_MINIPORT_BLOCK *v226; // rdx
  struct _NDIS_MINIPORT_BLOCK **v227; // rcx
  struct _NDIS_MINIPORT_BLOCK *v228; // rdx
  struct _NDIS_MINIPORT_BLOCK **v229; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v230; // rcx
  _LIST_ENTRY *Flink; // rcx
  void *v232; // rcx
  _KEVENT *v233; // rcx
  _KEVENT *SystemArgument1; // rcx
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
  __int64 v246; // [rsp+30h] [rbp-69h]
  KIRQL v247; // [rsp+40h] [rbp-59h]
  KIRQL v248; // [rsp+40h] [rbp-59h]
  int v249; // [rsp+44h] [rbp-55h]
  int v250; // [rsp+44h] [rbp-55h]
  BOOLEAN EffectiveOnly; // [rsp+48h] [rbp-51h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+49h] [rbp-50h] BYREF
  BOOLEAN v253; // [rsp+4Ah] [rbp-4Fh] BYREF
  BOOLEAN v254; // [rsp+4Bh] [rbp-4Eh] BYREF
  KIRQL v255; // [rsp+4Ch] [rbp-4Dh]
  char IsMacAddressHidden; // [rsp+4Dh] [rbp-4Ch]
  _QWORD *v257; // [rsp+50h] [rbp-49h]
  _SECURITY_IMPERSONATION_LEVEL v258[2]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v259; // [rsp+60h] [rbp-39h]
  struct _NDIS_MINIPORT_BLOCK *v260; // [rsp+68h] [rbp-31h]
  struct _NDIS_M_DRIVER_BLOCK *v261; // [rsp+70h] [rbp-29h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+78h] [rbp-21h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v263; // [rsp+80h] [rbp-19h]
  PVOID TokenInformation; // [rsp+88h] [rbp-11h] BYREF
  PVOID v265; // [rsp+90h] [rbp-9h] BYREF
  char v266[8]; // [rsp+98h] [rbp-1h]
  _REFERENCE_EX *v267; // [rsp+A0h] [rbp+7h]
  _BYTE v268[24]; // [rsp+A8h] [rbp+Fh] BYREF

  v1 = 0LL;
  *(_QWORD *)v266 = a1;
  v2 = 0LL;
  v3 = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x18u,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      a1);
  }
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess();
  IsMacAddressHidden = ndisIsMacAddressHidden(CurrentProcess);
  KeEnterCriticalRegion();
  if ( *((_DWORD *)v3 + 6) != 8 || !*((_DWORD *)v3 + 12) || !*((_QWORD *)v3 + 5) )
  {
    InterfaceRodEnumObject = -1073741808;
    v24 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    goto LABEL_78;
  }
  CurrentThread = KeGetCurrentThread();
  v6 = (unsigned __int64 *)*((_QWORD *)v3 + 2);
  memset(v268, 0, sizeof(v268));
  v7 = *v6;
  ThreadProperty = (int *)PsGetThreadProperty(CurrentThread, 0x6D43644EuLL, 0);
  if ( !ThreadProperty )
  {
    *(_DWORD *)v268 = 0;
    goto LABEL_8;
  }
  v14 = *ThreadProperty;
  *(_DWORD *)v268 = ThreadProperty[1];
  *(_DWORD *)&v268[4] = v14;
  ObfDereferenceObject(ThreadProperty);
  v15 = v14;
  if ( !v14 )
  {
LABEL_8:
    CopyOnOpen = 0;
    EffectiveOnly = 0;
    ImpersonationLevel = SecurityAnonymous;
    TokenInformation = 0LL;
    if ( KeGetCurrentIrql() >= 2u )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v9);
    }
    else
    {
      v10 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
      v11 = v10;
      if ( v10 )
      {
        v49 = SeQueryInformationToken(v10, TokenSessionId, &TokenInformation);
        PsDereferenceImpersonationToken(v11);
        if ( v49 >= 0 )
        {
          v13 = (unsigned int)TokenInformation;
LABEL_12:
          if ( v13 == -1 )
          {
            v29 = KeGetCurrentThread();
            v254 = 0;
            v253 = 0;
            v258[0] = SecurityAnonymous;
            v265 = 0LL;
            if ( KeGetCurrentIrql() >= 2u )
            {
              ThreadSessionId = PsGetCurrentProcessSessionId(v30);
            }
            else
            {
              v31 = PsReferenceImpersonationToken(v29, &v254, &v253, v258);
              v32 = v31;
              if ( v31 )
              {
                v50 = SeQueryInformationToken(v31, TokenSessionId, &v265);
                PsDereferenceImpersonationToken(v32);
                if ( v50 >= 0 )
                {
                  v13 = (unsigned int)v265;
                  goto LABEL_13;
                }
              }
              ThreadSessionId = PsGetThreadSessionId((__int64)v29);
            }
            v13 = ThreadSessionId;
          }
LABEL_13:
          if ( v13 < dword_140124938 )
          {
            v14 = 0;
            v59 = KeAcquireSpinLockRaiseToDpc(&qword_140132B88);
            if ( v13 < dword_140124938 )
            {
              v14 = *((_DWORD *)qword_140132C10 + 6 * v13);
            }
            KeReleaseSpinLock(&qword_140132B88, v59);
            if ( !v14 )
            {
              v14 = 1;
            }
          }
          else
          {
            v14 = 1;
          }
          *(_DWORD *)&v268[4] = v14;
          v15 = v14;
          goto LABEL_16;
        }
      }
      CurrentProcessSessionId = PsGetThreadSessionId((__int64)CurrentThread);
    }
    v13 = CurrentProcessSessionId;
    goto LABEL_12;
  }
LABEL_16:
  v16 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v17 = qword_140132CC0;
  v18 = 0LL;
  while ( v17 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140132CC0 )
  {
    if ( *((_DWORD *)v17 + 4) == v15 )
    {
      v18 = v17;
      break;
    }
    if ( *((_DWORD *)v17 + 4) > v15 )
    {
      break;
    }
    v17 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v17;
  }
  *(_OWORD *)&v268[8] = *(_OWORD *)((char *)v18 + 1684);
  KeReleaseSpinLock(&ndisIfListLock, v16);
  v19 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v20 = *((_DWORD *)v3 + 14);
  v21 = v19;
  v255 = v19;
  if ( v20 )
  {
    v60 = v20 - 1;
    if ( v60 )
    {
      if ( v60 != 1 )
      {
        InterfaceRodEnumObject = -1073741808;
        KeReleaseSpinLock(&ndisIfListLock, v19);
        v24 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
        goto LABEL_78;
      }
    }
    else
    {
      v7 = 0LL;
    }
    while ( 1 )
    {
      v61 = (_QWORD *)ndisIfList;
      v257 = 0LL;
      while ( v61 != &ndisIfList )
      {
        if ( v61[10] > v7 )
        {
          v1 = (__int64)(v61 - 154);
          v257 = v61 - 154;
          break;
        }
        v61 = (_QWORD *)*v61;
      }
      if ( !v1 )
      {
        goto LABEL_28;
      }
      v62 = *(_QWORD *)(v1 + 1376);
      v7 = *(_QWORD *)(v1 + 1312);
      if ( v14 == *(_DWORD *)(v62 + 16) )
      {
        goto LABEL_144;
      }
      if ( *(_DWORD *)v268 == -1 )
      {
        v63 = *(_QWORD *)&v268[8] - *(_QWORD *)(v62 + 1684);
        if ( *(_QWORD *)&v268[8] == *(_QWORD *)(v62 + 1684) )
        {
          v63 = *(_QWORD *)&v268[16] - *(_QWORD *)(v62 + 1692);
        }
        if ( !v63 )
        {
          goto LABEL_144;
        }
      }
      if ( (*(_DWORD *)(v62 + 1680) & 2) == 0 && v14 == 1 )
      {
        goto LABEL_144;
      }
      v1 = 0LL;
    }
  }
  v22 = (_QWORD *)ndisIfList;
  v257 = 0LL;
  while ( v22 != &ndisIfList )
  {
    if ( v22[10] == v7 )
    {
      v1 = (__int64)(v22 - 154);
      v257 = v22 - 154;
      break;
    }
    if ( v22[10] > v7 )
    {
      break;
    }
    v22 = (_QWORD *)*v22;
  }
  if ( !v1 )
  {
LABEL_28:
    KeReleaseSpinLock(&ndisIfListLock, v21);
LABEL_29:
    InterfaceRodEnumObject = -1073741772;
    if ( *((_DWORD *)v3 + 14) )
    {
      InterfaceRodEnumObject = -2147483622;
    }
    goto LABEL_31;
  }
  v64 = *(_QWORD *)(v1 + 1376);
  if ( v14 != *(_DWORD *)(v64 + 16) )
  {
    v207 = *(_QWORD *)&v268[8] - *(_QWORD *)(v64 + 1684);
    if ( *(_QWORD *)&v268[8] == *(_QWORD *)(v64 + 1684) )
    {
      v207 = *(_QWORD *)&v268[16] - *(_QWORD *)(v64 + 1692);
    }
    if ( v207 && ((*(_DWORD *)(v64 + 1680) & 2) != 0 || v14 != 1) )
    {
      v1 = 0LL;
      v257 = 0LL;
      goto LABEL_28;
    }
  }
LABEL_144:
  NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)(v1 + 1432), 1u);
  ++*(_DWORD *)(v1 + 1304);
  if ( !*(_BYTE *)(v1 + 1393) || *((_QWORD *)v3 + 1) >= 2uLL )
  {
    goto LABEL_287;
  }
  v65 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v66 = v65;
  if ( *(_BYTE *)(v1 + 1395) )
  {
    v68 = *(struct _NDIS_REFCOUNT_BLOCK **)(v1 + 1440);
    v259 = *(_QWORD *)(v1 + 1408);
    v67 = v259;
    NdisReferenceWithTag(v68, 3u);
    ++*(_DWORD *)(v1 + 1396);
    KeReleaseSpinLock(&SpinLock, v66);
    if ( !v67 )
    {
      goto LABEL_148;
    }
    v260 = 0LL;
    v94 = 1;
    v250 = 1;
    v263 = 0LL;
    if ( *(_QWORD *)(v67 + 3768) )
    {
      v95 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      v96 = ndisMiniDriverList;
      v97 = v95;
      v261 = ndisMiniDriverList;
      if ( ndisMiniDriverList )
      {
        while ( 1 )
        {
          p_Ref = &v96->Ref;
          v267 = &v96->Ref;
          v99 = KeAcquireSpinLockRaiseToDpc(&v96->Ref.SpinLock);
          if ( v96->Ref.Closing )
          {
            goto LABEL_380;
          }
          ReferenceCount = v96->Ref.ReferenceCount;
          if ( ReferenceCount >= 0xFFEBu )
          {
            ndisRefCountReferenceCountOverflow = 1;
LABEL_380:
            KeReleaseSpinLock(&v96->Ref.SpinLock, v99);
            NextDriver = v96->NextDriver;
            goto LABEL_206;
          }
          v96->Ref.ReferenceCount = ReferenceCount + 1;
          NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v96->Ref.RefCountTracker, 8u);
          KeReleaseSpinLock(&v96->Ref.SpinLock, v99);
          KeReleaseSpinLock(&ndisMiniDriverListLock, v97);
          v101 = KeAcquireSpinLockRaiseToDpc(&v96->Ref.SpinLock);
          MiniportQueue = v96->MiniportQueue;
          v103 = v101;
          v248 = v101;
          if ( !MiniportQueue )
          {
            goto LABEL_195;
          }
          v104 = v260;
          v105 = v263;
          do
          {
            BindPaths = MiniportQueue->BindPaths;
            if ( !BindPaths )
            {
              goto LABEL_193;
            }
            if ( BindPaths->Number < v94 )
            {
              goto LABEL_193;
            }
            v107 = *(_QWORD *)(v67 + 3768);
            if ( *(_WORD *)(v107 + 8) != BindPaths->Paths[0].Length
              || memcmp(*(const void **)(v107 + 16), BindPaths->Paths[0].Buffer, *(unsigned __int16 *)(v107 + 8)) )
            {
              goto LABEL_193;
            }
            KeAcquireSpinLockAtDpcLevel(&MiniportQueue->Lock);
            MiniportQueue->MiniportThread = KeGetCurrentThread();
            if ( (MiniportQueue->Flags & 0x80200020) == 0
              && (MiniportQueue->PnPFlags & 0x1084110) == 0
              && MiniportQueue->PnPDeviceState == NdisPnPDeviceStarted
              && MiniportQueue->CurrentDevicePowerState == PowerDeviceD0 )
            {
              v123 = 1;
              v124 = KeAcquireSpinLockRaiseToDpc(&MiniportQueue->Ref.SpinLock);
              if ( MiniportQueue->Ref.Closing )
              {
                goto LABEL_244;
              }
              RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->RefCountTracker;
              if ( RefCountTracker )
              {
                NdisReferenceWithTag(RefCountTracker, 0x3Cu);
              }
              v126 = MiniportQueue->Ref.ReferenceCount;
              MiniportQueue->Ref.ReferenceCount = v126 + 1;
              if ( v126 == -1 )
              {
                MiniportQueue->Ref.ReferenceCount = -1;
LABEL_244:
                v123 = 0;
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
              KeReleaseSpinLock(&MiniportQueue->Ref.SpinLock, v124);
              if ( v123 )
              {
                v105 = v104;
                NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->NsiRefCountTracker, 2u);
                p_Number = &MiniportQueue->BindPaths->Number;
                v104 = MiniportQueue;
                ++MiniportQueue->NsiOpenReferences;
                v94 = *p_Number;
                v250 = *p_Number;
              }
              else
              {
                v94 = v250;
              }
              v67 = v259;
            }
            MiniportQueue->MiniportThread = 0LL;
            KeReleaseSpinLockFromDpcLevel(&MiniportQueue->Lock);
            if ( v105 )
            {
              ndisDereferenceMiniportForNsi(v105, 2u, 0x3Cu);
              v105 = 0LL;
            }
LABEL_193:
            MiniportQueue = MiniportQueue->NextMiniport;
          }
          while ( MiniportQueue );
          v96 = v261;
          v263 = v105;
          v103 = v248;
          v260 = v104;
          p_Ref = v267;
LABEL_195:
          KeReleaseSpinLock(&p_Ref->SpinLock, v103);
          v108 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
          NextDriver = v96->NextDriver;
          v97 = v108;
          v110 = KeAcquireSpinLockRaiseToDpc(&p_Ref->SpinLock);
          v111 = (ULONG_PTR)p_Ref->RefCountTracker;
          v112 = v110;
          if ( v111 - 2 > 1 )
          {
            if ( v111 < 2 )
            {
              ndisBugCheckEx(0x1EuLL, 3uLL, v111, 0LL);
            }
            if ( *(_BYTE *)(v111 + 2) <= 8u )
            {
              ndisBugCheckEx(0x1EuLL, 2uLL, v111, 8uLL);
            }
            if ( *(_BYTE *)(v111 + 1) )
            {
              if ( *(_BYTE *)(v111 + 1) == 1 )
              {
                v175 = v111 + 520;
                v176 = *(_DWORD *)(v111 + 576);
                if ( v176 >> 17 < 0x3FFE && (unsigned __int16)v176 >> 1 == (v176 >> 17) + 1 )
                {
                  ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v111 + 520));
                  *(_DWORD *)(v175 + 56) &= 0x10001u;
                }
                else
                {
                  if ( (unsigned __int16)v176 >> 1 == 0 && (v176 & 1) == 0 )
                  {
LABEL_202:
                    ndisReportRefcountImbalance(v111, 8u);
                  }
                  ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v111 + 520), 0);
                }
              }
            }
            else
            {
              v113 = *(_QWORD *)(v111 + 8);
              if ( v113 )
              {
                for ( i = 0; ; ++i )
                {
                  if ( i >= *(_BYTE *)(v111 + 3) )
                  {
                    goto LABEL_201;
                  }
                  v115 = (_BYTE *)(v113 + 2LL * i);
                  if ( *v115 == 8 )
                  {
                    v116 = v115[1];
                    if ( v116 )
                    {
                      break;
                    }
                  }
                }
                v115[1] = v116 - 1;
              }
              else
              {
LABEL_201:
                if ( !_bittestandreset((signed __int32 *)(v111 + 16), 8u) )
                {
                  goto LABEL_202;
                }
              }
            }
          }
          v35 = p_Ref->ReferenceCount-- == 1;
          if ( v35 )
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
            KeReleaseSpinLock(&p_Ref->SpinLock, v112);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0x14u,
                0x17u,
                (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
                v96);
            }
            for ( j = &ndisMiniDriverList; ; j = &v213->NextDriver )
            {
              v213 = *j;
              if ( !*j )
              {
                goto LABEL_485;
              }
              if ( v213 == v96 )
              {
                break;
              }
            }
            *j = v96->NextDriver;
            ObfDereferenceObject(ndisDriverObject);
LABEL_485:
            Buffer = v96->ImageName.Buffer;
            if ( Buffer )
            {
              ExFreePoolWithTag(Buffer, 0);
              v96->ImageName.Buffer = 0LL;
            }
            NdisDriverInfo = v96->NdisDriverInfo;
            if ( NdisDriverInfo )
            {
              ExFreePoolWithTag(NdisDriverInfo, 0);
              v96->NdisDriverInfo = 0LL;
            }
            if ( (v96->Flags & 1) != 0 )
            {
              PendingDeviceList = v96->PendingDeviceList;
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
            KeSetEvent(&v96->MiniportsRemovedEvent, 0, 0);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0x14u,
                0x18u,
                (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
                v96);
            }
          }
          else
          {
            KeReleaseSpinLock(&p_Ref->SpinLock, v112);
          }
          v94 = v250;
LABEL_206:
          v261 = NextDriver;
          v96 = NextDriver;
          if ( !NextDriver )
          {
            v2 = v260;
            break;
          }
          v67 = v259;
        }
      }
      KeReleaseSpinLock(&ndisMiniDriverListLock, v97);
      if ( v2 )
      {
        KeAcquireSpinLockAtDpcLevel(&v2->Lock);
        HighestFilter = v2->HighestFilter;
        v2->MiniportThread = KeGetCurrentThread();
        if ( !HighestFilter )
        {
LABEL_217:
          IfBlock = v2->IfBlock;
          goto LABEL_262;
        }
        while ( 1 )
        {
          v132 = KeAcquireSpinLockRaiseToDpc(&HighestFilter->PnPRef.SpinLock);
          if ( !HighestFilter->PnPRef.Closing )
          {
            v133 = HighestFilter->PnPRef.ReferenceCount;
            if ( v133 < 0xFFEBu )
            {
              HighestFilter->PnPRef.ReferenceCount = v133 + 1;
              NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)HighestFilter->PnPRef.RefCountTracker, 0xBu);
              KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v132);
              IfBlock = HighestFilter->IfBlock;
LABEL_262:
              *(_QWORD *)v258 = IfBlock;
              v2->MiniportThread = 0LL;
              KeReleaseSpinLockFromDpcLevel(&v2->Lock);
              v134 = KeAcquireSpinLockRaiseToDpc(&v2->Lock);
              NsiRefCountTracker = (ULONG_PTR)v2->NsiRefCountTracker;
              v2->MiniportThread = KeGetCurrentThread();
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
                    v189 = NsiRefCountTracker + 136;
                    v190 = *(_DWORD *)(NsiRefCountTracker + 192);
                    v191 = (unsigned __int16)v190 >> 1;
                    if ( v190 >> 17 < 0x3FFE && v191 == (v190 >> 17) + 1 )
                    {
                      for ( k = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v189;
                            *(_QWORD *)v189;
                            k = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v189 )
                      {
                        *(_QWORD *)v189 = k->Next;
                        ndisFreeRefCountStacksInBlock(k);
                        ExFreePoolWithTag(k, 0);
                      }
                      ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v189);
                      *(_DWORD *)(v189 + 56) &= 0x10001u;
                    }
                    else
                    {
                      if ( v191 == 0 && (v190 & 1) == 0 )
                      {
LABEL_342:
                        ndisReportRefcountImbalance(NsiRefCountTracker, 2u);
                      }
                      ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(NsiRefCountTracker + 136), 0);
                    }
                  }
                }
                else
                {
                  v163 = *(_QWORD *)(NsiRefCountTracker + 8);
                  if ( v163 )
                  {
                    for ( m = 0; ; ++m )
                    {
                      if ( m >= *(_BYTE *)(NsiRefCountTracker + 3) )
                      {
                        goto LABEL_341;
                      }
                      v169 = (_BYTE *)(v163 + 2LL * m);
                      if ( *v169 == 2 )
                      {
                        v170 = v169[1];
                        if ( v170 )
                        {
                          break;
                        }
                      }
                    }
                    v169[1] = v170 - 1;
                  }
                  else
                  {
LABEL_341:
                    if ( !_bittestandreset((signed __int32 *)(NsiRefCountTracker + 16), 2u) )
                    {
                      goto LABEL_342;
                    }
                  }
                }
              }
              v35 = v2->NsiOpenReferences-- == 1;
              if ( v35 )
              {
                NsiRequestsCompletedEvent = v2->NsiRequestsCompletedEvent;
                if ( NsiRequestsCompletedEvent )
                {
                  KeSetEvent(NsiRequestsCompletedEvent, 0, 0);
                }
              }
              v2->MiniportThread = 0LL;
              KeReleaseSpinLock(&v2->Lock, v134);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_q(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0x19u,
                  (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
                  v2);
              }
              v165 = KeAcquireSpinLockRaiseToDpc(&v2->Ref.SpinLock);
              v166 = (ULONG_PTR)v2->RefCountTracker;
              v167 = v165;
              if ( v166 && v166 - 2 > 1 )
              {
                if ( v166 == 1 )
                {
                  ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
                }
                if ( *(_BYTE *)(v166 + 2) <= 0x3Cu )
                {
                  ndisBugCheckEx(0x1EuLL, 2uLL, v166, 0x3CuLL);
                }
                if ( *(_BYTE *)(v166 + 1) )
                {
                  if ( *(_BYTE *)(v166 + 1) == 1 )
                  {
                    v193 = v166 + 3848;
                    v194 = *(_DWORD *)(v166 + 3904);
                    v195 = (unsigned __int16)v194 >> 1;
                    if ( v194 >> 17 < 0x3FFE && v195 == (v194 >> 17) + 1 )
                    {
                      for ( n = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v193;
                            *(_QWORD *)v193;
                            n = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v193 )
                      {
                        *(_QWORD *)v193 = n->Next;
                        ndisFreeRefCountStacksInBlock(n);
                        ExFreePoolWithTag(n, 0);
                      }
                      ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v193);
                      *(_DWORD *)(v193 + 56) &= 0x10001u;
                    }
                    else
                    {
                      if ( v195 == 0 && (v194 & 1) == 0 )
                      {
LABEL_363:
                        ndisReportRefcountImbalance(v166, 0x3Cu);
                      }
                      ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v166 + 3848), 0);
                    }
                  }
                }
                else
                {
                  v171 = *(_QWORD *)(v166 + 8);
                  if ( v171 )
                  {
                    for ( ii = 0; ; ++ii )
                    {
                      if ( ii >= *(_BYTE *)(v166 + 3) )
                      {
                        goto LABEL_362;
                      }
                      v173 = (_BYTE *)(v171 + 2LL * ii);
                      if ( *v173 == 60 )
                      {
                        v174 = v173[1];
                        if ( v174 )
                        {
                          break;
                        }
                      }
                    }
                    v173[1] = v174 - 1;
                  }
                  else
                  {
LABEL_362:
                    if ( !_bittestandreset((signed __int32 *)(v166 + 20), 0x1Cu) )
                    {
                      goto LABEL_363;
                    }
                  }
                }
              }
              v136 = v2->Ref.ReferenceCount - 1;
              v2->Ref.ReferenceCount = v136;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v246) = v136;
                WPP_RECORDER_SF_qL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0xEu,
                  (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
                  v2,
                  v246);
              }
              KeReleaseSpinLock(&v2->Ref.SpinLock, v167);
              if ( !v136 )
              {
                RemoveReadyEvent = v2->RemoveReadyEvent;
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
                  v2);
              }
LABEL_272:
              v137 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
              v138 = v257;
              v139 = v137;
              v140 = v257[180];
              if ( v140 - 2 > 1 )
              {
                if ( v140 < 2 )
                {
                  ndisBugCheckEx(0x1EuLL, 3uLL, v140, 0LL);
                }
                if ( *(_BYTE *)(v140 + 2) <= 3u )
                {
                  ndisBugCheckEx(0x1EuLL, 2uLL, v140, 3uLL);
                }
                if ( *(_BYTE *)(v140 + 1) )
                {
                  if ( *(_BYTE *)(v140 + 1) == 1 )
                  {
                    v181 = v140 + 200;
                    v182 = *(_DWORD *)(v140 + 256);
                    if ( v182 >> 17 < 0x3FFE && (unsigned __int16)v182 >> 1 == (v182 >> 17) + 1 )
                    {
                      ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v140 + 200));
                      *(_DWORD *)(v181 + 56) &= 0x10001u;
                    }
                    else
                    {
                      if ( (unsigned __int16)v182 >> 1 == 0 && (v182 & 1) == 0 )
                      {
LABEL_279:
                        ndisReportRefcountImbalance(v140, 3u);
                      }
                      ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v140 + 200), 0);
                    }
                  }
                }
                else
                {
                  v141 = *(_QWORD *)(v140 + 8);
                  if ( v141 )
                  {
                    for ( jj = 0; ; ++jj )
                    {
                      if ( jj >= *(_BYTE *)(v140 + 3) )
                      {
                        goto LABEL_278;
                      }
                      v146 = (_BYTE *)(v141 + 2LL * jj);
                      if ( *v146 == 3 )
                      {
                        v147 = v146[1];
                        if ( v147 )
                        {
                          break;
                        }
                      }
                    }
                    v146[1] = v147 - 1;
                  }
                  else
                  {
LABEL_278:
                    if ( !_bittestandreset((signed __int32 *)(v140 + 16), 3u) )
                    {
                      goto LABEL_279;
                    }
                  }
                }
              }
              v35 = (*((_DWORD *)v138 + 349))-- == 1;
              if ( v35 )
              {
                v177 = v138[176];
                if ( v177 )
                {
                  v178 = *(_KEVENT **)(v177 + 4048);
                  if ( v178 )
                  {
                    KeSetEvent(v178, 0, 0);
                  }
                }
              }
              KeReleaseSpinLock(&SpinLock, v139);
              goto LABEL_282;
            }
            ndisRefCountReferenceCountOverflow = 1;
          }
          KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v132);
          HighestFilter = HighestFilter->LowerFilter;
          if ( !HighestFilter )
          {
            goto LABEL_217;
          }
        }
      }
    }
    IfBlock = 0LL;
    *(_QWORD *)v258 = 0LL;
    goto LABEL_272;
  }
  KeReleaseSpinLock(&SpinLock, v65);
LABEL_148:
  if ( !*(_BYTE *)(v1 + 1394) )
  {
    goto LABEL_286;
  }
  v69 = *(_QWORD *)(v1 + 1408);
  v260 = 0LL;
  v70 = *(_QWORD *)(v69 + 32);
  v259 = v70;
  v71 = 1;
  v249 = 1;
  if ( !*(_QWORD *)(v70 + 3768) )
  {
    goto LABEL_439;
  }
  v72 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  v73 = ndisMiniDriverList;
  v74 = v72;
  v261 = ndisMiniDriverList;
  if ( ndisMiniDriverList )
  {
    while ( 1 )
    {
      v75 = KeAcquireSpinLockRaiseToDpc(&v73->Ref.SpinLock);
      if ( v73->Ref.Closing )
      {
        goto LABEL_378;
      }
      v76 = v73->Ref.ReferenceCount;
      if ( v76 >= 0xFFEBu )
      {
        ndisRefCountReferenceCountOverflow = 1;
LABEL_378:
        KeReleaseSpinLock(&v73->Ref.SpinLock, v75);
        v84 = v73->NextDriver;
        goto LABEL_172;
      }
      v73->Ref.ReferenceCount = v76 + 1;
      NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v73->Ref.RefCountTracker, 8u);
      KeReleaseSpinLock(&v73->Ref.SpinLock, v75);
      KeReleaseSpinLock(&ndisMiniDriverListLock, v74);
      v77 = KeAcquireSpinLockRaiseToDpc(&v73->Ref.SpinLock);
      v78 = v73->MiniportQueue;
      v79 = v77;
      v247 = v77;
      if ( !v78 )
      {
        goto LABEL_161;
      }
      v80 = v260;
      do
      {
        v81 = v78->BindPaths;
        if ( !v81 )
        {
          goto LABEL_159;
        }
        if ( v81->Number < v71 )
        {
          goto LABEL_159;
        }
        v82 = *(_QWORD *)(v70 + 3768);
        if ( *(_WORD *)(v82 + 8) != v81->Paths[0].Length
          || memcmp(*(const void **)(v82 + 16), v81->Paths[0].Buffer, *(unsigned __int16 *)(v82 + 8)) )
        {
          goto LABEL_159;
        }
        KeAcquireSpinLockAtDpcLevel(&v78->Lock);
        v78->MiniportThread = KeGetCurrentThread();
        if ( (v78->Flags & 0x80200020) == 0
          && (v78->PnPFlags & 0x1084110) == 0
          && v78->PnPDeviceState == NdisPnPDeviceStarted
          && v78->CurrentDevicePowerState == PowerDeviceD0 )
        {
          v118 = 1;
          v119 = KeAcquireSpinLockRaiseToDpc(&v78->Ref.SpinLock);
          if ( v78->Ref.Closing )
          {
            goto LABEL_227;
          }
          v120 = (struct _NDIS_REFCOUNT_BLOCK *)v78->RefCountTracker;
          if ( v120 )
          {
            NdisReferenceWithTag(v120, 0x3Cu);
          }
          v121 = v78->Ref.ReferenceCount;
          v78->Ref.ReferenceCount = v121 + 1;
          if ( v121 == -1 )
          {
            v78->Ref.ReferenceCount = -1;
LABEL_227:
            v118 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v246) = v78->Ref.ReferenceCount;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x14u,
              0xCu,
              (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
              v78,
              v246);
          }
          KeReleaseSpinLock(&v78->Ref.SpinLock, v119);
          if ( v118 )
          {
            v80 = v2;
            NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v78->NsiRefCountTracker, 2u);
            v122 = &v78->BindPaths->Number;
            v2 = v78;
            ++v78->NsiOpenReferences;
            v71 = *v122;
            v249 = *v122;
          }
          else
          {
            v71 = v249;
          }
          v70 = v259;
        }
        v78->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&v78->Lock);
        if ( v80 )
        {
          ndisDereferenceMiniportForNsi(v80, 2u, 0x3Cu);
          v80 = 0LL;
        }
LABEL_159:
        v78 = v78->NextMiniport;
      }
      while ( v78 );
      v73 = v261;
      v260 = v80;
      v79 = v247;
LABEL_161:
      KeReleaseSpinLock(&v73->Ref.SpinLock, v79);
      v83 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      v84 = v73->NextDriver;
      v74 = v83;
      v85 = KeAcquireSpinLockRaiseToDpc(&v73->Ref.SpinLock);
      v86 = (ULONG_PTR)v73->Ref.RefCountTracker;
      v87 = v85;
      if ( v86 - 2 > 1 )
      {
        if ( v86 < 2 )
        {
          ndisBugCheckEx(0x1EuLL, 3uLL, v86, 0LL);
        }
        if ( *(_BYTE *)(v86 + 2) <= 8u )
        {
          ndisBugCheckEx(0x1EuLL, 2uLL, v86, 8uLL);
        }
        if ( *(_BYTE *)(v86 + 1) )
        {
          if ( *(_BYTE *)(v86 + 1) == 1 )
          {
            v161 = v86 + 520;
            v162 = *(_DWORD *)(v86 + 576);
            if ( v162 >> 17 < 0x3FFE && (unsigned __int16)v162 >> 1 == (v162 >> 17) + 1 )
            {
              ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v86 + 520));
              *(_DWORD *)(v161 + 56) &= 0x10001u;
            }
            else
            {
              if ( (unsigned __int16)v162 >> 1 == 0 && (v162 & 1) == 0 )
              {
LABEL_168:
                ndisReportRefcountImbalance(v86, 8u);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v86 + 520), 0);
            }
          }
        }
        else
        {
          v88 = *(_QWORD *)(v86 + 8);
          if ( v88 )
          {
            for ( kk = 0; ; ++kk )
            {
              if ( kk >= *(_BYTE *)(v86 + 3) )
              {
                goto LABEL_167;
              }
              v90 = (_BYTE *)(v88 + 2LL * kk);
              if ( *v90 == 8 )
              {
                v91 = v90[1];
                if ( v91 )
                {
                  break;
                }
              }
            }
            v90[1] = v91 - 1;
          }
          else
          {
LABEL_167:
            if ( !_bittestandreset((signed __int32 *)(v86 + 16), 8u) )
            {
              goto LABEL_168;
            }
          }
        }
      }
      v35 = v73->Ref.ReferenceCount-- == 1;
      if ( v35 )
      {
        if ( !v73->Ref.ZeroBased )
        {
          v197 = (ULONG_PTR)v73->Ref.RefCountTracker;
          if ( v197 )
          {
            v198 = ndisGetAnyActiveRefTag(v73->Ref.RefCountTracker);
            if ( v198 != -2 )
            {
              ndisBugCheckEx(0x1EuLL, 4uLL, v197, v198);
            }
            v199 = ndisRefCountBlockFromRefCountHandle(v197);
            v200 = v199;
            if ( v199 )
            {
              ndisFreeRefCountAuxiliaryMemory(v199);
              ExFreePoolWithTag(v200, 0);
            }
          }
          v73->Ref.RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
        }
        KeReleaseSpinLock(&v73->Ref.SpinLock, v87);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x17u,
            (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
            v73);
        }
        for ( mm = &ndisMiniDriverList; ; mm = &v202->NextDriver )
        {
          v202 = *mm;
          if ( !*mm )
          {
            break;
          }
          if ( v202 == v73 )
          {
            *mm = v73->NextDriver;
            ObfDereferenceObject(ndisDriverObject);
            break;
          }
        }
        v203 = v73->ImageName.Buffer;
        if ( v203 )
        {
          ExFreePoolWithTag(v203, 0);
          v73->ImageName.Buffer = 0LL;
        }
        v204 = v73->NdisDriverInfo;
        if ( v204 )
        {
          ExFreePoolWithTag(v204, 0);
          v73->NdisDriverInfo = 0LL;
        }
        if ( (v73->Flags & 1) != 0 )
        {
          v205 = v73->PendingDeviceList;
          if ( v205 )
          {
            do
            {
              v206 = v205->Next;
              ExFreePoolWithTag(v205, 0);
              v205 = v206;
            }
            while ( v206 );
          }
        }
        KeSetEvent(&v73->MiniportsRemovedEvent, 0, 0);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x18u,
            (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
            v73);
        }
      }
      else
      {
        KeReleaseSpinLock(&v73->Ref.SpinLock, v87);
      }
      v71 = v249;
LABEL_172:
      v261 = v84;
      v73 = v84;
      if ( !v84 )
      {
        break;
      }
      v70 = v259;
    }
  }
  KeReleaseSpinLock(&ndisMiniDriverListLock, v74);
  if ( !v2 )
  {
LABEL_439:
    v2 = 0LL;
    goto LABEL_285;
  }
  KeAcquireSpinLockAtDpcLevel(&v2->Lock);
  v92 = v2->HighestFilter;
  v2->MiniportThread = KeGetCurrentThread();
  if ( !v92 )
  {
LABEL_182:
    IfBlock = v2->IfBlock;
    goto LABEL_255;
  }
  while ( 1 )
  {
    v128 = KeAcquireSpinLockRaiseToDpc(&v92->PnPRef.SpinLock);
    if ( !v92->PnPRef.Closing )
    {
      break;
    }
LABEL_434:
    KeReleaseSpinLock(&v92->PnPRef.SpinLock, v128);
    v92 = v92->LowerFilter;
    if ( !v92 )
    {
      goto LABEL_182;
    }
  }
  v129 = v92->PnPRef.ReferenceCount;
  if ( v129 >= 0xFFEBu )
  {
    ndisRefCountReferenceCountOverflow = 1;
    goto LABEL_434;
  }
  v92->PnPRef.ReferenceCount = v129 + 1;
  NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v92->PnPRef.RefCountTracker, 0xBu);
  KeReleaseSpinLock(&v92->PnPRef.SpinLock, v128);
  IfBlock = v92->IfBlock;
LABEL_255:
  *(_QWORD *)v258 = IfBlock;
  v2->MiniportThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(&v2->Lock);
  v130 = KeAcquireSpinLockRaiseToDpc(&v2->Lock);
  v131 = (ULONG_PTR)v2->NsiRefCountTracker;
  v2->MiniportThread = KeGetCurrentThread();
  if ( v131 - 2 > 1 )
  {
    if ( v131 < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, v131, 0LL);
    }
    if ( *(_BYTE *)(v131 + 2) <= 2u )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, v131, 2uLL);
    }
    if ( *(_BYTE *)(v131 + 1) )
    {
      if ( *(_BYTE *)(v131 + 1) == 1 )
      {
        v183 = v131 + 136;
        v184 = *(_DWORD *)(v131 + 192);
        if ( v184 >> 17 < 0x3FFE && (unsigned __int16)v184 >> 1 == (v184 >> 17) + 1 )
        {
          for ( nn = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v183;
                *(_QWORD *)v183;
                nn = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v183 )
          {
            *(_QWORD *)v183 = nn->Next;
            ndisFreeRefCountStacksInBlock(nn);
            ExFreePoolWithTag(nn, 0);
          }
          ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v183);
          *(_DWORD *)(v183 + 56) &= 0x10001u;
        }
        else
        {
          if ( (unsigned __int16)v184 >> 1 == 0 && (v184 & 1) == 0 )
          {
LABEL_302:
            ndisReportRefcountImbalance(v131, 2u);
          }
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v131 + 136), 0);
        }
      }
    }
    else
    {
      v148 = *(_QWORD *)(v131 + 8);
      if ( v148 )
      {
        for ( i1 = 0; ; ++i1 )
        {
          if ( i1 >= *(_BYTE *)(v131 + 3) )
          {
            goto LABEL_301;
          }
          v154 = (_BYTE *)(v148 + 2LL * i1);
          if ( *v154 == 2 )
          {
            v155 = v154[1];
            if ( v155 )
            {
              break;
            }
          }
        }
        v154[1] = v155 - 1;
      }
      else
      {
LABEL_301:
        if ( !_bittestandreset((signed __int32 *)(v131 + 16), 2u) )
        {
          goto LABEL_302;
        }
      }
    }
  }
  v35 = v2->NsiOpenReferences-- == 1;
  if ( v35 )
  {
    v149 = v2->NsiRequestsCompletedEvent;
    if ( v149 )
    {
      KeSetEvent(v149, 0, 0);
    }
  }
  v2->MiniportThread = 0LL;
  KeReleaseSpinLock(&v2->Lock, v130);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x19u,
      (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
      v2);
  }
  v150 = KeAcquireSpinLockRaiseToDpc(&v2->Ref.SpinLock);
  v151 = (ULONG_PTR)v2->RefCountTracker;
  v152 = v150;
  if ( v151 && v151 - 2 > 1 )
  {
    if ( v151 == 1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( *(_BYTE *)(v151 + 2) <= 0x3Cu )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, v151, 0x3CuLL);
    }
    if ( *(_BYTE *)(v151 + 1) )
    {
      if ( *(_BYTE *)(v151 + 1) == 1 )
      {
        v186 = v151 + 3848;
        v187 = *(_DWORD *)(v151 + 3904);
        if ( v187 >> 17 < 0x3FFE && (unsigned __int16)v187 >> 1 == (v187 >> 17) + 1 )
        {
          for ( i2 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v186;
                *(_QWORD *)v186;
                i2 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v186 )
          {
            *(_QWORD *)v186 = i2->Next;
            ndisFreeRefCountStacksInBlock(i2);
            ExFreePoolWithTag(i2, 0);
          }
          ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v186);
          *(_DWORD *)(v186 + 56) &= 0x10001u;
        }
        else
        {
          if ( (unsigned __int16)v187 >> 1 == 0 && (v187 & 1) == 0 )
          {
LABEL_323:
            ndisReportRefcountImbalance(v151, 0x3Cu);
          }
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v151 + 3848), 0);
        }
      }
    }
    else
    {
      v156 = *(_QWORD *)(v151 + 8);
      if ( v156 )
      {
        for ( i3 = 0; ; ++i3 )
        {
          if ( i3 >= *(_BYTE *)(v151 + 3) )
          {
            goto LABEL_322;
          }
          v159 = (_BYTE *)(v156 + 2LL * i3);
          if ( *v159 == 60 )
          {
            v160 = v159[1];
            if ( v160 )
            {
              break;
            }
          }
        }
        v159[1] = v160 - 1;
      }
      else
      {
LABEL_322:
        if ( !_bittestandreset((signed __int32 *)(v151 + 20), 0x1Cu) )
        {
          goto LABEL_323;
        }
      }
    }
  }
  v157 = v2->Ref.ReferenceCount - 1;
  v2->Ref.ReferenceCount = v157;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v246) = v157;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
      v2,
      v246);
  }
  KeReleaseSpinLock(&v2->Ref.SpinLock, v152);
  if ( !v157 )
  {
    v179 = v2->RemoveReadyEvent;
    if ( v179 )
    {
      KeSetEvent(v179, 0, 0);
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
      v2);
  }
LABEL_282:
  if ( IfBlock )
  {
    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)IfBlock->RefCountTracker, 2u);
    ++IfBlock->Ref;
  }
  v2 = *(struct _NDIS_MINIPORT_BLOCK **)v258;
LABEL_285:
  v1 = (__int64)v257;
LABEL_286:
  v3 = *(struct _NM_REQUEST_GET_PARAMETER **)v266;
LABEL_287:
  v142 = v255;
  **((_QWORD **)v3 + 2) = *(_QWORD *)(v1 + 1312);
  KeReleaseSpinLock(&ndisIfListLock, v142);
  if ( !v1 )
  {
    goto LABEL_29;
  }
  v143 = *((_QWORD *)v3 + 1);
  InterfaceRodEnumObject = -1073741811;
  if ( v143 )
  {
    switch ( v143 )
    {
      case 1LL:
        goto LABEL_505;
      case 12LL:
        goto LABEL_289;
      case 13LL:
LABEL_505:
        v222 = *((_DWORD *)v3 + 8);
        if ( v222 == 1 )
        {
          InterfaceRodEnumObject = ndisNsiGetInterfaceRodEnumObject(
                                     (struct _NDIS_IF_BLOCK *)v1,
                                     (struct _NDIS_IF_BLOCK *)v2,
                                     (__int64)v3,
                                     IsMacAddressHidden);
        }
        else if ( v222 == 2 )
        {
          InterfaceRodEnumObject = ndisNsiGetInterfaceRosEnumObject(
                                     (struct _NDIS_IF_BLOCK *)v1,
                                     (struct _NDIS_IF_BLOCK *)v2,
                                     (__int64)v3);
        }
        break;
    }
  }
  else
  {
LABEL_289:
    v144 = *((_DWORD *)v3 + 8);
    if ( v144 )
    {
      if ( v144 == 1 )
      {
        InterfaceRodEnumObject = ndisNsiGetInterfaceRodInformation(
                                   (struct _NDIS_IF_BLOCK *)v1,
                                   (struct _NDIS_IF_BLOCK *)v2,
                                   (__int64)v3);
      }
      else if ( v144 == 2 )
      {
        InterfaceRodEnumObject = ndisNsiGetInterfaceRosInformation(
                                   (struct _NDIS_IF_BLOCK *)v1,
                                   (struct _NDIS_IF_BLOCK *)v2,
                                   (__int64)v3);
      }
    }
    else
    {
      InterfaceRodEnumObject = ndisNsiGetInterfaceRwInformation(v1, (__int64)v2, (__int64)v3);
    }
  }
LABEL_31:
  v24 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  if ( v2 )
  {
    if ( v2->MediaDisconnectTimer.Timer.Header.Size )
    {
      p_Blink = (__int64)&v2->MediaDisconnectTimer.Timer.Header.WaitListHead.Blink[19].Blink;
      v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
      v27 = *(_QWORD *)(p_Blink + 16);
      v28 = v26;
      if ( v27 - 2 > 1 )
      {
        if ( v27 < 2 )
        {
          ndisBugCheckEx(0x1EuLL, 3uLL, v27, 0LL);
        }
        if ( *(_BYTE *)(v27 + 2) <= 0xBu )
        {
          ndisBugCheckEx(0x1EuLL, 2uLL, v27, 0xBuLL);
        }
        if ( *(_BYTE *)(v27 + 1) )
        {
          if ( *(_BYTE *)(v27 + 1) == 1 )
          {
            v56 = v27 + 712;
            v57 = *(_DWORD *)(v27 + 768);
            if ( v57 >> 17 < 0x3FFE && (unsigned __int16)v57 >> 1 == (v57 >> 17) + 1 )
            {
              for ( i4 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v56;
                    *(_QWORD *)v56;
                    i4 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v56 )
              {
                *(_QWORD *)v56 = i4->Next;
                ndisFreeRefCountStacksInBlock(i4);
                ExFreePoolWithTag(i4, 0);
              }
              ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v56);
              *(_DWORD *)(v56 + 56) &= 0x10001u;
            }
            else
            {
              if ( (unsigned __int16)v57 >> 1 == 0 && (v57 & 1) == 0 )
              {
LABEL_44:
                ndisReportRefcountImbalance(v27, 0xBu);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v27 + 712), 0);
            }
          }
        }
        else
        {
          v34 = *(_QWORD *)(v27 + 8);
          if ( v34 )
          {
            for ( i5 = 0; ; ++i5 )
            {
              if ( i5 >= *(_BYTE *)(v27 + 3) )
              {
                goto LABEL_43;
              }
              v38 = (_BYTE *)(v34 + 2LL * i5);
              if ( *v38 == 11 )
              {
                v39 = v38[1];
                if ( v39 )
                {
                  break;
                }
              }
            }
            v38[1] = v39 - 1;
          }
          else
          {
LABEL_43:
            if ( !_bittestandreset((signed __int32 *)(v27 + 16), 0xBu) )
            {
              goto LABEL_44;
            }
          }
        }
      }
      v35 = (*(_WORD *)(p_Blink + 8))-- == 1;
      if ( v35 && !*(_BYTE *)(p_Blink + 11) )
      {
        v218 = *(_QWORD *)(p_Blink + 16);
        if ( v218 )
        {
          v219 = ndisGetAnyActiveRefTag(*(struct NDIS_REFCOUNT_HANDLE__ **)(p_Blink + 16));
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
        *(_QWORD *)(p_Blink + 16) = 1LL;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v28);
    }
    Blink = (ULONG_PTR)v2->MediaDisconnectTimer.Timer.TimerListEntry.Blink;
    if ( Blink - 2 > 1 )
    {
      if ( Blink < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, Blink, 0LL);
      }
      if ( *(_BYTE *)(Blink + 2) <= 2u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, Blink, 2uLL);
      }
      if ( *(_BYTE *)(Blink + 1) )
      {
        if ( *(_BYTE *)(Blink + 1) == 1 )
        {
          v51 = Blink + 136;
          v52 = *(_DWORD *)(Blink + 192);
          if ( v52 >> 17 < 0x3FFE && (unsigned __int16)v52 >> 1 == (v52 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(Blink + 136));
            *(_DWORD *)(v51 + 56) &= 0x10001u;
          }
          else
          {
            if ( (unsigned __int16)v52 >> 1 == 0 && (v52 & 1) == 0 )
            {
LABEL_60:
              ndisReportRefcountImbalance(Blink, 2u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(Blink + 136), 0);
          }
        }
      }
      else
      {
        v40 = *(_QWORD *)(Blink + 8);
        if ( v40 )
        {
          for ( i6 = 0; ; ++i6 )
          {
            if ( i6 >= *(_BYTE *)(Blink + 3) )
            {
              goto LABEL_59;
            }
            v43 = (_BYTE *)(v40 + 2LL * i6);
            if ( *v43 == 2 )
            {
              v44 = v43[1];
              if ( v44 )
              {
                break;
              }
            }
          }
          v43[1] = v44 - 1;
        }
        else
        {
LABEL_59:
          if ( !_bittestandreset((signed __int32 *)(Blink + 16), 2u) )
          {
            goto LABEL_60;
          }
        }
      }
    }
    v35 = v2->WaitWakeIrpCompleted.Header.LockNV-- == 1;
    v1 = (__int64)v257;
    if ( v35 )
    {
      ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)v2);
      v224 = *(struct _NDIS_MINIPORT_BLOCK **)&v2->DeviceCaps.Address;
      if ( v224->NextMiniport == (_NDIS_MINIPORT_BLOCK *)&v2->DeviceCaps.Address )
      {
        v225 = *(struct _NDIS_MINIPORT_BLOCK ***)v2->DeviceCaps.DeviceState;
        if ( *v225 == (struct _NDIS_MINIPORT_BLOCK *)&v2->DeviceCaps.Address )
        {
          *v225 = v224;
          v224->NextMiniport = (_NDIS_MINIPORT_BLOCK *)v225;
          v226 = *(struct _NDIS_MINIPORT_BLOCK **)&v2->DeviceCaps.DeviceState[2];
          if ( v226->NextMiniport == (_NDIS_MINIPORT_BLOCK *)&v2->DeviceCaps.DeviceState[2] )
          {
            v227 = *(struct _NDIS_MINIPORT_BLOCK ***)&v2->DeviceCaps.DeviceState[4];
            if ( *v227 == (struct _NDIS_MINIPORT_BLOCK *)&v2->DeviceCaps.DeviceState[2] )
            {
              *v227 = v226;
              v226->NextMiniport = (_NDIS_MINIPORT_BLOCK *)v227;
              v228 = *(struct _NDIS_MINIPORT_BLOCK **)&v2->DeviceCaps.DeviceState[6];
              if ( v228->NextMiniport == (_NDIS_MINIPORT_BLOCK *)&v2->DeviceCaps.DeviceState[6] )
              {
                v229 = *(struct _NDIS_MINIPORT_BLOCK ***)&v2->DeviceCaps.DeviceWake;
                if ( *v229 == (struct _NDIS_MINIPORT_BLOCK *)&v2->DeviceCaps.DeviceState[6] )
                {
                  *v229 = v228;
                  v228->NextMiniport = (_NDIS_MINIPORT_BLOCK *)v229;
                  NETWORKBLOCK_DECREMENT_REF((struct _NDIS_IF_NETWORK_BLOCK *)v2->pNdisGuidMap);
                  ndisIfFreeIfIndex(*((_DWORD *)&v2->Header + 1));
                  v230 = (struct NDIS_REFCOUNT_HANDLE__ *)v2->MediaDisconnectTimer.Timer.TimerListEntry.Blink;
                  --ndisInterfaceCount;
                  NdisFreeRefCount(v230);
                  Flink = v2->MediaDisconnectTimer.Timer.TimerListEntry.Flink;
                  v2->MediaDisconnectTimer.Timer.TimerListEntry.Blink = 0LL;
                  if ( Flink )
                  {
                    ExFreePoolWithTag(Flink, 0);
                    v2->MediaDisconnectTimer.Timer.TimerListEntry.Flink = 0LL;
                  }
                  v232 = *(void **)&v2->DeviceCaps.D2Latency;
                  if ( v232 )
                  {
                    ExFreePoolWithTag(v232, 0);
                    *(_QWORD *)&v2->DeviceCaps.D2Latency = 0LL;
                    *(_QWORD *)&v2->S0WakeupSupported = 0LL;
                  }
                  v233 = *(_KEVENT **)&v2->VcCount;
                  if ( v233 )
                  {
                    KeSetEvent(v233, 0, 0);
                  }
                  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
                  {
                    SystemArgument1 = (_KEVENT *)v2->MediaDisconnectTimer.Dpc.SystemArgument1;
                    if ( SystemArgument1 )
                    {
                      KeSetEvent(SystemArgument1, 0, 0);
                    }
                  }
                  ExFreePoolWithTag(v2, 0);
                  goto LABEL_62;
                }
              }
            }
          }
        }
      }
      goto LABEL_549;
    }
  }
LABEL_62:
  if ( v1 )
  {
    v41 = *(_QWORD *)(v1 + 1432);
    if ( v41 - 2 > 1 )
    {
      if ( v41 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v41, 0LL);
      }
      if ( *(_BYTE *)(v41 + 2) <= 1u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v41, 1uLL);
      }
      if ( *(_BYTE *)(v41 + 1) )
      {
        if ( *(_BYTE *)(v41 + 1) == 1 )
        {
          v53 = v41 + 72;
          v54 = *(_DWORD *)(v41 + 128);
          if ( v54 >> 17 < 0x3FFE && (unsigned __int16)v54 >> 1 == (v54 >> 17) + 1 )
          {
            for ( i7 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v53;
                  *(_QWORD *)v53;
                  i7 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v53 )
            {
              *(_QWORD *)v53 = i7->Next;
              ndisFreeRefCountStacksInBlock(i7);
              ExFreePoolWithTag(i7, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v53);
            *(_DWORD *)(v53 + 56) &= 0x10001u;
          }
          else
          {
            if ( (unsigned __int16)v54 >> 1 == 0 && (v54 & 1) == 0 )
            {
LABEL_76:
              ndisReportRefcountImbalance(v41, 1u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v41 + 72), 0);
          }
        }
      }
      else
      {
        v45 = *(_QWORD *)(v41 + 8);
        if ( v45 )
        {
          for ( i8 = 0; ; ++i8 )
          {
            if ( i8 >= *(_BYTE *)(v41 + 3) )
            {
              goto LABEL_75;
            }
            v47 = (_BYTE *)(v45 + 2LL * i8);
            if ( *v47 == 1 )
            {
              v48 = v47[1];
              if ( v48 )
              {
                break;
              }
            }
          }
          v47[1] = v48 - 1;
        }
        else
        {
LABEL_75:
          if ( !_bittestandreset((signed __int32 *)(v41 + 16), 1u) )
          {
            goto LABEL_76;
          }
        }
      }
    }
    v35 = (*(_DWORD *)(v1 + 1304))-- == 1;
    if ( v35 )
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
                  goto LABEL_78;
                }
              }
            }
          }
        }
      }
LABEL_549:
      __fastfail(3u);
    }
  }
LABEL_78:
  KeReleaseSpinLock(&ndisIfListLock, v24);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v246) = InterfaceRodEnumObject;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x19u,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      *(_QWORD *)v266,
      v246);
  }
  KeLeaveCriticalRegion();
  return InterfaceRodEnumObject;
}
