/*
 * XREFs of ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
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
 *     memmove
 *     NdisFreeRefCount
 *     ndisIsMacAddressHidden
 *     ndisNsiGetInterfaceRodEnumObject
 *     ndisNsiGetInterfaceRosEnumObject
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisNsiEnumerateAllInterfaceInformation(struct _NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS *a1)
{
  unsigned int v1; // r15d
  struct _NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS *v2; // r14
  int v3; // esi
  _KPROCESS *CurrentProcess; // rax
  _KTHREAD *CurrentThread; // rdi
  int *ThreadProperty; // rax
  int v7; // r12d
  __int64 v8; // rcx
  PACCESS_TOKEN v9; // rax
  void *v10; // rsi
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  KIRQL v14; // al
  struct _NDIS_IF_COMPARTMENT_BLOCK *v15; // rcx
  struct _NDIS_IF_COMPARTMENT_BLOCK *v16; // rdx
  KIRQL v17; // al
  void *v18; // rdx
  size_t v19; // rbx
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned int v22; // r10d
  unsigned int v23; // r9d
  _QWORD *v24; // rdi
  unsigned int v25; // r8d
  __int64 v26; // rcx
  struct _NDIS_IF_BLOCK *v27; // r13
  _NDIS_IF_BLOCK *IfBlock; // r15
  _NDIS_MINIPORT_BLOCK *Miniport; // rdi
  KIRQL v30; // bl
  struct _NDIS_REFCOUNT_BLOCK *MpRefCountTracker; // rcx
  _NDIS_MINIPORT_BLOCK *v32; // rax
  _NDIS_MINIPORT_BLOCK *v33; // r14
  unsigned int v34; // esi
  KIRQL v35; // al
  struct _NDIS_M_DRIVER_BLOCK *v36; // r13
  KIRQL v37; // r15
  KIRQL v38; // di
  unsigned __int16 v39; // cx
  KIRQL v40; // al
  _NDIS_MINIPORT_BLOCK *v41; // rbx
  KIRQL v42; // r15
  struct _NDIS_MINIPORT_BLOCK *v43; // r15
  struct _NDIS_MINIPORT_BLOCK *v44; // r13
  _NDIS_BIND_PATHS *v45; // rdx
  _NDIS_BIND_PATHS *v46; // rcx
  KIRQL v47; // al
  struct _NDIS_M_DRIVER_BLOCK *v48; // rsi
  KIRQL v49; // al
  ULONG_PTR v50; // r8
  KIRQL v51; // r14
  __int64 v52; // r9
  bool v53; // zf
  struct _NDIS_MINIPORT_BLOCK *v54; // r14
  _NDIS_FILTER_BLOCK *v55; // rdi
  unsigned __int8 jj; // cl
  _BYTE *v57; // rdx
  char v58; // al
  struct _NDIS_MINIPORT_BLOCK *v59; // r13
  unsigned int v60; // esi
  KIRQL v61; // al
  struct _NDIS_M_DRIVER_BLOCK *v62; // r15
  KIRQL v63; // r14
  _REFERENCE_EX *p_Ref; // r13
  KIRQL v65; // bl
  unsigned __int16 ReferenceCount; // cx
  KIRQL v67; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v69; // r12
  struct _NDIS_MINIPORT_BLOCK *v70; // r13
  struct _NDIS_MINIPORT_BLOCK *v71; // r12
  _NDIS_BIND_PATHS *BindPaths; // rdx
  _NDIS_BIND_PATHS *v73; // rcx
  KIRQL v74; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rdi
  KIRQL v76; // al
  ULONG_PTR v77; // r8
  KIRQL v78; // si
  __int64 v79; // r9
  _NDIS_FILTER_BLOCK *HighestFilter; // rdi
  unsigned __int8 j; // cl
  _BYTE *v82; // rdx
  char v83; // al
  char v84; // si
  KIRQL v85; // r14
  struct _NDIS_REFCOUNT_BLOCK *v86; // rcx
  unsigned int v87; // ecx
  unsigned int *v88; // rax
  char v89; // si
  KIRQL v90; // r14
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  unsigned int v92; // ecx
  unsigned int *p_Number; // rax
  KIRQL v94; // si
  unsigned __int16 v95; // cx
  KIRQL v96; // di
  ULONG_PTR v97; // r8
  KIRQL v98; // si
  unsigned __int16 v99; // cx
  KIRQL v100; // di
  ULONG_PTR NsiRefCountTracker; // r8
  int v102; // ebx
  KIRQL v103; // al
  _QWORD *v104; // rsi
  KIRQL v105; // di
  ULONG_PTR v106; // r8
  __int64 v107; // r9
  __int64 v108; // rbx
  __int64 v109; // rbx
  __int64 p_DeferredContext; // rbx
  KIRQL v111; // al
  ULONG_PTR v112; // r8
  KIRQL v113; // r14
  __int64 v114; // rdx
  ULONG_PTR v115; // r8
  unsigned __int8 i2; // cl
  _BYTE *v117; // r9
  char v118; // al
  __int64 v119; // rdx
  ULONG_PTR v120; // r8
  unsigned __int8 i3; // cl
  _BYTE *v122; // r9
  char v123; // al
  __int64 v124; // rdx
  unsigned int v125; // ebx
  unsigned __int8 i5; // cl
  _BYTE *v128; // r9
  char v129; // al
  unsigned __int8 ii; // cl
  _BYTE *v131; // rdx
  char v132; // al
  __int64 v133; // r9
  _KEVENT *v134; // rcx
  KIRQL v135; // al
  ULONG_PTR v136; // r8
  KIRQL v137; // si
  unsigned __int8 mm; // cl
  _BYTE *v139; // rdx
  char v140; // al
  __int64 v141; // r9
  int v142; // ebx
  unsigned __int8 nn; // cl
  _BYTE *v144; // rdx
  char v145; // al
  ULONG_PTR v146; // rbx
  unsigned int v147; // r9d
  __int64 v148; // r9
  _KEVENT *NsiRequestsCompletedEvent; // rcx
  KIRQL v150; // al
  ULONG_PTR v151; // r8
  KIRQL v152; // si
  unsigned __int8 m; // cl
  _BYTE *v154; // rdx
  char v155; // al
  __int64 v156; // r9
  unsigned __int8 n; // cl
  _BYTE *v158; // rdx
  char v159; // al
  ULONG_PTR v160; // rbx
  unsigned int v161; // r9d
  __int64 v162; // rdx
  __int64 v163; // rax
  _KEVENT *v164; // rcx
  ULONG_PTR v165; // rbx
  unsigned int v166; // r9d
  struct _NDIS_REFCOUNT_STACK_BLOCK *i4; // rdi
  ULONG_PTR v168; // rbx
  unsigned int v169; // r9d
  ULONG_PTR v170; // rdi
  unsigned int v171; // r9d
  struct _NDIS_REFCOUNT_STACK_BLOCK *i1; // rsi
  _KEVENT *v173; // rcx
  _KEVENT *RemoveReadyEvent; // rcx
  _KTHREAD *v175; // rdi
  __int64 v176; // rcx
  PACCESS_TOKEN v177; // rax
  void *v178; // rsi
  unsigned int ThreadSessionId; // eax
  ULONG_PTR v180; // rbx
  unsigned int v181; // r9d
  ULONG_PTR v182; // rbx
  unsigned int v183; // edx
  ULONG_PTR v184; // rbx
  unsigned int v185; // edx
  ULONG_PTR v186; // rbx
  unsigned int v187; // edx
  ULONG_PTR v188; // rbx
  unsigned int v189; // edx
  _QWORD *i; // rcx
  __int64 v191; // rdx
  __int64 v192; // r8
  NTSTATUS v193; // ebx
  NTSTATUS v194; // ebx
  ULONG_PTR v195; // rbx
  ULONG v196; // eax
  struct _NDIS_REFCOUNT_BLOCK *v197; // rax
  struct _NDIS_REFCOUNT_BLOCK *v198; // rbx
  struct _NDIS_M_DRIVER_BLOCK **kk; // rcx
  struct _NDIS_M_DRIVER_BLOCK *v200; // rax
  wchar_t *v201; // rcx
  _NDIS_WRAPPER_HANDLE *v202; // rcx
  _NDIS_PENDING_IM_INSTANCE *v203; // rcx
  _NDIS_PENDING_IM_INSTANCE *v204; // rbx
  ULONG_PTR v205; // rbx
  ULONG AnyActiveRefTag; // eax
  struct _NDIS_REFCOUNT_BLOCK *v207; // rax
  struct _NDIS_REFCOUNT_BLOCK *v208; // rbx
  struct _NDIS_M_DRIVER_BLOCK **k; // rcx
  struct _NDIS_M_DRIVER_BLOCK *v210; // rax
  wchar_t *Buffer; // rcx
  _NDIS_WRAPPER_HANDLE *NdisDriverInfo; // rcx
  _NDIS_PENDING_IM_INSTANCE *PendingDeviceList; // rcx
  _NDIS_PENDING_IM_INSTANCE *Next; // rbx
  KIRQL v215; // al
  ULONG_PTR v216; // rdi
  ULONG v217; // eax
  struct _NDIS_REFCOUNT_BLOCK *v218; // rax
  struct _NDIS_REFCOUNT_BLOCK *v219; // rdi
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v222; // rdx
  _LIST_ENTRY *v223; // rcx
  _LIST_ENTRY *v224; // rdx
  _LIST_ENTRY *v225; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v226; // rcx
  _IF_COUNTED_STRING_LH *ifL2NetworkInfo; // rcx
  struct _NDIS_IF_RCV_ADDRESS *ifRcvAddressTable; // rcx
  _KEVENT *AsyncEvent; // rcx
  _KEVENT *PendingDeletionComplete; // rcx
  __int64 v231; // rcx
  _QWORD *v232; // rax
  _LIST_ENTRY *v233; // rdx
  _LIST_ENTRY *v234; // rcx
  _LIST_ENTRY *v235; // rdx
  _LIST_ENTRY *v236; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v237; // rcx
  _IF_COUNTED_STRING_LH *v238; // rcx
  struct _NDIS_IF_RCV_ADDRESS *v239; // rcx
  _KEVENT *v240; // rcx
  _KEVENT *v241; // rcx
  __int64 v242; // [rsp+30h] [rbp-D0h]
  KIRQL v243; // [rsp+40h] [rbp-C0h]
  KIRQL v244; // [rsp+41h] [rbp-BFh]
  KIRQL v245; // [rsp+41h] [rbp-BFh]
  int v246; // [rsp+44h] [rbp-BCh]
  int v247; // [rsp+44h] [rbp-BCh]
  BOOLEAN EffectiveOnly; // [rsp+48h] [rbp-B8h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+49h] [rbp-B7h] BYREF
  BOOLEAN v250; // [rsp+4Ah] [rbp-B6h] BYREF
  BOOLEAN v251; // [rsp+4Bh] [rbp-B5h] BYREF
  char IsMacAddressHidden; // [rsp+4Ch] [rbp-B4h]
  _NDIS_MINIPORT_BLOCK *v253; // [rsp+50h] [rbp-B0h]
  unsigned int v254; // [rsp+58h] [rbp-A8h]
  _QWORD *v255; // [rsp+60h] [rbp-A0h]
  struct _NDIS_MINIPORT_BLOCK *v256; // [rsp+68h] [rbp-98h]
  struct _NDIS_MINIPORT_BLOCK *v257; // [rsp+70h] [rbp-90h]
  unsigned int v258; // [rsp+78h] [rbp-88h]
  unsigned int v259; // [rsp+7Ch] [rbp-84h]
  int v260; // [rsp+80h] [rbp-80h]
  unsigned int v261; // [rsp+84h] [rbp-7Ch]
  struct _NDIS_M_DRIVER_BLOCK *v262; // [rsp+88h] [rbp-78h]
  struct _NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS *v263; // [rsp+90h] [rbp-70h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+98h] [rbp-68h] BYREF
  _SECURITY_IMPERSONATION_LEVEL v265; // [rsp+9Ch] [rbp-64h] BYREF
  void *v266; // [rsp+A0h] [rbp-60h]
  PVOID TokenInformation; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v268; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v269; // [rsp+B8h] [rbp-48h]
  __int64 v270; // [rsp+C0h] [rbp-40h]
  __int64 v271; // [rsp+C8h] [rbp-38h]
  _REFERENCE_EX *v272; // [rsp+D0h] [rbp-30h]
  _QWORD *v273; // [rsp+D8h] [rbp-28h]
  _OWORD v274[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v275; // [rsp+100h] [rbp+0h]
  __int128 v276; // [rsp+110h] [rbp+10h]
  _BYTE v277[24]; // [rsp+120h] [rbp+20h] BYREF

  v1 = *((_DWORD *)a1 + 22);
  memset(v274, 0, sizeof(v274));
  v2 = a1;
  v263 = a1;
  v3 = 0;
  v261 = v1;
  v275 = 0LL;
  v276 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xEu,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      a1);
  }
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(a1);
  IsMacAddressHidden = ndisIsMacAddressHidden(CurrentProcess);
  KeEnterCriticalRegion();
  CurrentThread = KeGetCurrentThread();
  memset(v277, 0, sizeof(v277));
  ThreadProperty = (int *)PsGetThreadProperty(CurrentThread, 0x6D43644EuLL, 0);
  v7 = 1;
  if ( ThreadProperty )
  {
    v7 = *ThreadProperty;
    *(_DWORD *)v277 = ThreadProperty[1];
    *(_DWORD *)&v277[4] = v7;
    ObfDereferenceObject(ThreadProperty);
    v13 = v7;
    if ( v7 )
    {
      goto LABEL_12;
    }
    v7 = 1;
  }
  else
  {
    *(_DWORD *)v277 = 0;
  }
  CopyOnOpen = 0;
  EffectiveOnly = 0;
  ImpersonationLevel = SecurityAnonymous;
  TokenInformation = 0LL;
  if ( KeGetCurrentIrql() >= 2u )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v8);
    goto LABEL_8;
  }
  v9 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
  v10 = v9;
  if ( !v9
    || (v193 = SeQueryInformationToken(v9, TokenSessionId, &TokenInformation),
        PsDereferenceImpersonationToken(v10),
        v193 < 0) )
  {
    CurrentProcessSessionId = PsGetThreadSessionId((__int64)CurrentThread);
LABEL_8:
    v12 = CurrentProcessSessionId;
    goto LABEL_9;
  }
  v12 = (unsigned int)TokenInformation;
LABEL_9:
  if ( v12 == -1 )
  {
    v175 = KeGetCurrentThread();
    v251 = 0;
    v250 = 0;
    v265 = SecurityAnonymous;
    v268 = 0LL;
    if ( KeGetCurrentIrql() >= 2u )
    {
      ThreadSessionId = PsGetCurrentProcessSessionId(v176);
    }
    else
    {
      v177 = PsReferenceImpersonationToken(v175, &v251, &v250, &v265);
      v178 = v177;
      if ( v177 )
      {
        v194 = SeQueryInformationToken(v177, TokenSessionId, &v268);
        PsDereferenceImpersonationToken(v178);
        if ( v194 >= 0 )
        {
          v12 = (unsigned int)v268;
          goto LABEL_10;
        }
      }
      ThreadSessionId = PsGetThreadSessionId((__int64)v175);
    }
    v12 = ThreadSessionId;
  }
LABEL_10:
  v3 = 0;
  if ( v12 < dword_140124938 )
  {
    v7 = 0;
    v215 = KeAcquireSpinLockRaiseToDpc(&qword_140132B88);
    if ( v12 < dword_140124938 )
    {
      v7 = *((_DWORD *)qword_140132C10 + 6 * v12);
    }
    KeReleaseSpinLock(&qword_140132B88, v215);
    if ( !v7 )
    {
      v7 = 1;
    }
  }
  *(_DWORD *)&v277[4] = v7;
  v13 = v7;
LABEL_12:
  v14 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v15 = qword_140132CC0;
  v16 = 0LL;
  while ( v15 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140132CC0 )
  {
    if ( *((_DWORD *)v15 + 4) == v13 )
    {
      v16 = v15;
      break;
    }
    if ( *((_DWORD *)v15 + 4) > v13 )
    {
      break;
    }
    v15 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v15;
  }
  *(_OWORD *)&v277[8] = *(_OWORD *)((char *)v16 + 1684);
  KeReleaseSpinLock(&ndisIfListLock, v14);
  v17 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v243 = v17;
  if ( !v1 )
  {
    for ( i = (_QWORD *)ndisIfList; i != &ndisIfList; i = (_QWORD *)*i )
    {
      v191 = i[18];
      if ( v7 == *(_DWORD *)(v191 + 16) )
      {
        goto LABEL_390;
      }
      if ( *(_DWORD *)v277 == -1 )
      {
        v192 = *(_QWORD *)&v277[8] - *(_QWORD *)(v191 + 1684);
        if ( *(_QWORD *)&v277[8] == *(_QWORD *)(v191 + 1684) )
        {
          v192 = *(_QWORD *)&v277[16] - *(_QWORD *)(v191 + 1692);
        }
        if ( !v192 )
        {
          goto LABEL_390;
        }
      }
      if ( (*(_DWORD *)(v191 + 1680) & 2) == 0 && v7 == 1 )
      {
LABEL_390:
        ++v3;
      }
    }
    *((_DWORD *)v2 + 22) = v3;
    v125 = v3 != 0 ? 0x105 : 0;
    goto LABEL_221;
  }
  v18 = (void *)*((_QWORD *)v2 + 2);
  v19 = *((unsigned int *)v2 + 6);
  v20 = *((_QWORD *)v2 + 7);
  v21 = *((_QWORD *)v2 + 9);
  v22 = *((_DWORD *)v2 + 16);
  v23 = *((_DWORD *)v2 + 20);
  v254 = *((_DWORD *)v2 + 6);
  v258 = v22;
  v259 = v23;
  v266 = v18;
  v270 = v20;
  v271 = v21;
  if ( v18 && (_DWORD)v19 != 8
    || *((_QWORD *)v2 + 5)
    || *((_DWORD *)v2 + 12)
    || v20 && v22 < 0x28C
    || v21 && v23 < 0x238 )
  {
    v125 = -1073741306;
    goto LABEL_221;
  }
  v24 = (_QWORD *)ndisIfList;
  v255 = (_QWORD *)ndisIfList;
  v25 = 0;
  if ( (_QWORD *)ndisIfList == &ndisIfList )
  {
    goto LABEL_220;
  }
  do
  {
    v26 = v24[18];
    v27 = (struct _NDIS_IF_BLOCK *)(v24 - 154);
    v273 = v24;
    v269 = v24 - 154;
    if ( v7 != *(_DWORD *)(v26 + 16) )
    {
      if ( *(_DWORD *)v277 != -1 )
      {
        goto LABEL_315;
      }
      v162 = *(_QWORD *)&v277[8] - *(_QWORD *)(v26 + 1684);
      if ( *(_QWORD *)&v277[8] == *(_QWORD *)(v26 + 1684) )
      {
        v162 = *(_QWORD *)&v277[16] - *(_QWORD *)(v26 + 1692);
      }
      if ( v162 )
      {
LABEL_315:
        if ( (*(_DWORD *)(v26 + 1680) & 2) != 0 || v7 != 1 )
        {
          v24 = (_QWORD *)*v24;
          v255 = v24;
          continue;
        }
      }
    }
    v260 = ++v25;
    if ( v25 > v1 )
    {
      v24 = (_QWORD *)*v24;
      v255 = v24;
      continue;
    }
    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v27->RefCountTracker, 6u);
    ++v27->Ref;
    IfBlock = 0LL;
    if ( !v27->bNdisIsProvider || *((_QWORD *)v2 + 1) >= 2uLL )
    {
      goto LABEL_168;
    }
    v253 = 0LL;
    Miniport = 0LL;
    v30 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    if ( v27->MiniportAvailable )
    {
      Miniport = v27->Miniport;
      MpRefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)v27->MpRefCountTracker;
      v253 = Miniport;
      NdisReferenceWithTag(MpRefCountTracker, 3u);
      ++v27->MiniportLinkReference;
    }
    KeReleaseSpinLock(&SpinLock, v30);
    if ( Miniport )
    {
      v53 = Miniport->BindPaths == 0LL;
      v59 = 0LL;
      v257 = 0LL;
      v256 = 0LL;
      v60 = 1;
      v247 = 1;
      if ( !v53 )
      {
        v61 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
        v62 = ndisMiniDriverList;
        v63 = v61;
        v262 = ndisMiniDriverList;
        if ( ndisMiniDriverList )
        {
          while ( 1 )
          {
            p_Ref = &v62->Ref;
            v272 = &v62->Ref;
            v65 = KeAcquireSpinLockRaiseToDpc(&v62->Ref.SpinLock);
            if ( v62->Ref.Closing )
            {
              goto LABEL_323;
            }
            ReferenceCount = v62->Ref.ReferenceCount;
            if ( ReferenceCount >= 0xFFEBu )
            {
              ndisRefCountReferenceCountOverflow = 1;
LABEL_323:
              KeReleaseSpinLock(&v62->Ref.SpinLock, v65);
              NextDriver = v62->NextDriver;
              goto LABEL_88;
            }
            v62->Ref.ReferenceCount = ReferenceCount + 1;
            NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v62->Ref.RefCountTracker, 8u);
            KeReleaseSpinLock(&v62->Ref.SpinLock, v65);
            KeReleaseSpinLock(&ndisMiniDriverListLock, v63);
            v67 = KeAcquireSpinLockRaiseToDpc(&v62->Ref.SpinLock);
            MiniportQueue = v62->MiniportQueue;
            v69 = v67;
            v245 = v67;
            if ( !MiniportQueue )
            {
              goto LABEL_77;
            }
            v70 = v256;
            v71 = v257;
            do
            {
              BindPaths = MiniportQueue->BindPaths;
              if ( !BindPaths )
              {
                goto LABEL_75;
              }
              if ( BindPaths->Number < v60 )
              {
                goto LABEL_75;
              }
              v73 = Miniport->BindPaths;
              if ( v73->Paths[0].Length != BindPaths->Paths[0].Length
                || memcmp(v73->Paths[0].Buffer, BindPaths->Paths[0].Buffer, v73->Paths[0].Length) )
              {
                goto LABEL_75;
              }
              KeAcquireSpinLockAtDpcLevel(&MiniportQueue->Lock);
              MiniportQueue->MiniportThread = KeGetCurrentThread();
              if ( (MiniportQueue->Flags & 0x80200020) == 0
                && (MiniportQueue->PnPFlags & 0x1084110) == 0
                && MiniportQueue->PnPDeviceState == NdisPnPDeviceStarted
                && MiniportQueue->CurrentDevicePowerState == PowerDeviceD0 )
              {
                v89 = 1;
                v90 = KeAcquireSpinLockRaiseToDpc(&MiniportQueue->Ref.SpinLock);
                if ( MiniportQueue->Ref.Closing )
                {
                  goto LABEL_125;
                }
                RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->RefCountTracker;
                if ( RefCountTracker )
                {
                  NdisReferenceWithTag(RefCountTracker, 0x3Cu);
                }
                v92 = MiniportQueue->Ref.ReferenceCount;
                MiniportQueue->Ref.ReferenceCount = v92 + 1;
                if ( v92 == -1 )
                {
                  MiniportQueue->Ref.ReferenceCount = -1;
LABEL_125:
                  v89 = 0;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v242) = MiniportQueue->Ref.ReferenceCount;
                  WPP_RECORDER_SF_qL(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    0x14u,
                    0xCu,
                    (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
                    MiniportQueue,
                    v242);
                }
                KeReleaseSpinLock(&MiniportQueue->Ref.SpinLock, v90);
                if ( v89 )
                {
                  v70 = v71;
                  NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->NsiRefCountTracker, 2u);
                  p_Number = &MiniportQueue->BindPaths->Number;
                  v71 = MiniportQueue;
                  ++MiniportQueue->NsiOpenReferences;
                  v60 = *p_Number;
                  v247 = *p_Number;
                }
                else
                {
                  v60 = v247;
                }
                Miniport = v253;
              }
              MiniportQueue->MiniportThread = 0LL;
              KeReleaseSpinLockFromDpcLevel(&MiniportQueue->Lock);
              if ( v70 )
              {
                ndisDereferenceMiniportForNsi(v70, 2u, 0x3Cu);
                v70 = 0LL;
              }
LABEL_75:
              MiniportQueue = MiniportQueue->NextMiniport;
            }
            while ( MiniportQueue );
            v62 = v262;
            v257 = v71;
            v69 = v245;
            v256 = v70;
            p_Ref = v272;
LABEL_77:
            KeReleaseSpinLock(&p_Ref->SpinLock, v69);
            v74 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
            NextDriver = v62->NextDriver;
            v63 = v74;
            v76 = KeAcquireSpinLockRaiseToDpc(&p_Ref->SpinLock);
            v77 = (ULONG_PTR)p_Ref->RefCountTracker;
            v78 = v76;
            if ( v77 - 2 > 1 )
            {
              if ( v77 < 2 )
              {
                ndisBugCheckEx(0x1EuLL, 3uLL, v77, 0LL);
              }
              if ( *(_BYTE *)(v77 + 2) <= 8u )
              {
                ndisBugCheckEx(0x1EuLL, 2uLL, v77, 8uLL);
              }
              if ( *(_BYTE *)(v77 + 1) )
              {
                if ( *(_BYTE *)(v77 + 1) == 1 )
                {
                  v160 = v77 + 520;
                  v161 = *(_DWORD *)(v77 + 576);
                  if ( v161 >> 17 < 0x3FFE && (unsigned __int16)v161 >> 1 == (v161 >> 17) + 1 )
                  {
                    ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v77 + 520));
                    *(_DWORD *)(v160 + 56) &= 0x10001u;
                  }
                  else
                  {
                    if ( (unsigned __int16)v161 >> 1 == 0 && (v161 & 1) == 0 )
                    {
LABEL_84:
                      ndisReportRefcountImbalance(v77, 8u);
                    }
                    ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v77 + 520), 0);
                  }
                }
              }
              else
              {
                v79 = *(_QWORD *)(v77 + 8);
                if ( v79 )
                {
                  for ( j = 0; ; ++j )
                  {
                    if ( j >= *(_BYTE *)(v77 + 3) )
                    {
                      goto LABEL_83;
                    }
                    v82 = (_BYTE *)(v79 + 2LL * j);
                    if ( *v82 == 8 )
                    {
                      v83 = v82[1];
                      if ( v83 )
                      {
                        break;
                      }
                    }
                  }
                  v82[1] = v83 - 1;
                }
                else
                {
LABEL_83:
                  if ( !_bittestandreset((signed __int32 *)(v77 + 16), 8u) )
                  {
                    goto LABEL_84;
                  }
                }
              }
            }
            v53 = p_Ref->ReferenceCount-- == 1;
            if ( v53 )
            {
              if ( !p_Ref->ZeroBased )
              {
                v205 = (ULONG_PTR)p_Ref->RefCountTracker;
                if ( v205 )
                {
                  AnyActiveRefTag = ndisGetAnyActiveRefTag(p_Ref->RefCountTracker);
                  if ( AnyActiveRefTag != -2 )
                  {
                    ndisBugCheckEx(0x1EuLL, 4uLL, v205, AnyActiveRefTag);
                  }
                  v207 = ndisRefCountBlockFromRefCountHandle(v205);
                  v208 = v207;
                  if ( v207 )
                  {
                    ndisFreeRefCountAuxiliaryMemory(v207);
                    ExFreePoolWithTag(v208, 0);
                  }
                }
                p_Ref->RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
              }
              KeReleaseSpinLock(&p_Ref->SpinLock, v78);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_q(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0x17u,
                  (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
                  v62);
              }
              for ( k = &ndisMiniDriverList; ; k = &v210->NextDriver )
              {
                v210 = *k;
                if ( !*k )
                {
                  goto LABEL_463;
                }
                if ( v210 == v62 )
                {
                  break;
                }
              }
              *k = v62->NextDriver;
              ObfDereferenceObject(ndisDriverObject);
LABEL_463:
              Buffer = v62->ImageName.Buffer;
              if ( Buffer )
              {
                ExFreePoolWithTag(Buffer, 0);
                v62->ImageName.Buffer = 0LL;
              }
              NdisDriverInfo = v62->NdisDriverInfo;
              if ( NdisDriverInfo )
              {
                ExFreePoolWithTag(NdisDriverInfo, 0);
                v62->NdisDriverInfo = 0LL;
              }
              if ( (v62->Flags & 1) != 0 )
              {
                PendingDeviceList = v62->PendingDeviceList;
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
              KeSetEvent(&v62->MiniportsRemovedEvent, 0, 0);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_q(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0x18u,
                  (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
                  v62);
              }
            }
            else
            {
              KeReleaseSpinLock(&p_Ref->SpinLock, v78);
            }
            v60 = v247;
LABEL_88:
            v62 = NextDriver;
            v262 = NextDriver;
            v53 = NextDriver == 0LL;
            Miniport = v253;
            if ( v53 )
            {
              v7 = *(_DWORD *)&v277[4];
              v59 = v257;
              break;
            }
          }
        }
        KeReleaseSpinLock(&ndisMiniDriverListLock, v63);
        if ( v59 )
        {
          KeAcquireSpinLockAtDpcLevel(&v59->Lock);
          HighestFilter = v59->HighestFilter;
          v59->MiniportThread = KeGetCurrentThread();
          if ( !HighestFilter )
          {
LABEL_92:
            IfBlock = v59->IfBlock;
            goto LABEL_143;
          }
          while ( 1 )
          {
            v98 = KeAcquireSpinLockRaiseToDpc(&HighestFilter->PnPRef.SpinLock);
            if ( !HighestFilter->PnPRef.Closing )
            {
              v99 = HighestFilter->PnPRef.ReferenceCount;
              if ( v99 < 0xFFEBu )
              {
                HighestFilter->PnPRef.ReferenceCount = v99 + 1;
                NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)HighestFilter->PnPRef.RefCountTracker, 0xBu);
                KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v98);
                IfBlock = HighestFilter->IfBlock;
LABEL_143:
                v59->MiniportThread = 0LL;
                KeReleaseSpinLockFromDpcLevel(&v59->Lock);
                v100 = KeAcquireSpinLockRaiseToDpc(&v59->Lock);
                NsiRefCountTracker = (ULONG_PTR)v59->NsiRefCountTracker;
                v59->MiniportThread = KeGetCurrentThread();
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
                      v186 = NsiRefCountTracker + 136;
                      v187 = *(_DWORD *)(NsiRefCountTracker + 192);
                      if ( v187 >> 17 < 0x3FFE && (unsigned __int16)v187 >> 1 == (v187 >> 17) + 1 )
                      {
                        ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(NsiRefCountTracker + 136));
                        *(_DWORD *)(v186 + 56) &= 0x10001u;
                      }
                      else
                      {
                        if ( (unsigned __int16)v187 >> 1 == 0 && (v187 & 1) == 0 )
                        {
LABEL_279:
                          ndisReportRefcountImbalance(NsiRefCountTracker, 2u);
                        }
                        ndisReferenceWithTagStackTrace(
                          (struct _NDIS_REFCOUNT_WITH_STACK *)(NsiRefCountTracker + 136),
                          0);
                      }
                    }
                  }
                  else
                  {
                    v148 = *(_QWORD *)(NsiRefCountTracker + 8);
                    if ( v148 )
                    {
                      for ( m = 0; ; ++m )
                      {
                        if ( m >= *(_BYTE *)(NsiRefCountTracker + 3) )
                        {
                          goto LABEL_278;
                        }
                        v154 = (_BYTE *)(v148 + 2LL * m);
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
LABEL_278:
                      if ( !_bittestandreset((signed __int32 *)(NsiRefCountTracker + 16), 2u) )
                      {
                        goto LABEL_279;
                      }
                    }
                  }
                }
                v53 = v59->NsiOpenReferences-- == 1;
                if ( v53 )
                {
                  NsiRequestsCompletedEvent = v59->NsiRequestsCompletedEvent;
                  if ( NsiRequestsCompletedEvent )
                  {
                    KeSetEvent(NsiRequestsCompletedEvent, 0, 0);
                  }
                }
                v59->MiniportThread = 0LL;
                KeReleaseSpinLock(&v59->Lock, v100);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_q(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    0x14u,
                    0x19u,
                    (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
                    v59);
                }
                v150 = KeAcquireSpinLockRaiseToDpc(&v59->Ref.SpinLock);
                v151 = (ULONG_PTR)v59->RefCountTracker;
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
                      v188 = v151 + 3848;
                      v189 = *(_DWORD *)(v151 + 3904);
                      if ( v189 >> 17 < 0x3FFE && (unsigned __int16)v189 >> 1 == (v189 >> 17) + 1 )
                      {
                        ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v151 + 3848));
                        *(_DWORD *)(v188 + 56) &= 0x10001u;
                      }
                      else
                      {
                        if ( (unsigned __int16)v189 >> 1 == 0 && (v189 & 1) == 0 )
                        {
LABEL_299:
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
                      for ( n = 0; ; ++n )
                      {
                        if ( n >= *(_BYTE *)(v151 + 3) )
                        {
                          goto LABEL_298;
                        }
                        v158 = (_BYTE *)(v156 + 2LL * n);
                        if ( *v158 == 60 )
                        {
                          v159 = v158[1];
                          if ( v159 )
                          {
                            break;
                          }
                        }
                      }
                      v158[1] = v159 - 1;
                    }
                    else
                    {
LABEL_298:
                      if ( !_bittestandreset((signed __int32 *)(v151 + 20), 0x1Cu) )
                      {
                        goto LABEL_299;
                      }
                    }
                  }
                }
                v102 = v59->Ref.ReferenceCount - 1;
                v59->Ref.ReferenceCount = v102;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v242) = v102;
                  WPP_RECORDER_SF_qL(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    0x14u,
                    0xEu,
                    (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
                    v59,
                    v242);
                }
                KeReleaseSpinLock(&v59->Ref.SpinLock, v152);
                if ( !v102 )
                {
                  RemoveReadyEvent = v59->RemoveReadyEvent;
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
                    v59);
                }
                v7 = *(_DWORD *)&v277[4];
LABEL_154:
                v103 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
                v104 = v269;
                v105 = v103;
                v106 = v269[180];
                if ( v106 - 2 > 1 )
                {
                  if ( v106 < 2 )
                  {
                    ndisBugCheckEx(0x1EuLL, 3uLL, v106, 0LL);
                  }
                  if ( *(_BYTE *)(v106 + 2) <= 3u )
                  {
                    ndisBugCheckEx(0x1EuLL, 2uLL, v106, 3uLL);
                  }
                  if ( *(_BYTE *)(v106 + 1) )
                  {
                    if ( *(_BYTE *)(v106 + 1) == 1 )
                    {
                      v180 = v106 + 200;
                      v181 = *(_DWORD *)(v106 + 256);
                      if ( v181 >> 17 < 0x3FFE && (unsigned __int16)v181 >> 1 == (v181 >> 17) + 1 )
                      {
                        ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v106 + 200));
                        *(_DWORD *)(v180 + 56) &= 0x10001u;
                      }
                      else
                      {
                        if ( (unsigned __int16)v181 >> 1 == 0 && (v181 & 1) == 0 )
                        {
LABEL_161:
                          ndisReportRefcountImbalance(v106, 3u);
                        }
                        ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v106 + 200), 0);
                      }
                    }
                  }
                  else
                  {
                    v107 = *(_QWORD *)(v106 + 8);
                    if ( v107 )
                    {
                      for ( ii = 0; ; ++ii )
                      {
                        if ( ii >= *(_BYTE *)(v106 + 3) )
                        {
                          goto LABEL_160;
                        }
                        v131 = (_BYTE *)(v107 + 2LL * ii);
                        if ( *v131 == 3 )
                        {
                          v132 = v131[1];
                          if ( v132 )
                          {
                            break;
                          }
                        }
                      }
                      v131[1] = v132 - 1;
                    }
                    else
                    {
LABEL_160:
                      if ( !_bittestandreset((signed __int32 *)(v106 + 16), 3u) )
                      {
                        goto LABEL_161;
                      }
                    }
                  }
                }
                v53 = (*((_DWORD *)v104 + 349))-- == 1;
                if ( v53 )
                {
                  v163 = v104[176];
                  if ( v163 )
                  {
                    v164 = *(_KEVENT **)(v163 + 4048);
                    if ( v164 )
                    {
                      KeSetEvent(v164, 0, 0);
                    }
                  }
                }
                KeReleaseSpinLock(&SpinLock, v105);
                goto LABEL_164;
              }
              ndisRefCountReferenceCountOverflow = 1;
            }
            KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v98);
            HighestFilter = HighestFilter->LowerFilter;
            if ( !HighestFilter )
            {
              goto LABEL_92;
            }
          }
        }
      }
      IfBlock = 0LL;
      goto LABEL_154;
    }
    if ( !v27->IsNdisFilter )
    {
      goto LABEL_167;
    }
    v32 = v27->Miniport;
    v256 = 0LL;
    v257 = 0LL;
    v33 = *(_NDIS_MINIPORT_BLOCK **)&v32->Reserved4.Length;
    v253 = v33;
    v34 = 1;
    v246 = 1;
    if ( !v33->BindPaths )
    {
      goto LABEL_426;
    }
    v35 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    v36 = ndisMiniDriverList;
    v37 = v35;
    v262 = ndisMiniDriverList;
    if ( !ndisMiniDriverList )
    {
      goto LABEL_56;
    }
    do
    {
      v38 = KeAcquireSpinLockRaiseToDpc(&v36->Ref.SpinLock);
      if ( v36->Ref.Closing )
      {
        goto LABEL_321;
      }
      v39 = v36->Ref.ReferenceCount;
      if ( v39 >= 0xFFEBu )
      {
        ndisRefCountReferenceCountOverflow = 1;
LABEL_321:
        KeReleaseSpinLock(&v36->Ref.SpinLock, v38);
        v48 = v36->NextDriver;
        goto LABEL_54;
      }
      v36->Ref.ReferenceCount = v39 + 1;
      NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v36->Ref.RefCountTracker, 8u);
      KeReleaseSpinLock(&v36->Ref.SpinLock, v38);
      KeReleaseSpinLock(&ndisMiniDriverListLock, v37);
      v40 = KeAcquireSpinLockRaiseToDpc(&v36->Ref.SpinLock);
      v41 = v36->MiniportQueue;
      v42 = v40;
      v244 = v40;
      if ( !v41 )
      {
        goto LABEL_43;
      }
      v43 = v256;
      v44 = v257;
      do
      {
        v45 = v41->BindPaths;
        if ( !v45 )
        {
          goto LABEL_41;
        }
        if ( v45->Number < v34 )
        {
          goto LABEL_41;
        }
        v46 = v33->BindPaths;
        if ( v46->Paths[0].Length != v45->Paths[0].Length
          || memcmp(v46->Paths[0].Buffer, v45->Paths[0].Buffer, v46->Paths[0].Length) )
        {
          goto LABEL_41;
        }
        KeAcquireSpinLockAtDpcLevel(&v41->Lock);
        v41->MiniportThread = KeGetCurrentThread();
        if ( (v41->Flags & 0x80200020) == 0
          && (v41->PnPFlags & 0x1084110) == 0
          && v41->PnPDeviceState == NdisPnPDeviceStarted
          && v41->CurrentDevicePowerState == PowerDeviceD0 )
        {
          v84 = 1;
          v85 = KeAcquireSpinLockRaiseToDpc(&v41->Ref.SpinLock);
          if ( v41->Ref.Closing )
          {
            goto LABEL_108;
          }
          v86 = (struct _NDIS_REFCOUNT_BLOCK *)v41->RefCountTracker;
          if ( v86 )
          {
            NdisReferenceWithTag(v86, 0x3Cu);
          }
          v87 = v41->Ref.ReferenceCount;
          v41->Ref.ReferenceCount = v87 + 1;
          if ( v87 == -1 )
          {
            v41->Ref.ReferenceCount = -1;
LABEL_108:
            v84 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v242) = v41->Ref.ReferenceCount;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x14u,
              0xCu,
              (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
              v41,
              v242);
          }
          KeReleaseSpinLock(&v41->Ref.SpinLock, v85);
          if ( v84 )
          {
            v44 = v43;
            NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v41->NsiRefCountTracker, 2u);
            v88 = &v41->BindPaths->Number;
            v43 = v41;
            ++v41->NsiOpenReferences;
            v34 = *v88;
            v246 = *v88;
          }
          else
          {
            v34 = v246;
          }
          v33 = v253;
        }
        v41->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&v41->Lock);
        if ( v44 )
        {
          ndisDereferenceMiniportForNsi(v44, 2u, 0x3Cu);
          v44 = 0LL;
        }
LABEL_41:
        v41 = v41->NextMiniport;
      }
      while ( v41 );
      v257 = v44;
      v36 = v262;
      v256 = v43;
      v42 = v244;
LABEL_43:
      KeReleaseSpinLock(&v36->Ref.SpinLock, v42);
      v47 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      v48 = v36->NextDriver;
      v37 = v47;
      v49 = KeAcquireSpinLockRaiseToDpc(&v36->Ref.SpinLock);
      v50 = (ULONG_PTR)v36->Ref.RefCountTracker;
      v51 = v49;
      if ( v50 - 2 > 1 )
      {
        if ( v50 < 2 )
        {
          ndisBugCheckEx(0x1EuLL, 3uLL, v50, 0LL);
        }
        if ( *(_BYTE *)(v50 + 2) <= 8u )
        {
          ndisBugCheckEx(0x1EuLL, 2uLL, v50, 8uLL);
        }
        if ( *(_BYTE *)(v50 + 1) )
        {
          if ( *(_BYTE *)(v50 + 1) == 1 )
          {
            v146 = v50 + 520;
            v147 = *(_DWORD *)(v50 + 576);
            if ( v147 >> 17 < 0x3FFE && (unsigned __int16)v147 >> 1 == (v147 >> 17) + 1 )
            {
              ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v50 + 520));
              *(_DWORD *)(v146 + 56) &= 0x10001u;
            }
            else
            {
              if ( (unsigned __int16)v147 >> 1 == 0 && (v147 & 1) == 0 )
              {
LABEL_50:
                ndisReportRefcountImbalance(v50, 8u);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v50 + 520), 0);
            }
          }
        }
        else
        {
          v52 = *(_QWORD *)(v50 + 8);
          if ( v52 )
          {
            for ( jj = 0; ; ++jj )
            {
              if ( jj >= *(_BYTE *)(v50 + 3) )
              {
                goto LABEL_49;
              }
              v57 = (_BYTE *)(v52 + 2LL * jj);
              if ( *v57 == 8 )
              {
                v58 = v57[1];
                if ( v58 )
                {
                  break;
                }
              }
            }
            v57[1] = v58 - 1;
          }
          else
          {
LABEL_49:
            if ( !_bittestandreset((signed __int32 *)(v50 + 16), 8u) )
            {
              goto LABEL_50;
            }
          }
        }
      }
      v53 = v36->Ref.ReferenceCount-- == 1;
      if ( v53 )
      {
        if ( !v36->Ref.ZeroBased )
        {
          v195 = (ULONG_PTR)v36->Ref.RefCountTracker;
          if ( v195 )
          {
            v196 = ndisGetAnyActiveRefTag(v36->Ref.RefCountTracker);
            if ( v196 != -2 )
            {
              ndisBugCheckEx(0x1EuLL, 4uLL, v195, v196);
            }
            v197 = ndisRefCountBlockFromRefCountHandle(v195);
            v198 = v197;
            if ( v197 )
            {
              ndisFreeRefCountAuxiliaryMemory(v197);
              ExFreePoolWithTag(v198, 0);
            }
          }
          v36->Ref.RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
        }
        KeReleaseSpinLock(&v36->Ref.SpinLock, v51);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x17u,
            (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
            v36);
        }
        for ( kk = &ndisMiniDriverList; ; kk = &v200->NextDriver )
        {
          v200 = *kk;
          if ( !*kk )
          {
            break;
          }
          if ( v200 == v36 )
          {
            *kk = v36->NextDriver;
            ObfDereferenceObject(ndisDriverObject);
            break;
          }
        }
        v201 = v36->ImageName.Buffer;
        if ( v201 )
        {
          ExFreePoolWithTag(v201, 0);
          v36->ImageName.Buffer = 0LL;
        }
        v202 = v36->NdisDriverInfo;
        if ( v202 )
        {
          ExFreePoolWithTag(v202, 0);
          v36->NdisDriverInfo = 0LL;
        }
        if ( (v36->Flags & 1) != 0 )
        {
          v203 = v36->PendingDeviceList;
          if ( v203 )
          {
            do
            {
              v204 = v203->Next;
              ExFreePoolWithTag(v203, 0);
              v203 = v204;
            }
            while ( v204 );
          }
        }
        KeSetEvent(&v36->MiniportsRemovedEvent, 0, 0);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x18u,
            (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
            v36);
        }
      }
      else
      {
        KeReleaseSpinLock(&v36->Ref.SpinLock, v51);
      }
      v33 = v253;
LABEL_54:
      v36 = v48;
      v262 = v48;
      v53 = v48 == 0LL;
      v34 = v246;
    }
    while ( !v53 );
    v7 = *(_DWORD *)&v277[4];
LABEL_56:
    KeReleaseSpinLock(&ndisMiniDriverListLock, v37);
    v54 = v256;
    if ( !v256 )
    {
LABEL_426:
      IfBlock = 0LL;
      goto LABEL_166;
    }
    KeAcquireSpinLockAtDpcLevel(&v256->Lock);
    v55 = v54->HighestFilter;
    v54->MiniportThread = KeGetCurrentThread();
    if ( !v55 )
    {
LABEL_58:
      IfBlock = v54->IfBlock;
      goto LABEL_136;
    }
    while ( 2 )
    {
      v94 = KeAcquireSpinLockRaiseToDpc(&v55->PnPRef.SpinLock);
      if ( v55->PnPRef.Closing )
      {
        goto LABEL_421;
      }
      v95 = v55->PnPRef.ReferenceCount;
      if ( v95 >= 0xFFEBu )
      {
        ndisRefCountReferenceCountOverflow = 1;
LABEL_421:
        KeReleaseSpinLock(&v55->PnPRef.SpinLock, v94);
        v55 = v55->LowerFilter;
        if ( !v55 )
        {
          goto LABEL_58;
        }
        continue;
      }
      break;
    }
    v55->PnPRef.ReferenceCount = v95 + 1;
    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v55->PnPRef.RefCountTracker, 0xBu);
    KeReleaseSpinLock(&v55->PnPRef.SpinLock, v94);
    IfBlock = v55->IfBlock;
LABEL_136:
    v54->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&v54->Lock);
    v96 = KeAcquireSpinLockRaiseToDpc(&v54->Lock);
    v97 = (ULONG_PTR)v54->NsiRefCountTracker;
    v54->MiniportThread = KeGetCurrentThread();
    if ( v97 - 2 > 1 )
    {
      if ( v97 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v97, 0LL);
      }
      if ( *(_BYTE *)(v97 + 2) <= 2u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v97, 2uLL);
      }
      if ( *(_BYTE *)(v97 + 1) )
      {
        if ( *(_BYTE *)(v97 + 1) == 1 )
        {
          v182 = v97 + 136;
          v183 = *(_DWORD *)(v97 + 192);
          if ( v183 >> 17 < 0x3FFE && (unsigned __int16)v183 >> 1 == (v183 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v97 + 136));
            *(_DWORD *)(v182 + 56) &= 0x10001u;
          }
          else
          {
            if ( (unsigned __int16)v183 >> 1 == 0 && (v183 & 1) == 0 )
            {
LABEL_239:
              ndisReportRefcountImbalance(v97, 2u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v97 + 136), 0);
          }
        }
      }
      else
      {
        v133 = *(_QWORD *)(v97 + 8);
        if ( v133 )
        {
          for ( mm = 0; ; ++mm )
          {
            if ( mm >= *(_BYTE *)(v97 + 3) )
            {
              goto LABEL_238;
            }
            v139 = (_BYTE *)(v133 + 2LL * mm);
            if ( *v139 == 2 )
            {
              v140 = v139[1];
              if ( v140 )
              {
                break;
              }
            }
          }
          v139[1] = v140 - 1;
        }
        else
        {
LABEL_238:
          if ( !_bittestandreset((signed __int32 *)(v97 + 16), 2u) )
          {
            goto LABEL_239;
          }
        }
      }
    }
    v53 = v54->NsiOpenReferences-- == 1;
    if ( v53 )
    {
      v134 = v54->NsiRequestsCompletedEvent;
      if ( v134 )
      {
        KeSetEvent(v134, 0, 0);
      }
    }
    v54->MiniportThread = 0LL;
    KeReleaseSpinLock(&v54->Lock, v96);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
        v54);
    }
    v135 = KeAcquireSpinLockRaiseToDpc(&v54->Ref.SpinLock);
    v136 = (ULONG_PTR)v54->RefCountTracker;
    v137 = v135;
    if ( v136 && v136 - 2 > 1 )
    {
      if ( v136 == 1 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
      }
      if ( *(_BYTE *)(v136 + 2) <= 0x3Cu )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v136, 0x3CuLL);
      }
      if ( *(_BYTE *)(v136 + 1) )
      {
        if ( *(_BYTE *)(v136 + 1) == 1 )
        {
          v184 = v136 + 3848;
          v185 = *(_DWORD *)(v136 + 3904);
          if ( v185 >> 17 < 0x3FFE && (unsigned __int16)v185 >> 1 == (v185 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v136 + 3848));
            *(_DWORD *)(v184 + 56) &= 0x10001u;
          }
          else
          {
            if ( (unsigned __int16)v185 >> 1 == 0 && (v185 & 1) == 0 )
            {
LABEL_259:
              ndisReportRefcountImbalance(v136, 0x3Cu);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v136 + 3848), 0);
          }
        }
      }
      else
      {
        v141 = *(_QWORD *)(v136 + 8);
        if ( v141 )
        {
          for ( nn = 0; ; ++nn )
          {
            if ( nn >= *(_BYTE *)(v136 + 3) )
            {
              goto LABEL_258;
            }
            v144 = (_BYTE *)(v141 + 2LL * nn);
            if ( *v144 == 60 )
            {
              v145 = v144[1];
              if ( v145 )
              {
                break;
              }
            }
          }
          v144[1] = v145 - 1;
        }
        else
        {
LABEL_258:
          if ( !_bittestandreset((signed __int32 *)(v136 + 20), 0x1Cu) )
          {
            goto LABEL_259;
          }
        }
      }
    }
    v142 = v54->Ref.ReferenceCount - 1;
    v54->Ref.ReferenceCount = v142;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v242) = v142;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xEu,
        (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
        v54,
        v242);
    }
    KeReleaseSpinLock(&v54->Ref.SpinLock, v137);
    if ( !v142 )
    {
      v173 = v54->RemoveReadyEvent;
      if ( v173 )
      {
        KeSetEvent(v173, 0, 0);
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
        v54);
    }
    v7 = *(_DWORD *)&v277[4];
LABEL_164:
    if ( IfBlock )
    {
      NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)IfBlock->RefCountTracker, 7u);
      ++IfBlock->Ref;
    }
LABEL_166:
    v2 = v263;
LABEL_167:
    v27 = (struct _NDIS_IF_BLOCK *)v269;
    v24 = v255;
    v19 = v254;
LABEL_168:
    KeReleaseSpinLock(&ndisIfListLock, v243);
    if ( *((_QWORD *)v2 + 2) )
    {
      memmove(v266, &v27->NetLuid, v19);
      v266 = (char *)v266 + v19;
    }
    if ( *((_QWORD *)v2 + 7) )
    {
      v108 = v270;
      LODWORD(v275) = 1;
      LODWORD(v276) = v258;
      *((_QWORD *)&v275 + 1) = v270;
      ndisNsiGetInterfaceRodEnumObject(v27, IfBlock, (__int64)v274, IsMacAddressHidden);
      v270 = v258 + v108;
    }
    if ( *((_QWORD *)v2 + 9) )
    {
      v109 = v271;
      *((_QWORD *)&v275 + 1) = v271;
      LODWORD(v275) = 2;
      LODWORD(v276) = v259;
      ndisNsiGetInterfaceRosEnumObject(v27, IfBlock, (__int64)v274);
      v271 = v259 + v109;
    }
    v243 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    if ( IfBlock )
    {
      if ( IfBlock->IsNdisFilter )
      {
        p_DeferredContext = (__int64)&IfBlock->Miniport->WakeUpDpcTimer.Dpc.DeferredContext;
        v111 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_DeferredContext);
        v112 = *(_QWORD *)(p_DeferredContext + 16);
        v113 = v111;
        if ( v112 - 2 > 1 )
        {
          if ( v112 < 2 )
          {
            ndisBugCheckEx(0x1EuLL, 3uLL, v112, 0LL);
          }
          if ( *(_BYTE *)(v112 + 2) <= 0xBu )
          {
            ndisBugCheckEx(0x1EuLL, 2uLL, v112, 0xBuLL);
          }
          if ( *(_BYTE *)(v112 + 1) )
          {
            if ( *(_BYTE *)(v112 + 1) == 1 )
            {
              v170 = v112 + 712;
              v171 = *(_DWORD *)(v112 + 768);
              if ( v171 >> 17 < 0x3FFE && (unsigned __int16)v171 >> 1 == (v171 >> 17) + 1 )
              {
                for ( i1 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v170;
                      *(_QWORD *)v170;
                      i1 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v170 )
                {
                  *(_QWORD *)v170 = i1->Next;
                  ndisFreeRefCountStacksInBlock(i1);
                  ExFreePoolWithTag(i1, 0);
                }
                ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v170);
                *(_DWORD *)(v170 + 56) &= 0x10001u;
              }
              else
              {
                if ( (unsigned __int16)v171 >> 1 == 0 && (v171 & 1) == 0 )
                {
LABEL_183:
                  ndisReportRefcountImbalance(v112, 0xBu);
                }
                ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v112 + 712), 0);
              }
            }
          }
          else
          {
            v114 = *(_QWORD *)(v112 + 8);
            if ( v114 )
            {
              for ( i2 = 0; ; ++i2 )
              {
                if ( i2 >= *(_BYTE *)(v112 + 3) )
                {
                  goto LABEL_182;
                }
                v117 = (_BYTE *)(v114 + 2LL * i2);
                if ( *v117 == 11 )
                {
                  v118 = v117[1];
                  if ( v118 )
                  {
                    break;
                  }
                }
              }
              v117[1] = v118 - 1;
            }
            else
            {
LABEL_182:
              if ( !_bittestandreset((signed __int32 *)(v112 + 16), 0xBu) )
              {
                goto LABEL_183;
              }
            }
          }
        }
        v53 = (*(_WORD *)(p_DeferredContext + 8))-- == 1;
        if ( v53 && !*(_BYTE *)(p_DeferredContext + 11) )
        {
          v216 = *(_QWORD *)(p_DeferredContext + 16);
          if ( v216 )
          {
            v217 = ndisGetAnyActiveRefTag(*(struct NDIS_REFCOUNT_HANDLE__ **)(p_DeferredContext + 16));
            if ( v217 != -2 )
            {
              ndisBugCheckEx(0x1EuLL, 4uLL, v216, v217);
            }
            v218 = ndisRefCountBlockFromRefCountHandle(v216);
            v219 = v218;
            if ( v218 )
            {
              ndisFreeRefCountAuxiliaryMemory(v218);
              ExFreePoolWithTag(v219, 0);
            }
          }
          *(_QWORD *)(p_DeferredContext + 16) = 1LL;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)p_DeferredContext, v113);
        v2 = v263;
      }
      v115 = (ULONG_PTR)IfBlock->RefCountTracker;
      if ( v115 - 2 > 1 )
      {
        if ( v115 < 2 )
        {
          ndisBugCheckEx(0x1EuLL, 3uLL, v115, 0LL);
        }
        if ( *(_BYTE *)(v115 + 2) <= 7u )
        {
          ndisBugCheckEx(0x1EuLL, 2uLL, v115, 7uLL);
        }
        if ( *(_BYTE *)(v115 + 1) )
        {
          if ( *(_BYTE *)(v115 + 1) == 1 )
          {
            v168 = v115 + 456;
            v169 = *(_DWORD *)(v115 + 512);
            if ( v169 >> 17 < 0x3FFE && (unsigned __int16)v169 >> 1 == (v169 >> 17) + 1 )
            {
              ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v115 + 456));
              *(_DWORD *)(v168 + 56) &= 0x10001u;
            }
            else
            {
              if ( (unsigned __int16)v169 >> 1 == 0 && (v169 & 1) == 0 )
              {
LABEL_199:
                ndisReportRefcountImbalance(v115, 7u);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v115 + 456), 0);
            }
          }
        }
        else
        {
          v119 = *(_QWORD *)(v115 + 8);
          if ( v119 )
          {
            for ( i3 = 0; ; ++i3 )
            {
              if ( i3 >= *(_BYTE *)(v115 + 3) )
              {
                goto LABEL_198;
              }
              v122 = (_BYTE *)(v119 + 2LL * i3);
              if ( *v122 == 7 )
              {
                v123 = v122[1];
                if ( v123 )
                {
                  break;
                }
              }
            }
            v122[1] = v123 - 1;
          }
          else
          {
LABEL_198:
            if ( !_bittestandreset((signed __int32 *)(v115 + 16), 7u) )
            {
              goto LABEL_199;
            }
          }
        }
      }
      v53 = IfBlock->Ref-- == 1;
      if ( !v53 )
      {
LABEL_201:
        v24 = v255;
        goto LABEL_202;
      }
      ndisIfDeleteStackEntries(IfBlock);
      Flink = IfBlock->Link.Flink;
      if ( Flink->Blink == &IfBlock->Link )
      {
        Blink = IfBlock->Link.Blink;
        if ( Blink->Flink == &IfBlock->Link )
        {
          Blink->Flink = Flink;
          Flink->Blink = Blink;
          v222 = IfBlock->ProviderLink.Flink;
          if ( v222->Blink == &IfBlock->ProviderLink )
          {
            v223 = IfBlock->ProviderLink.Blink;
            if ( v223->Flink == &IfBlock->ProviderLink )
            {
              v223->Flink = v222;
              v222->Blink = v223;
              v224 = IfBlock->NetworkLink.Flink;
              if ( v224->Blink == &IfBlock->NetworkLink )
              {
                v225 = IfBlock->NetworkLink.Blink;
                if ( v225->Flink == &IfBlock->NetworkLink )
                {
                  v225->Flink = v224;
                  v224->Blink = v225;
                  NETWORKBLOCK_DECREMENT_REF(IfBlock->Network);
                  ndisIfFreeIfIndex(IfBlock->ifIndex);
                  v226 = IfBlock->RefCountTracker;
                  --ndisInterfaceCount;
                  NdisFreeRefCount(v226);
                  ifL2NetworkInfo = IfBlock->ifL2NetworkInfo;
                  IfBlock->RefCountTracker = 0LL;
                  if ( ifL2NetworkInfo )
                  {
                    ExFreePoolWithTag(ifL2NetworkInfo, 0);
                    IfBlock->ifL2NetworkInfo = 0LL;
                  }
                  ifRcvAddressTable = IfBlock->ifRcvAddressTable;
                  if ( ifRcvAddressTable )
                  {
                    ExFreePoolWithTag(ifRcvAddressTable, 0);
                    IfBlock->ifRcvAddressTable = 0LL;
                    *(_QWORD *)&IfBlock->ifRcvAddressCount = 0LL;
                  }
                  AsyncEvent = IfBlock->AsyncEvent;
                  if ( AsyncEvent )
                  {
                    KeSetEvent(AsyncEvent, 0, 0);
                  }
                  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
                  {
                    PendingDeletionComplete = IfBlock->PendingDeletionComplete;
                    if ( PendingDeletionComplete )
                    {
                      KeSetEvent(PendingDeletionComplete, 0, 0);
                    }
                  }
                  ExFreePoolWithTag(IfBlock, 0);
                  goto LABEL_201;
                }
              }
            }
          }
        }
      }
LABEL_527:
      __fastfail(3u);
    }
LABEL_202:
    v120 = (ULONG_PTR)v27->RefCountTracker;
    v24 = (_QWORD *)*v24;
    v255 = v24;
    if ( v120 - 2 > 1 )
    {
      if ( v120 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v120, 0LL);
      }
      if ( *(_BYTE *)(v120 + 2) <= 6u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v120, 6uLL);
      }
      if ( *(_BYTE *)(v120 + 1) )
      {
        if ( *(_BYTE *)(v120 + 1) == 1 )
        {
          v165 = v120 + 392;
          v166 = *(_DWORD *)(v120 + 448);
          if ( v166 >> 17 < 0x3FFE && (unsigned __int16)v166 >> 1 == (v166 >> 17) + 1 )
          {
            for ( i4 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v165;
                  *(_QWORD *)v165;
                  i4 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v165 )
            {
              *(_QWORD *)v165 = i4->Next;
              ndisFreeRefCountStacksInBlock(i4);
              ExFreePoolWithTag(i4, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v165);
            *(_DWORD *)(v165 + 56) &= 0x10001u;
            v24 = v255;
          }
          else
          {
            if ( (unsigned __int16)v166 >> 1 == 0 && (v166 & 1) == 0 )
            {
LABEL_215:
              ndisReportRefcountImbalance(v120, 6u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v120 + 392), 0);
          }
        }
      }
      else
      {
        v124 = *(_QWORD *)(v120 + 8);
        if ( v124 )
        {
          for ( i5 = 0; ; ++i5 )
          {
            if ( i5 >= *(_BYTE *)(v120 + 3) )
            {
              goto LABEL_214;
            }
            v128 = (_BYTE *)(v124 + 2LL * i5);
            if ( *v128 == 6 )
            {
              v129 = v128[1];
              if ( v129 )
              {
                break;
              }
            }
          }
          v128[1] = v129 - 1;
        }
        else
        {
LABEL_214:
          if ( !_bittestandreset((signed __int32 *)(v120 + 16), 6u) )
          {
            goto LABEL_215;
          }
        }
      }
    }
    v53 = v27->Ref-- == 1;
    if ( v53 )
    {
      ndisIfDeleteStackEntries(v27);
      v231 = *v273;
      if ( *(_QWORD **)(*v273 + 8LL) != v273 )
      {
        goto LABEL_527;
      }
      v232 = (_QWORD *)v273[1];
      if ( (_QWORD *)*v232 != v273 )
      {
        goto LABEL_527;
      }
      *v232 = v231;
      *(_QWORD *)(v231 + 8) = v232;
      v233 = v27->ProviderLink.Flink;
      if ( v233->Blink != &v27->ProviderLink )
      {
        goto LABEL_527;
      }
      v234 = v27->ProviderLink.Blink;
      if ( v234->Flink != &v27->ProviderLink )
      {
        goto LABEL_527;
      }
      v234->Flink = v233;
      v233->Blink = v234;
      v235 = v27->NetworkLink.Flink;
      if ( v235->Blink != &v27->NetworkLink )
      {
        goto LABEL_527;
      }
      v236 = v27->NetworkLink.Blink;
      if ( v236->Flink != &v27->NetworkLink )
      {
        goto LABEL_527;
      }
      v236->Flink = v235;
      v235->Blink = v236;
      NETWORKBLOCK_DECREMENT_REF(v27->Network);
      ndisIfFreeIfIndex(v27->ifIndex);
      v237 = v27->RefCountTracker;
      --ndisInterfaceCount;
      NdisFreeRefCount(v237);
      v238 = v27->ifL2NetworkInfo;
      v27->RefCountTracker = 0LL;
      if ( v238 )
      {
        ExFreePoolWithTag(v238, 0);
        v27->ifL2NetworkInfo = 0LL;
      }
      v239 = v27->ifRcvAddressTable;
      if ( v239 )
      {
        ExFreePoolWithTag(v239, 0);
        v27->ifRcvAddressTable = 0LL;
        *(_QWORD *)&v27->ifRcvAddressCount = 0LL;
      }
      v240 = v27->AsyncEvent;
      if ( v240 )
      {
        KeSetEvent(v240, 0, 0);
      }
      if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
      {
        v241 = v27->PendingDeletionComplete;
        if ( v241 )
        {
          KeSetEvent(v241, 0, 0);
        }
      }
      ExFreePoolWithTag(v27, 0);
    }
    v19 = v254;
    v1 = v261;
    v25 = v260;
  }
  while ( v24 != &ndisIfList );
  v17 = v243;
LABEL_220:
  *((_DWORD *)v2 + 22) = v25;
  v125 = v1 < v25 ? 0x105 : 0;
LABEL_221:
  KeReleaseSpinLock(&ndisIfListLock, v17);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v242) = v125;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xFu,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v2,
      v242);
  }
  KeLeaveCriticalRegion();
  return v125;
}
