/*
 * XREFs of CmpDoParseKey
 * Callers:
 *     CmpParseKey
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmEqualTrans
 *     CmListGetNextElement
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpCheckCreateAccessOnKcbStack
 *     CmpCheckExeOwnerForPca
 *     CmpCheckKeyOwnerForPca
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCleanupPathInfo
 *     CmpComputeComponentHashes
 *     CmpConstructName
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpDelayDerefKeyControlBlock
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDetachFromRegistryProcess
 *     CmpDoWritethroughReparse
 *     CmpDrainDelayDerefContext
 *     CmpEnlistKeyBody
 *     CmpFreeTransientPoolWithTag
 *     CmpGetComponentHashAtIndex
 *     CmpGetComponentNameAtIndex
 *     CmpGetKeyNodeForKcb
 *     CmpGetSymbolicLinkTarget
 *     CmpInitializeDelayDerefContext
 *     CmpIsKcbInvolvedInVirtualization
 *     CmpIsKeyDeleted
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsKeyStackDeleted
 *     CmpIsKeyStackSymlink
 *     CmpIsSystemEntity
 *     CmpLockHashEntryByIndexExclusive
 *     CmpLockHashEntrySharedByKcb
 *     CmpLockHiveListShared
 *     CmpLockKcbExclusive
 *     CmpLockKcbShared
 *     CmpLockKcbStackShared
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpLogUnsupportedOperation
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpPopulateKcbStack
 *     CmpPromoteKey
 *     CmpPublishEventForPcaResolver
 *     CmpRebuildKcbCacheFromNode
 *     CmpRecordParseFailure
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpRemoveFromDelayedClose
 *     CmpSetKcbAtLayerHeight
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpSyncKcbCacheForHive
 *     CmpTransReferenceTransaction
 *     CmpTransSearchAddLightWeightTrans
 *     CmpTransSearchAddTransFromRm
 *     CmpTransSilentIgnore
 *     CmpTryToLockHashEntryExclusive
 *     CmpUnlockHashEntry
 *     CmpUnlockHashEntryByIndex
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockHiveList
 *     CmpUnlockKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmpUpdateHiveRootCellFlags
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpVEExecuteVirtualStoreParseLogic
 *     CmpWaitForHiveMount
 *     CmpWalkOneLevel
 *     CmRmIsKcbStackVisible
 *     CmSiFreeMemory
 *     HvLockHiveFlusherExclusive
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvResetDirtyData
 *     HvUnlockHiveFlusherExclusive
 *     HvUnlockHiveFlusherShared
 *     memset_0
 *     ObfDereferenceObject
 *     PsGetCurrentThreadProcess
 *     PsGetProcessServerSilo
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionIdEx
 *     PsIsCurrentThreadInServerSilo
 *     RtlInitUnicodeString
 *     RtlPrefixUnicodeString
 */

__int64 __fastcall CmpDoParseKey(
        __int64 a1,
        struct _ACCESS_STATE *a2,
        char a3,
        __int16 a4,
        const UNICODE_STRING *a5,
        __m128i *a6,
        __int64 a7,
        int a8,
        _QWORD *a9)
{
  unsigned int v9; // esi
  char v10; // r14
  __int64 v12; // r13
  __m128i v13; // xmm0
  ULONG_PTR *v14; // rcx
  __int64 v15; // r8
  ULONG_PTR v16; // r15
  struct _FILE_OBJECT *v17; // rdi
  __int64 v18; // rbx
  int v19; // r12d
  ULONG_PTR DeviceObject; // rdi
  int v21; // eax
  unsigned int j; // ecx
  _WORD *v23; // rax
  __int64 v24; // r9
  unsigned int v25; // r14d
  int PrivateCacheMap; // eax
  int v27; // eax
  __int64 v28; // rcx
  char v29; // al
  SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rdi
  _DWORD *v31; // r14
  NTSTATUS v32; // eax
  __int64 v33; // rdi
  _QWORD *v34; // rdi
  __int64 v35; // r14
  _QWORD **v36; // r14
  _QWORD *k; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  char *v40; // rcx
  unsigned __int64 v41; // r14
  char v42; // al
  wchar_t *v43; // r8
  __int16 v44; // cx
  __int16 v45; // ax
  int v46; // edi
  __int16 v47; // r14
  _QWORD *v48; // r13
  unsigned int i; // ecx
  _WORD *v50; // rax
  struct _FILE_OBJECT *v51; // rdi
  __int64 v52; // rcx
  int v53; // r14d
  GUID *v54; // rax
  int v55; // ebx
  struct _PRIVILEGE_SET *Pool; // rcx
  struct _PRIVILEGE_SET *v57; // rcx
  int v58; // ebx
  __int64 *v59; // r14
  int *v60; // rdi
  __int64 v61; // rdx
  __int16 v62; // ax
  ULONG_PTR v63; // r12
  int v64; // r13d
  int v65; // ebx
  __int16 v66; // dx
  __int64 v67; // rcx
  __int64 v68; // r10
  __int64 v69; // r9
  unsigned int v70; // ecx
  __m128i *v71; // r8
  char v72; // dl
  __int64 v73; // rax
  ULONG_PTR v74; // rbx
  __int64 *v75; // rax
  char v76; // bl
  char v77; // r14
  __int64 v78; // r12
  __int16 v79; // bx
  char v80; // di
  char v81; // r13
  ULONG_PTR v82; // rcx
  struct _FILE_OBJECT *v83; // rbx
  char v84; // r12
  __m128i *v85; // rax
  __int64 v86; // rdx
  __int64 v87; // r8
  __m128i *v88; // rax
  __int64 v89; // rdx
  __int64 v90; // r8
  int v91; // eax
  __int64 v92; // rcx
  __int64 v93; // rax
  unsigned int v94; // edx
  __int64 v96; // rax
  unsigned __int16 *v97; // r14
  ULONG_PTR v98; // rbx
  ULONG_PTR v99; // rcx
  int v100; // eax
  unsigned __int16 *v101; // r13
  ULONG_PTR v102; // r15
  _QWORD *v103; // rdi
  unsigned int v104; // ebx
  _QWORD *v105; // r12
  __int64 *v106; // rdi
  __int64 v107; // rax
  _QWORD *v108; // rbx
  __int64 v109; // r13
  int v110; // eax
  __int64 v111; // r9
  char *NextElement; // rax
  __int64 v113; // r10
  __m128i v114; // xmm0
  __int64 v115; // r12
  __int64 v116; // rdx
  struct _FILE_OBJECT *v117; // rdi
  PDEVICE_OBJECT v118; // rcx
  char v119; // bl
  int v120; // edi
  bool v121; // zf
  PCUNICODE_STRING v122; // rdi
  __int64 v123; // rbx
  NTSTATUS v124; // eax
  __m128i *v125; // r9
  NTSTATUS v126; // eax
  int v127; // r8d
  __int64 v128; // rcx
  PVOID v129; // rax
  __int64 v130; // rax
  char v131; // al
  __int64 v132; // rcx
  NTSTATUS v133; // eax
  int v134; // r8d
  __int64 v136; // rax
  __int64 v137; // rbx
  __int64 v138; // rbx
  GUID *v139; // rdi
  __int64 v140; // r8
  char v141; // dl
  GUID *v142; // r9
  __int64 v143; // r9
  __int16 v144; // r9
  __int64 v145; // rax
  unsigned int v146; // ecx
  unsigned __int64 v147; // rax
  wchar_t *v148; // r10
  int v149; // r8d
  int v150; // edx
  __int64 m; // r9
  __int64 v152; // r9
  int SymbolicLinkTarget; // eax
  __int64 v154; // rcx
  GUID *v155; // r12
  __int64 v156; // rbx
  int v157; // edx
  int v158; // edx
  __m128i *v159; // rax
  __int64 v160; // rdx
  __int64 v161; // r8
  const UNICODE_STRING *v162; // rax
  __int64 v163; // rdi
  UNICODE_STRING *v164; // rbx
  __int64 v165; // r8
  NTSTATUS v166; // eax
  int v167; // eax
  __int64 v168; // r8
  ULONG_PTR v169; // rcx
  int Logic; // eax
  __int64 v171; // rcx
  int v172; // eax
  int Child; // eax
  struct _FILE_OBJECT *v174; // r13
  __int64 v175; // rdi
  __m128i *ComponentNameAtIndex; // r13
  __int64 v177; // rcx
  unsigned int v178; // r8d
  unsigned int ComponentHashAtIndex; // ebx
  __int64 v180; // rcx
  __int64 v181; // r8
  ULONG_PTR v182; // rdx
  unsigned int *v183; // rdi
  ULONG_PTR v184; // rcx
  int HiveRootCell; // eax
  ULONG_PTR v186; // r8
  __int64 v187; // rax
  __int64 v188; // rbx
  int started; // eax
  GUID *v190; // r9
  __int64 v191; // r8
  int KeyBody; // eax
  ULONG_PTR v193; // rdx
  ULONG_PTR v194; // rcx
  int v195; // eax
  __int64 v196; // rdi
  ULONG_PTR v197; // rcx
  unsigned __int64 KeyNodeForKcb; // rax
  __int64 v199; // rcx
  int v200; // edx
  int v201; // r8d
  int v202; // r8d
  int updated; // eax
  __int64 v204; // rcx
  __m128i *v205; // rax
  __int64 v206; // r8
  __int64 v207; // rdx
  __m128i *v208; // rax
  __int64 v209; // r8
  __int64 v210; // rdx
  __int64 v211; // rcx
  ULONG_PTR v212; // r13
  _KPROCESS *CurrentThreadProcess; // rdi
  _EJOB *ProcessServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // ebx
  __int64 v216; // rcx
  int v217; // r8d
  ULONG_PTR v218; // r13
  _KPROCESS *v219; // rdi
  _EJOB *v220; // rax
  ULONG v221; // ebx
  __int64 v222; // rcx
  int v223; // eax
  __int64 v224; // rcx
  __m128i *v225; // rbx
  int v226; // eax
  int v227; // eax
  int v228; // eax
  PCUNICODE_STRING v229; // [rsp+20h] [rbp-E0h]
  char v230[8]; // [rsp+28h] [rbp-D8h]
  char v231[8]; // [rsp+28h] [rbp-D8h]
  char v232[8]; // [rsp+28h] [rbp-D8h]
  GUID *TransactionId; // [rsp+30h] [rbp-D0h]
  GUID *TransactionIda; // [rsp+30h] [rbp-D0h]
  unsigned int TransactionIdc; // [rsp+30h] [rbp-D0h]
  GUID *TransactionIdb; // [rsp+30h] [rbp-D0h]
  ULONG_PTR v237; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v238; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v239; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v240; // [rsp+38h] [rbp-C8h]
  __int64 v241; // [rsp+40h] [rbp-C0h]
  char v242; // [rsp+60h] [rbp-A0h]
  char v243; // [rsp+61h] [rbp-9Fh]
  NTSTATUS v244[3]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v245; // [rsp+70h] [rbp-90h] BYREF
  char v246; // [rsp+72h] [rbp-8Eh]
  __int16 v247; // [rsp+73h] [rbp-8Dh]
  char v248; // [rsp+75h] [rbp-8Bh]
  __int16 v249; // [rsp+76h] [rbp-8Ah] BYREF
  int v250; // [rsp+78h] [rbp-88h]
  char v251; // [rsp+7Ch] [rbp-84h]
  GUID *v252; // [rsp+80h] [rbp-80h]
  __int16 v253; // [rsp+88h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-70h]
  __int64 v255; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR v256; // [rsp+A0h] [rbp-60h] BYREF
  int v257[2]; // [rsp+A8h] [rbp-58h]
  struct _FILE_OBJECT *v258; // [rsp+B0h] [rbp-50h]
  GUID *v259; // [rsp+B8h] [rbp-48h] BYREF
  void *v260; // [rsp+C0h] [rbp-40h]
  __int64 v261; // [rsp+C8h] [rbp-38h]
  PVOID Object; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v263; // [rsp+D8h] [rbp-28h] BYREF
  struct _ACCESS_STATE *v264; // [rsp+E0h] [rbp-20h]
  PCUNICODE_STRING String2; // [rsp+E8h] [rbp-18h]
  struct _FILE_OBJECT *RelatedFileObject; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v267; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v268; // [rsp+108h] [rbp+8h] BYREF
  __int64 v269; // [rsp+110h] [rbp+10h] BYREF
  int v270[2]; // [rsp+118h] [rbp+18h] BYREF
  ULONG_PTR v271; // [rsp+120h] [rbp+20h] BYREF
  __int128 v272; // [rsp+128h] [rbp+28h] BYREF
  _QWORD *v273; // [rsp+138h] [rbp+38h]
  __int64 v274[2]; // [rsp+140h] [rbp+40h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+150h] [rbp+50h]
  int v276[4]; // [rsp+160h] [rbp+60h] BYREF
  PPRIVILEGE_SET v277[2]; // [rsp+170h] [rbp+70h]
  _KAPC_STATE ApcState; // [rsp+180h] [rbp+80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v280; // [rsp+1D0h] [rbp+D0h] BYREF
  ULONG_PTR *v281; // [rsp+1F0h] [rbp+F0h]
  __int64 v282; // [rsp+1F8h] [rbp+F8h]

  v9 = 0;
  String2 = a5;
  v10 = 0;
  v273 = a9;
  v12 = 0LL;
  v258 = (struct _FILE_OBJECT *)a1;
  v252 = 0LL;
  v259 = 0LL;
  v243 = 0;
  LOWORD(v255) = 0;
  v242 = 0;
  v251 = 0;
  v249 = 0;
  v247 = 0;
  v246 = a3;
  v264 = a2;
  *(_QWORD *)&v244[1] = a7;
  LOWORD(v263) = 0;
  DestinationString = 0LL;
  v269 = 0LL;
  v272 = 0LL;
  v268 = 0LL;
  Object = 0LL;
  v256 = 0LL;
  *(_QWORD *)v270 = 0LL;
  *(_QWORD *)v257 = 0LL;
  LOWORD(v250) = 0;
  v253 = 0;
  v271 = 0LL;
  HvpGetCellContextInitialize((__int64)&v269);
  v13 = *a6;
  v245 = 0;
  v267 = v13;
  CmpInitializeDelayDerefContext(&v272);
  v261 = 0LL;
  *(_OWORD *)(a7 + 160) = 0LL;
  *(_OWORD *)(a7 + 176) = 0LL;
  *(_OWORD *)v274 = 0LL;
  WORD1(v274[0]) = -1;
  *(_OWORD *)v276 = 0LL;
  HIWORD(v276[0]) = -1;
  ApcState.ApcListHead[0] = 0LL;
  WORD1(ApcState.ApcListHead[0].Flink) = -1;
  *(_OWORD *)(a7 + 192) = 0LL;
  *(_QWORD *)(a7 + 208) = 0LL;
  v260 = (void *)(a7 + 216);
  *(_OWORD *)Privileges = 0LL;
  *(_OWORD *)v277 = 0LL;
  ApcState.ApcListHead[1] = 0LL;
  memset_0((void *)(a7 + 216), 0, 0xA8uLL);
  memset_0((void *)(a7 + 384), 0, 0x50uLL);
  v14 = (ULONG_PTR *)(a7 + 88);
  if ( a7 )
  {
    *(_QWORD *)(a7 + 384) = *v14;
  }
  if ( (a4 & 0x100) != 0 )
  {
    *(_DWORD *)a7 |= 0x200u;
  }
  v15 = *(_QWORD *)&v244[1];
  v16 = *v14;
  v17 = v258;
  *v14 = 0LL;
  v18 = *(_QWORD *)(v15 + 72);
  if ( v18 )
  {
    v136 = *(_QWORD *)&v17->FinalStatus;
    if ( v136 && v18 != v136 )
    {
      v33 = *(_QWORD *)&v244[1];
      v244[0] = STATUS_INVALID_TRANSACTION;
      CmpRecordParseFailure(*(__int64 *)&v244[1], 256, -1072103422);
      v84 = 0;
      goto LABEL_172;
    }
    RelatedFileObject = 0LL;
  }
  else
  {
    v18 = *(_QWORD *)&v17->FinalStatus;
    RelatedFileObject = v17->RelatedFileObject;
  }
  *(_DWORD *)(v15 + 20) = WORD1(v17->PrivateCacheMap);
  if ( v17->DeviceObject != (PDEVICE_OBJECT)*((_QWORD *)CmpRegistryRootObject + 1) )
  {
    if ( v16 )
    {
      CmpLockRegistry();
      CmpDereferenceKeyControlBlock(v16);
      v16 = 0LL;
      CmpUnlockRegistry();
      v19 = v250;
      goto LABEL_10;
    }
LABEL_9:
    v19 = 0;
    HIBYTE(v245) = 0;
LABEL_10:
    v248 = 0;
    v243 = 0;
    goto LABEL_11;
  }
  if ( !v16 )
  {
    goto LABEL_9;
  }
  if ( (*(_DWORD *)v15 & 0x400) != 0 )
  {
    CmpLockRegistryExclusive();
  }
  else
  {
    CmpLockRegistry();
  }
  v41 = *(_QWORD *)(v16 + 296);
  v243 = 1;
  v42 = v41 & 1;
  if ( (v41 & 1) != 0 )
  {
    v41 &= ~1uLL;
  }
  if ( !v41 || v42 || !RtlPrefixUnicodeString((PCUNICODE_STRING)v41, String2, 1u) )
  {
    CmpDereferenceKeyControlBlock(v16);
    v16 = 0LL;
    CmpUnlockRegistry();
    v10 = 0;
    v12 = v256;
    v19 = v250;
    v252 = v259;
    goto LABEL_10;
  }
  v43 = &String2->Buffer[(unsigned __int64)*(unsigned __int16 *)v41 >> 1];
  v44 = String2->Length - *(_WORD *)v41;
  v45 = String2->MaximumLength - *(_WORD *)v41;
  v267.m128i_i64[1] = (__int64)v43;
  v267.m128i_i16[0] = v44;
  v267.m128i_i16[1] = v45;
  if ( v44 )
  {
    do
    {
      if ( *v43 != 92 )
      {
        break;
      }
      v44 -= 2;
      v45 -= 2;
      ++v43;
      v267.m128i_i16[0] = v44;
      v267.m128i_i16[1] = v45;
    }
    while ( v44 );
    v267.m128i_i64[1] = (__int64)v43;
  }
  v46 = ((*(_DWORD *)(v16 + 8) >> 21) & 0x3FF) - 1;
  if ( (**(_DWORD **)&v244[1] & 1) == 0 || v44 )
  {
    v47 = v250;
  }
  else
  {
    v144 = String2->MaximumLength - *(_WORD *)v41;
    v145 = *(_QWORD *)(v16 + 80);
    v146 = *(unsigned __int16 *)(v145 + 24);
    v121 = (*(_DWORD *)v145 & 1) == 0;
    v147 = *(unsigned __int16 *)(v145 + 24);
    if ( v121 )
    {
      v147 = (unsigned __int64)v146 >> 1;
    }
    else
    {
      LOWORD(v146) = 2 * v146;
    }
    v148 = &String2->Buffer[((unsigned __int64)*(unsigned __int16 *)v41 >> 1) - v147];
    v267.m128i_i16[0] = v146 + String2->Length - *(_WORD *)v41;
    v267.m128i_i64[1] = (__int64)v148;
    v47 = 1;
    v267.m128i_i16[1] = v146 + v144;
    --v46;
    v250 = 1;
  }
  v48 = v260;
  v27 = CmpComputeComponentHashes(&v267, &v253, (__int64)v260);
  v244[0] = v27;
  if ( v27 < 0 )
  {
    v200 = 512;
    goto LABEL_534;
  }
  if ( (unsigned int)(v253 + v46) > 0x20 )
  {
    v27 = -1073741811;
    v200 = 768;
    v244[0] = STATUS_INVALID_PARAMETER;
    goto LABEL_534;
  }
  for ( i = 0; i < v253; ++i )
  {
    if ( i >= 8 )
    {
      v50 = (_WORD *)(v48[20] + 16 * (i - 8 + 6LL));
    }
    else
    {
      v50 = &v48[2 * i + 4];
    }
    if ( *v50 > 0x200u )
    {
      v27 = -1073741811;
      v200 = 1024;
      v244[0] = STATUS_INVALID_PARAMETER;
      goto LABEL_534;
    }
  }
  if ( v47 == v253 )
  {
    CmpLockHashEntrySharedByKcb(v16);
    v10 = 1;
    HIBYTE(v245) = 1;
  }
  else
  {
    v10 = 0;
  }
  v248 = v10;
  CmpLockKcbShared(v16);
  if ( !CmpIsKeyDeleted(v16, 0LL) && (*(_DWORD *)(v16 + 8) & 0x40000) == 0 )
  {
    CmpUnlockKcb(v16);
    DeviceObject = v16;
    v12 = v256;
    v19 = v250;
    v252 = v259;
    goto LABEL_19;
  }
  CmpUnlockKcb(v16);
  if ( v10 )
  {
    CmpUnlockHashEntryByKcb(v16);
    v10 = 0;
    HIBYTE(v245) = 0;
  }
  CmpDereferenceKeyControlBlock(v16);
  v114 = *a6;
  v16 = 0LL;
  v250 = 0;
  v267 = v114;
  CmpCleanupPathInfo((__int64)v48);
  memset_0(v48, 0, 0xA8uLL);
  v12 = v256;
  v19 = 0;
  v17 = v258;
  v252 = v259;
  v248 = v10;
LABEL_11:
  DeviceObject = (ULONG_PTR)v17->DeviceObject;
  v21 = CmpComputeComponentHashes(&v267, &v253, (__int64)v260);
  v244[0] = v21;
  if ( v21 < 0 )
  {
    v33 = *(_QWORD *)&v244[1];
    CmpRecordParseFailure(*(__int64 *)&v244[1], 1280, v21);
    goto LABEL_144;
  }
  for ( j = 0; j < v253; ++j )
  {
    if ( j >= 8 )
    {
      v23 = (_WORD *)(*((_QWORD *)v260 + 20) + 16 * (j - 8 + 6LL));
    }
    else
    {
      v23 = (char *)v260 + 16 * j + 32;
    }
    if ( *v23 > 0x200u )
    {
      v33 = *(_QWORD *)&v244[1];
      v244[0] = STATUS_INVALID_PARAMETER;
      CmpRecordParseFailure(*(__int64 *)&v244[1], 1536, -1073741811);
      v84 = v243;
      HIBYTE(v245) = v10;
      goto LABEL_172;
    }
  }
  v250 = v19;
LABEL_19:
  v24 = *(_QWORD *)&v244[1];
  HIBYTE(v245) = v10;
  v25 = v253;
  *(_QWORD *)(*(_QWORD *)&v244[1] + 392LL) = DeviceObject;
  *(_QWORD *)(v24 + 416) = DeviceObject;
  if ( v25 + ((*(_DWORD *)(DeviceObject + 8) >> 21) & 0x3FF) - (unsigned __int16)v19 > 0x200 )
  {
    v244[0] = STATUS_INVALID_PARAMETER;
    v33 = v24;
    CmpRecordParseFailure(v24, 1792, -1073741811);
    goto LABEL_144;
  }
  if ( !v243 )
  {
    if ( (*(_DWORD *)v24 & 0x400) != 0 )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
    v24 = *(_QWORD *)&v244[1];
    v243 = 1;
  }
  PrivateCacheMap = (int)v258->PrivateCacheMap;
  if ( (PrivateCacheMap & 9) != 0 )
  {
    v33 = *(_QWORD *)&v244[1];
    v201 = -1073740763;
    if ( (PrivateCacheMap & 1) == 0 )
    {
      v201 = -1073741444;
    }
    v244[0] = v201;
    CmpRecordParseFailure(*(__int64 *)&v244[1], 2048, v201);
    goto LABEL_144;
  }
  if ( (_WORD)v19 == (_WORD)v25 )
  {
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)DeviceObject);
    BugCheckParameter2 = DeviceObject;
    v12 = DeviceObject;
    v256 = DeviceObject;
    if ( DeviceObject == v16 )
    {
      v131 = v248;
      HIBYTE(v245) = 0;
    }
    else
    {
      CmpLockHashEntrySharedByKcb(DeviceObject);
      v131 = 1;
    }
    v28 = *(_QWORD *)&v244[1];
    LOBYTE(v245) = v131;
  }
  else
  {
    v27 = CmpPerformCompleteKcbCacheLookup(
            DeviceObject,
            (unsigned __int16)v19,
            v25,
            v24 + 216,
            (_DWORD *)v24,
            &v256,
            (char *)&v245,
            &v263);
    v244[0] = v27;
    if ( v27 < 0 || v27 == 259 )
    {
      v200 = 2432;
LABEL_534:
      v33 = *(_QWORD *)&v244[1];
      CmpRecordParseFailure(*(__int64 *)&v244[1], v200, v27);
      v12 = v256;
LABEL_144:
      v84 = v243;
      goto LABEL_172;
    }
    v28 = *(_QWORD *)&v244[1];
    v12 = v256;
    v29 = v263;
    LOWORD(v19) = v263 + v19;
    BugCheckParameter2 = v256;
    *(_QWORD *)(*(_QWORD *)&v244[1] + 400LL) = v256;
    *(_BYTE *)(v28 + 424) = v29;
    *(_QWORD *)(v28 + 416) = v12;
    v250 = v19;
  }
  if ( (_WORD)v19 == (_WORD)v25 && (*(_DWORD *)v28 & 1) == 0 )
  {
    CmpUnlockHashEntryByKcb(v12);
    LOBYTE(v245) = 0;
  }
  CmpLockKcbShared(v12);
  if ( (__int16)v19 < (__int16)v25 )
  {
    v38 = (unsigned int)(__int16)v19;
    if ( (unsigned int)v38 >= 8 )
    {
      v40 = (char *)(16LL * (unsigned int)(v38 - 8));
      v39 = *((_QWORD *)v260 + 20) + 104LL;
    }
    else
    {
      v39 = 16 * v38;
      v40 = (char *)v260 + 40;
    }
    DestinationString.Buffer = *(wchar_t **)&v40[v39];
    DestinationString.Length = v267.m128i_i16[0] - 2 * (((__int64)DestinationString.Buffer - v267.m128i_i64[1]) >> 1);
    DestinationString.MaximumLength = DestinationString.Length;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  p_SubjectSecurityContext = &v264->SubjectSecurityContext;
  if ( CmpVEEnabled )
  {
    v31 = *(_DWORD **)&v244[1];
    if ( (*(_DWORD *)(*(_QWORD *)&v244[1] + 24LL) & 0x10) != 0 )
    {
      v32 = STATUS_VALIDATE_CONTINUE;
      v33 = *(_QWORD *)&v244[1];
    }
    else if ( *(_WORD *)(v12 + 66) )
    {
      v32 = STATUS_VALIDATE_CONTINUE;
      v33 = *(_QWORD *)&v244[1];
    }
    else if ( CmpIsKcbInvolvedInVirtualization(v12) )
    {
      if ( CmpIsSystemEntity(v246, p_SubjectSecurityContext, (int *)(*(_QWORD *)&v244[1] + 16LL)) )
      {
        v32 = STATUS_VALIDATE_CONTINUE;
        v33 = *(_QWORD *)&v244[1];
      }
      else if ( (**(_DWORD **)&v244[1] & 8) != 0 )
      {
        v32 = STATUS_VALIDATE_CONTINUE;
        v33 = *(_QWORD *)&v244[1];
      }
      else
      {
        if ( (*(_DWORD *)(*(_QWORD *)&v244[1] + 160LL) & 1) == 0 )
        {
          CmpAttachToRegistryProcess((PRKAPC_STATE)(*(_QWORD *)&v244[1] + 168LL));
          *(_DWORD *)(*(_QWORD *)&v244[1] + 160LL) |= 1u;
        }
        if ( (*(_DWORD *)(v12 + 184) & 0x2000000) != 0 )
        {
          v33 = (__int64)v31;
          v32 = CmpVEExecuteVirtualStoreParseLogic(v12, (__m128i *)&DestinationString, v31, (UNICODE_STRING *)String2);
        }
        else
        {
          v229 = (PCUNICODE_STRING)p_SubjectSecurityContext;
          v33 = (__int64)v31;
          v32 = CmpVEExecuteRealStoreParseLogic(
                  v12,
                  (__m128i *)&DestinationString,
                  v31,
                  (UNICODE_STRING *)String2,
                  (__int64)v229);
        }
      }
    }
    else
    {
      v32 = STATUS_VALIDATE_CONTINUE;
      v33 = *(_QWORD *)&v244[1];
    }
  }
  else
  {
    v33 = *(_QWORD *)&v244[1];
    v32 = STATUS_VALIDATE_CONTINUE;
  }
  v244[0] = v32;
  CmpUnlockKcb(v12);
  if ( v244[0] != STATUS_VALIDATE_CONTINUE )
  {
    CmpRecordParseFailure(v33, 2496, v244[0]);
    goto LABEL_144;
  }
  v34 = *(_QWORD **)(v33 + 64);
  v35 = *(_QWORD *)(v12 + 32);
  if ( v34 && v34 != (_QWORD *)v35 )
  {
    if ( (*(_DWORD *)(v35 + 4112) & 1) != 0 )
    {
      CmpLockHiveListShared();
      v36 = (_QWORD **)(v35 + 4120);
      for ( k = *v36; k != v36; k = (_QWORD *)*k )
      {
        if ( k - 515 == v34 )
        {
          CmpUnlockHiveList();
          goto LABEL_83;
        }
      }
      CmpUnlockHiveList();
    }
    if ( PsIsCurrentThreadInServerSilo() )
    {
      v94 = dword_140E09FD8;
      if ( (unsigned int)dword_140E09FD8 > 5 )
      {
        if ( (qword_140E09FE8 & 0x200000010000LL) != 0 && (qword_140E09FF0 & 0x200000010000LL) == qword_140E09FF0 )
        {
          v271 = 0x1000000LL;
          v281 = &v271;
          v282 = 8LL;
          tlgWriteAgg((__int64)&dword_140E09FD8, (unsigned __int8 *)word_14005678A, 0x200000010000LL, 3u, &v280);
          v94 = dword_140E09FD8;
        }
        if ( v94 > 5 )
        {
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E09FD8,
            (unsigned __int8 *)byte_140056753,
            0LL,
            0LL,
            2u,
            (PEVENT_DATA_DESCRIPTOR)&DestinationString);
        }
      }
    }
    v33 = *(_QWORD *)&v244[1];
    v84 = v243;
    v244[0] = STATUS_ACCESS_DENIED;
    v96 = *(unsigned __int8 *)(*(_QWORD *)&v244[1] + 426LL);
    if ( (unsigned __int8)v96 < 4u )
    {
      *(_DWORD *)(*(_QWORD *)&v244[1] + 8 * v96 + 428) = -1073741790;
      *(_DWORD *)(v33 + 8LL * (unsigned __int8)(*(_BYTE *)(v33 + 426))++ + 432) = 2560;
    }
    goto LABEL_172;
  }
LABEL_83:
  v51 = RelatedFileObject;
  if ( v18 || RelatedFileObject )
  {
    if ( *(_QWORD *)(v12 + 32) == CmpMasterHive )
    {
      BYTE1(v255) = 1;
    }
    else
    {
      if ( !v18 && !RelatedFileObject || !*(_WORD *)(v12 + 66) )
      {
        goto LABEL_85;
      }
      CmpLogUnsupportedOperation(8u);
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        v33 = *(_QWORD *)&v244[1];
        v244[0] = STATUS_RM_NOT_ACTIVE;
        CmpRecordParseFailure(*(__int64 *)&v244[1], 2816, -1072103419);
        v84 = v243;
        goto LABEL_172;
      }
    }
    v18 = 0LL;
    RelatedFileObject = 0LL;
    v51 = 0LL;
  }
LABEL_85:
  if ( !CmpTransSilentIgnore() && (v18 || v51) )
  {
    v52 = *(_QWORD *)(v12 + 32);
    if ( !v52 )
    {
      goto LABEL_257;
    }
    if ( (v18 & 1) != 0 )
    {
      v53 = CmpTransReferenceTransaction(v18);
      if ( v53 >= 0 )
      {
        v54 = *(GUID **)((v18 & 0xFFFFFFFFFFFFFFFEuLL) + 16);
        v252 = v54;
        if ( v54 )
        {
          v259 = v54;
          v53 = 0;
        }
        else
        {
          v53 = -1072103422;
          v252 = v259;
        }
        if ( v18 )
        {
          ObfDereferenceObject((PVOID)(v18 & 0xFFFFFFFFFFFFFFFEuLL));
        }
        v12 = v256;
        BugCheckParameter2 = v256;
      }
      v51 = RelatedFileObject;
    }
    else
    {
      v53 = CmpTransSearchAddTransFromRm(*(_QWORD **)(v52 + 4152), v18, (__int64)v51, 0, (__int64)&v259);
      v252 = v259;
    }
    if ( v53 < 0 )
    {
LABEL_257:
      if ( (_BYTE)v245 )
      {
        CmpUnlockHashEntryByKcb(v12);
        LOBYTE(v245) = 0;
      }
      CmpUnlockRegistry();
      v132 = *(_QWORD *)(v12 + 32);
      if ( v132 )
      {
        if ( (v18 & 1) != 0 )
        {
          v133 = CmpTransSearchAddLightWeightTrans(v18, *(_QWORD *)(v12 + 32), 1, (char **)&v259);
        }
        else
        {
          v133 = CmpTransSearchAddTransFromRm(*(_QWORD **)(v132 + 4152), v18, (__int64)v51, 1, (__int64)&v259);
        }
      }
      else
      {
        v133 = STATUS_INVALID_PARAMETER;
      }
      v244[0] = v133;
      CmpLockRegistry();
      v134 = v244[0];
      v243 = 1;
      if ( v244[0] >= 0 )
      {
        v134 = -1073741267;
        v244[0] = STATUS_RETRY;
      }
      v33 = *(_QWORD *)&v244[1];
      CmpRecordParseFailure(*(__int64 *)&v244[1], 3072, v134);
      v84 = 1;
      goto LABEL_172;
    }
  }
  else
  {
    v252 = 0LL;
    v259 = 0LL;
  }
  v55 = *(__int16 *)(v12 + 66);
  Pool = 0LL;
  if ( v55 >= 2 )
  {
    Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v55 - 1), 0x35364D43u);
    if ( !Pool )
    {
      v158 = 3328;
LABEL_341:
      v33 = *(_QWORD *)&v244[1];
      v244[0] = STATUS_INSUFFICIENT_RESOURCES;
      CmpRecordParseFailure(*(__int64 *)&v244[1], v158, -1073741670);
      goto LABEL_144;
    }
  }
  Privileges[1] = Pool;
  WORD1(v274[0]) = -1;
  v57 = 0LL;
  LOWORD(v274[0]) = v55;
  v58 = *(__int16 *)(v12 + 66);
  if ( v58 >= 2 )
  {
    v57 = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v58 - 1), 0x35364D43u);
    if ( !v57 )
    {
      v158 = 3584;
      goto LABEL_341;
    }
  }
  HIWORD(v276[0]) = -1;
  v59 = v274;
  LOWORD(v276[0]) = v58;
  v60 = v276;
  v277[1] = v57;
  v244[0] = 0;
  WORD1(v274[0]) = *(_WORD *)(v12 + 66);
  v61 = *(__int16 *)(v12 + 66);
  if ( (_WORD)v61 )
  {
    for ( m = *(_QWORD *)(v12 + 192); m; LOWORD(v61) = v61 - 1 )
    {
      CmpSetKcbAtLayerHeight((__int64)v274, v61, *(_QWORD *)(m + 16));
      m = *(_QWORD *)(v152 + 24);
    }
  }
  else
  {
    v274[v61 + 1] = v12;
  }
  v62 = v253;
  v63 = BugCheckParameter2;
  v64 = v253;
  LOWORD(v65) = v250;
  while ( 2 )
  {
    if ( (__int16)v65 >= v62 )
    {
      v12 = BugCheckParameter2;
      v115 = (__int64)v60;
      *(_QWORD *)v257 = v60;
      v116 = *(_QWORD *)(BugCheckParameter2 + 72);
      if ( v116 )
      {
        CmpPopulateKcbStack((__int64)v60, v116);
      }
      else
      {
        v115 = 0LL;
        *(_QWORD *)v257 = 0LL;
      }
      v117 = v258;
      v118 = v258->DeviceObject;
      if ( *(PDEVICE_OBJECT *)(v12 + 72) == v118 || (PDEVICE_OBJECT)v12 == v118 )
      {
        v119 = 0;
      }
      else
      {
        CmpLockKcbShared((__int64)v118);
        v119 = 1;
        LOBYTE(v247) = 1;
      }
      if ( v115 )
      {
        CmpLockKcbStackShared(v115);
        v242 = 1;
      }
      CmpLockKcbStackShared((__int64)v59);
      if ( CmpIsKeyDeletedForKeyBody(v117, 0LL) )
      {
        v121 = ((__int64)v117->PrivateCacheMap & 1) == 0;
        v33 = *(_QWORD *)&v244[1];
        v202 = -1073740763;
        if ( v121 )
        {
          v202 = -1073741444;
        }
        v244[0] = v202;
        CmpRecordParseFailure(*(__int64 *)&v244[1], 5888, v202);
        v76 = v242;
        goto LABEL_126;
      }
      if ( (*(_DWORD *)(v12 + 8) & 0x20000) != 0 )
      {
        v157 = 6016;
      }
      else
      {
        HIWORD(v120) = HIWORD(v250);
        LOWORD(v120) = v250 - 1;
        v121 = (*(_DWORD *)(v12 + 184) & 0x20000) == 0;
        v250 = v120;
        if ( v121 )
        {
          if ( CmRmIsKcbStackVisible((__int64)v59, (__int64)v252) )
          {
            if ( (**(_DWORD **)&v244[1] & 2) != 0 )
            {
              CmpUnlockKcbStack((__int64)v59);
              CmpUnlockKcbStack(*(__int64 *)v257);
              v174 = v258;
              if ( v119 )
              {
                CmpUnlockKcb((ULONG_PTR)v258->DeviceObject);
              }
              HIBYTE(v247) = CmpTryToLockHashEntryExclusive(*(_QWORD *)(*(_QWORD *)&v244[1] + 48LL), 0LL);
              if ( v119 )
              {
                CmpLockKcbShared((__int64)v174->DeviceObject);
              }
              v175 = *(_QWORD *)v257;
              CmpLockKcbStackTopExclusiveRestShared(*(__int64 *)v257);
              CmpLockKcbStackTopExclusiveRestShared((__int64)v59);
              ComponentNameAtIndex = (__m128i *)CmpGetComponentNameAtIndex((__int64)v260, (__int16)v250);
              ComponentHashAtIndex = CmpGetComponentHashAtIndex(v177, v178);
              if ( CmpIsKeyDeletedForKeyBody(v258, 0LL) )
              {
                v127 = -1073740763;
                v157 = 6656;
                if ( ((__int64)v258->PrivateCacheMap & 1) == 0 )
                {
                  v127 = -1073741444;
                }
                v244[0] = v127;
                goto LABEL_428;
              }
              if ( CmpIsKeyStackDeleted(v175, (__int64)v252) )
              {
                v157 = 6912;
              }
              else
              {
                if ( !CmpIsKeyStackDeleted((__int64)v59, (__int64)v252) )
                {
                  v244[0] = STATUS_ACCESS_DENIED;
                  v157 = 7168;
                  v127 = -1073741790;
                  goto LABEL_428;
                }
                v180 = *(_QWORD *)(BugCheckParameter2 + 72);
                if ( *(_QWORD *)(v180 + 32) != CmpMasterHive )
                {
                  v244[0] = STATUS_ACCESS_DENIED;
                  v157 = 7424;
                  v127 = -1073741790;
                  goto LABEL_428;
                }
                if ( (*(_DWORD *)(v180 + 184) & 0x20000) == 0 )
                {
                  v181 = *(_QWORD *)&v244[1];
                  if ( (*(_DWORD *)(*(_QWORD *)&v244[1] + 160LL) & 1) == 0 )
                  {
                    CmpAttachToRegistryProcess((PRKAPC_STATE)(*(_QWORD *)&v244[1] + 168LL));
                    v181 = *(_QWORD *)&v244[1];
                    *(_DWORD *)(*(_QWORD *)&v244[1] + 160LL) |= 1u;
                  }
                  v182 = *(unsigned int *)(v181 + 40);
                  v183 = (unsigned int *)(v181 + 40);
                  v184 = *(_QWORD *)(v181 + 48);
                  if ( (_DWORD)v182 == -1 )
                  {
                    HiveRootCell = CmpCreateHiveRootCell(
                                     v184,
                                     (__int64)v264,
                                     (unsigned __int16 *)ComponentNameAtIndex,
                                     v181,
                                     v183);
                    v244[0] = HiveRootCell;
                    if ( HiveRootCell < 0 )
                    {
                      v127 = HiveRootCell;
                      v157 = 7808;
                      goto LABEL_428;
                    }
                  }
                  else
                  {
                    updated = CmpUpdateHiveRootCellFlags(v184, v182);
                    v244[0] = updated;
                    if ( updated < 0 )
                    {
                      v127 = updated;
                      v157 = 7936;
                      goto LABEL_428;
                    }
                  }
                  v186 = BugCheckParameter2;
                  v187 = *(_QWORD *)&v244[1];
                  *(_WORD *)(BugCheckParameter2 + 186) |= 2u;
                  TransactionIdc = ComponentHashAtIndex;
                  v188 = v186;
                  v244[0] = CmpCreateKeyControlBlock(
                              *(_QWORD *)(v187 + 48),
                              0xFFFFFFFF,
                              v186,
                              *(_QWORD *)(v187 + 80),
                              1,
                              ComponentNameAtIndex,
                              TransactionIdc,
                              0,
                              &v271);
                  *(_WORD *)(v188 + 186) &= ~2u;
                  v127 = v244[0];
                  if ( v244[0] < 0 )
                  {
                    v157 = 0x2000;
                    goto LABEL_428;
                  }
                  BugCheckParameter2 = v271;
                  CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v188);
                  CmpUnlockHashEntryByKcb(v188);
                  LOBYTE(v245) = 0;
                  started = CmpStartKcbStackForTopLayerKcb((__int64)&ApcState, BugCheckParameter2);
                  v244[0] = started;
                  if ( started < 0 )
                  {
                    v127 = started;
                    v157 = 8448;
                    goto LABEL_428;
                  }
                  *(_WORD *)(v188 + 186) |= 2u;
                  CmpLockKcbStackTopExclusiveRestShared((__int64)&ApcState);
                  v190 = v252;
                  v191 = *(_QWORD *)&v244[1];
                  *(_WORD *)(v188 + 186) &= ~2u;
                  v251 = 1;
                  KeyBody = CmpCreateKeyBody(
                              BugCheckParameter2,
                              v246,
                              v191,
                              (__int64)v190,
                              3,
                              (__int64)&ApcState,
                              (ULONG_PTR **)&Object,
                              (bool *)&v249);
                  v244[0] = KeyBody;
                  if ( KeyBody < 0 )
                  {
                    v33 = *(_QWORD *)&v244[1];
                    CmpRecordParseFailure(*(__int64 *)&v244[1], 8576, KeyBody);
                    goto LABEL_444;
                  }
                  HvLockHiveFlusherShared(*(_QWORD *)(v188 + 32));
                  HvLockHiveFlusherExclusive(*(_QWORD *)(BugCheckParameter2 + 32));
                  v193 = *v183;
                  v194 = *(_QWORD *)(BugCheckParameter2 + 32);
                  v250 = *(_DWORD *)(v194 + 104);
                  v195 = HvpMarkCellDirty(v194, v193, 0, 0);
                  v244[0] = v195;
                  if ( v195 < 0 )
                  {
                    CmpRecordParseFailure(*(__int64 *)&v244[1], 8704, v195);
                  }
                  else
                  {
                    v196 = *(_QWORD *)&v244[1];
                    LOBYTE(v240) = 1;
                    LODWORD(TransactionIdb) = 0;
                    *(_WORD *)v232 = 10;
                    v244[0] = CmpCreateChild(
                                *(__int64 *)v257,
                                v59,
                                v264,
                                ComponentNameAtIndex,
                                *(_QWORD *)&v244[1],
                                *(_QWORD *)v232,
                                TransactionIdb,
                                v240,
                                v252);
                    if ( v244[0] >= 0 )
                    {
                      v12 = BugCheckParameter2;
                      v197 = BugCheckParameter2;
                      *(_DWORD *)(BugCheckParameter2 + 40) = *(_DWORD *)(*(_QWORD *)&v244[1] + 40LL);
                      KeyNodeForKcb = CmpGetKeyNodeForKcb(v197, (unsigned int *)&v269, 1);
                      *(_DWORD *)(KeyNodeForKcb + 16) = *(_DWORD *)(v188 + 40);
                      ++*(_QWORD *)(v12 + 304);
                      CmpRebuildKcbCacheFromNode(v12, KeyNodeForKcb, 0LL, 0);
                      v199 = *(_QWORD *)(v12 + 32);
                      if ( (*(_BYTE *)(v199 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(v199, (__int64)&v269);
                      }
                      else
                      {
                        HvpReleaseCellPaged(v199, (unsigned int *)&v269);
                      }
                      if ( !v250 )
                      {
                        HvResetDirtyData(*(_QWORD *)(v12 + 32));
                      }
                      HvUnlockHiveFlusherExclusive(*(_QWORD *)(v12 + 32));
                      HvUnlockHiveFlusherShared(*(_QWORD *)(v188 + 32));
                      *(_WORD *)(v188 + 8) |= 8u;
                      CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v12);
                      *(_QWORD *)(v188 + 104) = v12;
                      CmpUnlockHashEntry(*(_QWORD **)(v196 + 48), 0);
                      v128 = *(_QWORD *)&v244[1];
                      HIBYTE(v247) = 0;
                      *(_DWORD *)(*(_QWORD *)&v244[1] + 32LL) = 1;
                      goto LABEL_396;
                    }
                  }
                  HvUnlockHiveFlusherExclusive(*(_QWORD *)(BugCheckParameter2 + 32));
                  HvUnlockHiveFlusherShared(*(_QWORD *)(v188 + 32));
                  v261 = 0LL;
                  goto LABEL_244;
                }
                v157 = 7680;
              }
            }
            else if ( (**(_DWORD **)&v244[1] & 0x20) != 0 )
            {
              CmpUnlockKcbStack((__int64)v59);
              v137 = *(_QWORD *)v257;
              CmpUnlockKcbStack(*(__int64 *)v257);
              CmpLockKcbStackTopExclusiveRestShared(v137);
              CmpLockKcbStackTopExclusiveRestShared((__int64)v59);
              if ( CmpIsKeyStackDeleted(v137, (__int64)v252) )
              {
                v157 = 8960;
              }
              else
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v12 + 72) + 184LL) & 0x20000) == 0 )
                {
                  v138 = CmpGetComponentNameAtIndex((__int64)v260, (__int16)v120);
                  if ( (*(_DWORD *)(v12 + 184) & 0x400000) == 0 && (*(_DWORD *)(v12 + 8) & 8) != 0 )
                  {
                    CmpDelayDerefKeyControlBlock(*(_QWORD *)(v12 + 104), (__int64)&v272);
                    *(_QWORD *)(v12 + 104) = 0LL;
                    *(_WORD *)(v12 + 8) &= ~8u;
                  }
                  *(_WORD *)(v12 + 186) |= 0x40u;
                  v139 = v252;
                  v140 = *(_QWORD *)&v244[1];
                  v141 = v246;
                  v142 = v252;
                  *(_DWORD *)(v12 + 100) = -1;
                  *(_DWORD *)(v12 + 96) = *(_DWORD *)(v140 + 56);
                  v244[0] = CmpCreateKeyBody(
                              v12,
                              v141,
                              v140,
                              (__int64)v142,
                              3,
                              (__int64)v59,
                              (ULONG_PTR **)&Object,
                              (bool *)&v249);
                  if ( v244[0] < 0 )
                  {
                    v33 = *(_QWORD *)&v244[1];
                    goto LABEL_334;
                  }
                  if ( CmpIsKeyStackDeleted((__int64)v59, (__int64)v139) )
                  {
                    v143 = v138;
                    v123 = *(_QWORD *)v257;
                    v241 = (__int64)v139;
                    v33 = *(_QWORD *)&v244[1];
                    LOBYTE(v238) = 0;
                    LODWORD(TransactionId) = 0;
                    *(_WORD *)v230 = 64;
                    v244[0] = CmpCreateChild(
                                *(__int64 *)v257,
                                v59,
                                v264,
                                v143,
                                *(_QWORD *)&v244[1],
                                *(_QWORD *)v230,
                                TransactionId,
                                v238,
                                v241);
                    if ( v244[0] < 0 )
                    {
LABEL_334:
                      v76 = v242;
                      CmpUnlockKcbStack((__int64)v59);
                      goto LABEL_132;
                    }
                    *(_DWORD *)(*(_QWORD *)&v244[1] + 32LL) = 1;
                    goto LABEL_237;
                  }
                  v128 = *(_QWORD *)&v244[1];
                  goto LABEL_396;
                }
                v157 = 9216;
              }
            }
            else
            {
              if ( !CmpIsKeyStackDeleted((__int64)v59, (__int64)v252) )
              {
                v33 = *(_QWORD *)&v244[1];
                if ( CmpIsKeyStackSymlink((__int64)v59) && !_bittest(*(const signed __int32 **)&v244[1], 9u) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)&v244[1] + 24LL) & 2) == 0 )
                  {
                    if ( v242 )
                    {
                      CmpUnlockKcbStack(*(__int64 *)v257);
                      v242 = 0;
                    }
                    if ( v119 )
                    {
                      CmpUnlockKcb((ULONG_PTR)v258->DeviceObject);
                      LOBYTE(v247) = 0;
                    }
                    if ( (_BYTE)v245 )
                    {
                      CmpUnlockHashEntryByKcb(v12);
                      LOBYTE(v245) = 0;
                    }
                    SymbolicLinkTarget = CmpGetSymbolicLinkTarget(
                                           (__int64)v59,
                                           *(_QWORD *)&v244[1] + 216LL,
                                           0,
                                           0,
                                           (__int64)v252,
                                           *(__int64 *)&v244[1],
                                           (__int64)&v272,
                                           (__int64)String2,
                                           (volatile signed __int64 **)(*(_QWORD *)&v244[1] + 88LL),
                                           &v268);
                    v244[0] = SymbolicLinkTarget;
                    if ( SymbolicLinkTarget < 0 )
                    {
                      CmpRecordParseFailure(*(__int64 *)&v244[1], 14336, SymbolicLinkTarget);
                      v76 = v242;
                    }
                    else
                    {
                      **(_DWORD **)&v244[1] &= ~8u;
                      if ( !*(_QWORD *)(v33 + 64) )
                      {
                        v154 = *(_QWORD *)(v268 + 32);
                        if ( (*(_DWORD *)(v154 + 4112) & 1) != 0 )
                        {
                          *(_QWORD *)(v33 + 64) = v154;
                        }
                      }
                      v244[0] = STATUS_REPARSE;
                      CmpRecordParseFailure(v33, 14592, 260);
                      v76 = v242;
                    }
                    goto LABEL_132;
                  }
                  v244[0] = STATUS_OBJECT_NAME_COLLISION;
                  v157 = 14080;
                  v127 = -1073741771;
                  goto LABEL_333;
                }
                if ( BYTE1(v255) )
                {
                  v157 = 14848;
                  v244[0] = STATUS_INVALID_PARAMETER;
                  v127 = -1073741811;
                  goto LABEL_333;
                }
                if ( (*(_DWORD *)(v12 + 184) & 0x20000) != 0 )
                {
                  v244[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                  v157 = 15104;
                  v127 = -1073741772;
                  goto LABEL_333;
                }
                if ( (*(_DWORD *)(*(_QWORD *)&v244[1] + 24LL) & 2) != 0 )
                {
                  v244[0] = STATUS_OBJECT_NAME_COLLISION;
                  v157 = 15360;
                  v127 = -1073741771;
                  goto LABEL_333;
                }
                v122 = String2;
                v123 = *(_QWORD *)v257;
                v124 = CmpDoWritethroughReparse(
                         v12,
                         (__int64)v59,
                         *(__int64 *)v257,
                         0,
                         0LL,
                         *(__int64 *)&v244[1],
                         (UNICODE_STRING *)String2);
                v244[0] = v124;
                if ( v124 == STATUS_VALIDATE_CONTINUE )
                {
                  v125 = (__m128i *)v122;
                  v33 = *(_QWORD *)&v244[1];
                  v126 = CmpVEExecuteOpenLogic(v12, *(__int64 *)&v244[1], 0, v125, v246, &v264->SubjectSecurityContext);
                  v244[0] = v126;
                  if ( v126 == STATUS_VALIDATE_CONTINUE )
                  {
                    v244[0] = CmpCreateKeyBody(
                                v12,
                                v246,
                                *(__int64 *)&v244[1],
                                (__int64)v252,
                                2,
                                (__int64)v59,
                                (ULONG_PTR **)&Object,
                                (bool *)&v249);
                    v127 = v244[0];
                    if ( v244[0] >= 0 )
                    {
LABEL_237:
                      v128 = *(_QWORD *)&v244[1];
                      goto LABEL_238;
                    }
                    if ( v244[0] == STATUS_KEY_DELETED )
                    {
                      v127 = -1073741772;
                      v244[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                    }
                    v157 = 15552;
                  }
                  else
                  {
                    v127 = v126;
                    v157 = 15488;
                  }
LABEL_333:
                  CmpRecordParseFailure(v33, v157, v127);
                  goto LABEL_334;
                }
                v127 = v124;
                v157 = 15424;
LABEL_428:
                v33 = *(_QWORD *)&v244[1];
                goto LABEL_333;
              }
              if ( BYTE1(v255) )
              {
                v157 = 9728;
                v244[0] = STATUS_INVALID_PARAMETER;
                v127 = -1073741811;
                goto LABEL_428;
              }
              v155 = v252;
              v156 = *(_QWORD *)v257;
              if ( CmpIsKeyStackDeleted(*(__int64 *)v257, (__int64)v252) || !CmRmIsKcbStackVisible(v156, (__int64)v155) )
              {
                v157 = 9984;
              }
              else
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v12 + 72) + 184LL) & 0x20000) == 0 )
                {
                  if ( (**(_DWORD **)&v244[1] & 1) == 0 )
                  {
                    if ( CmpLoadingSystemHivesActive )
                    {
                      if ( (struct _KTHREAD *)CmpMountThread == KeGetCurrentThread() )
                      {
                        BugCheckParameter2 = v256;
                      }
                      else
                      {
                        BugCheckParameter2 = v256;
                        if ( *(_QWORD *)(v256 + 32) == CmpMasterHive && (*(_DWORD *)(v256 + 8) & 0x7FE00000) == 0x600000 )
                        {
                          v205 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v260, (__int16)v120);
                          v33 = v206;
                          if ( CmpWaitForHiveMount(v205, v207, v206, (_DWORD *)(v206 + 136)) )
                          {
                            *(_DWORD *)v33 |= 0x100u;
                            v157 = 10496;
                            v244[0] = STATUS_PENDING;
                            v127 = 259;
                            goto LABEL_333;
                          }
                          goto LABEL_332;
                        }
                      }
                    }
                    v33 = *(_QWORD *)&v244[1];
LABEL_332:
                    v244[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                    v157 = 10752;
                    v127 = -1073741772;
                    goto LABEL_333;
                  }
                  if ( *(_QWORD *)(v12 + 32) == CmpMasterHive && CmpNoMasterCreates )
                  {
                    if ( (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread() )
                    {
                      BugCheckParameter2 = v256;
                      if ( CmpLoadingSystemHivesActive && (*(_DWORD *)(v256 + 8) & 0x7FE00000) == 0x600000 )
                      {
                        v208 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v260, (__int16)v120);
                        v33 = v209;
                        if ( CmpWaitForHiveMount(v208, v210, v209, (_DWORD *)(v209 + 136)) )
                        {
                          *(_DWORD *)v33 |= 0x100u;
                          v157 = 11008;
                          v244[0] = STATUS_PENDING;
                          v127 = 259;
                          goto LABEL_333;
                        }
                      }
                      else
                      {
                        v33 = *(_QWORD *)&v244[1];
                      }
                      v157 = 11264;
                      v244[0] = STATUS_INVALID_PARAMETER;
                      v127 = -1073741811;
                      goto LABEL_333;
                    }
                    v12 = v256;
                    v155 = v259;
                    BugCheckParameter2 = v256;
                    v252 = v259;
                  }
                  v162 = (const UNICODE_STRING *)CmpGetComponentNameAtIndex(*(_QWORD *)&v244[1] + 216LL, (__int16)v120);
                  v163 = *(_QWORD *)v257;
                  v164 = (UNICODE_STRING *)v162;
                  v166 = CmpDoWritethroughReparse(
                           v12,
                           (__int64)v59,
                           *(__int64 *)v257,
                           1,
                           v162,
                           v165,
                           (UNICODE_STRING *)String2);
                  v244[0] = v166;
                  if ( v166 != STATUS_VALIDATE_CONTINUE )
                  {
                    v127 = v166;
                    v157 = 11392;
                    goto LABEL_428;
                  }
                  v167 = CmpCreateKeyBody(
                           v12,
                           v246,
                           *(__int64 *)&v244[1],
                           (__int64)v155,
                           0,
                           (__int64)v59,
                           (ULONG_PTR **)&Object,
                           (bool *)&v249);
                  v244[0] = v167;
                  if ( v167 < 0 )
                  {
                    v127 = v167;
                    v157 = 11456;
                    goto LABEL_428;
                  }
                  v168 = *(_QWORD *)&v244[1];
                  if ( (*(_DWORD *)(*(_QWORD *)&v244[1] + 160LL) & 1) == 0 )
                  {
                    CmpAttachToRegistryProcess((PRKAPC_STATE)(*(_QWORD *)&v244[1] + 168LL));
                    v168 = *(_QWORD *)&v244[1];
                    *(_DWORD *)(*(_QWORD *)&v244[1] + 160LL) |= 1u;
                  }
                  if ( *(_DWORD *)(*(_QWORD *)(v12 + 72) + 40LL) == -1 )
                  {
                    v211 = *(_DWORD *)(v168 + 24) >> 2;
                    LOBYTE(v211) = (*(_DWORD *)(v168 + 24) & 4) != 0;
                    if ( !CmpCheckCreateAccessOnKcbStack(
                            v211,
                            v163,
                            v168,
                            v264,
                            v246,
                            16 * (*(_DWORD *)(v168 + 24) & 2),
                            v211,
                            (__int64)v155,
                            Object,
                            1,
                            v244) )
                    {
                      v212 = v256;
                      BugCheckParameter2 = v256;
                      if ( KeGetCurrentThread()->PreviousMode == 1 )
                      {
                        CurrentThreadProcess = PsGetCurrentThreadProcess();
                        ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)CurrentThreadProcess);
                        ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(ProcessServerSilo);
                        if ( (unsigned int)PsGetSessionIdEx((__int64)CurrentThreadProcess) != ServerSiloServiceSessionId )
                        {
                          if ( CmpCheckKeyOwnerForPca(*(__int64 *)v257, (__int64)v259) )
                          {
                            v216 = *(_QWORD *)(v212 + 72);
                            HIBYTE(v249) = 1;
                            v261 = CmpConstructName(v216);
                          }
                        }
                      }
                      v127 = v244[0];
                      v157 = 11520;
                      goto LABEL_428;
                    }
                    CmpUnlockKcbStack((__int64)v59);
                    CmpUnlockKcbStack(v163);
                    if ( (_BYTE)v247 )
                    {
                      CmpUnlockKcb((ULONG_PTR)v258->DeviceObject);
                      LOBYTE(v247) = 0;
                    }
                    v244[0] = CmpPromoteKey(v163, 0, 1);
                    v217 = v244[0];
                    if ( v244[0] < 0 )
                    {
                      if ( v244[0] == STATUS_KEY_DELETED )
                      {
                        v217 = -1073741772;
                        v244[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                      }
                      v33 = *(_QWORD *)&v244[1];
                      CmpRecordParseFailure(*(__int64 *)&v244[1], 11776, v217);
                      v77 = 0;
                      goto LABEL_140;
                    }
                  }
                  else
                  {
                    CmpUnlockKcbStack((__int64)v59);
                    CmpUnlockKcbStack(v163);
                    CmpLockKcbStackTopExclusiveRestShared(v163);
                  }
                  CmpLockKcbStackTopExclusiveRestShared((__int64)v59);
                  if ( !CmRmIsKcbStackVisible((__int64)v59, (__int64)v252) )
                  {
                    v33 = *(_QWORD *)&v244[1];
                    v244[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(*(__int64 *)&v244[1], 12032, -1073741772);
                    v76 = 1;
                    goto LABEL_126;
                  }
                  if ( (*(_DWORD *)(v12 + 8) & 0x20000) != 0 )
                  {
                    v33 = *(_QWORD *)&v244[1];
                    v244[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(*(__int64 *)&v244[1], 12160, -1073741772);
                    v76 = 1;
                    goto LABEL_126;
                  }
                  if ( CmpIsKeyStackDeleted((__int64)v59, (__int64)v252) )
                  {
                    if ( CmpIsKeyStackDeleted(v163, (__int64)v252) || !CmRmIsKcbStackVisible(v163, (__int64)v252) )
                    {
                      v33 = *(_QWORD *)&v244[1];
                      v244[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(*(__int64 *)&v244[1], 12288, -1073741772);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v169 = *(_QWORD *)(v12 + 72);
                    if ( (*(_DWORD *)(v169 + 184) & 0x20000) != 0 )
                    {
                      v33 = *(_QWORD *)&v244[1];
                      v244[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(*(__int64 *)&v244[1], 12544, -1073741772);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    Logic = CmpVEExecuteCreateLogic(
                              v169,
                              v12,
                              v164,
                              (__int64)v264,
                              v246,
                              16 * (*(_DWORD *)(*(_QWORD *)&v244[1] + 24LL) & 2u),
                              (__int64)v252,
                              *(__int64 *)&v244[1],
                              (UNICODE_STRING *)String2);
                    v244[0] = Logic;
                    if ( Logic == -1073741739 )
                    {
                      v33 = *(_QWORD *)&v244[1];
                      v244[0] = STATUS_RETRY;
                      v204 = *(_QWORD *)&v244[1];
                      **(_DWORD **)&v244[1] |= 0x400u;
                      CmpRecordParseFailure(v204, 12672, -1073741267);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    if ( Logic != -1073741199 )
                    {
                      v33 = *(_QWORD *)&v244[1];
                      CmpRecordParseFailure(*(__int64 *)&v244[1], 12736, Logic);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v171 = *(_DWORD *)(*(_QWORD *)&v244[1] + 24LL) >> 2;
                    LOBYTE(v171) = (*(_DWORD *)(*(_QWORD *)&v244[1] + 24LL) & 4) != 0;
                    if ( !CmpCheckCreateAccessOnKcbStack(
                            v171,
                            v163,
                            *(__int64 *)&v244[1],
                            v264,
                            v246,
                            16 * (*(_DWORD *)(*(_QWORD *)&v244[1] + 24LL) & 2),
                            v171,
                            (__int64)v252,
                            Object,
                            0,
                            v244) )
                    {
                      v218 = v256;
                      BugCheckParameter2 = v256;
                      if ( KeGetCurrentThread()->PreviousMode == 1 )
                      {
                        v219 = PsGetCurrentThreadProcess();
                        v220 = (_EJOB *)PsGetProcessServerSilo((__int64)v219);
                        v221 = PsGetServerSiloServiceSessionId(v220);
                        if ( (unsigned int)PsGetSessionIdEx((__int64)v219) != v221 )
                        {
                          if ( CmpCheckKeyOwnerForPca(*(__int64 *)v257, (__int64)v259) )
                          {
                            v222 = *(_QWORD *)(v218 + 72);
                            HIBYTE(v249) = 1;
                            v261 = CmpConstructName(v222);
                          }
                        }
                      }
                      v33 = *(_QWORD *)&v244[1];
                      CmpRecordParseFailure(*(__int64 *)&v244[1], 12800, v244[0]);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v172 = CmpEnlistKeyBody((signed __int64)Object, v12, (__int64)v252, 1, (__int64)v59);
                    v244[0] = v172;
                    if ( v172 < 0 )
                    {
                      v33 = *(_QWORD *)&v244[1];
                      CmpRecordParseFailure(*(__int64 *)&v244[1], 12928, v172);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    LOBYTE(v239) = 0;
                    LODWORD(TransactionIda) = 0;
                    *(_WORD *)v231 = 8 * (*(_WORD *)(*(_QWORD *)&v244[1] + 24LL) & 2);
                    Child = CmpCreateChild(
                              v163,
                              v59,
                              v264,
                              v164,
                              *(_QWORD *)&v244[1],
                              *(_QWORD *)v231,
                              TransactionIda,
                              v239,
                              v252);
                    v244[0] = Child;
                    if ( Child < 0 )
                    {
                      v33 = *(_QWORD *)&v244[1];
                      CmpRecordParseFailure(*(__int64 *)&v244[1], 12992, Child);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v128 = *(_QWORD *)&v244[1];
                    *(_DWORD *)(*(_QWORD *)&v244[1] + 32LL) = 1;
                  }
                  else
                  {
                    if ( CmpIsKeyStackSymlink((__int64)v59) && !_bittest(*(const signed __int32 **)&v244[1], 9u) )
                    {
                      if ( (*(_DWORD *)(*(_QWORD *)&v244[1] + 24LL) & 2) == 0 )
                      {
                        CmpUnlockKcbStack(v163);
                        v83 = v258;
                        if ( (_BYTE)v247 )
                        {
                          CmpUnlockKcb((ULONG_PTR)v258->DeviceObject);
                          LOBYTE(v247) = 0;
                        }
                        if ( (_BYTE)v245 )
                        {
                          CmpUnlockHashEntryByKcb(v12);
                          LOBYTE(v245) = 0;
                        }
                        v33 = *(_QWORD *)&v244[1];
                        v223 = CmpGetSymbolicLinkTarget(
                                 (__int64)v59,
                                 *(_QWORD *)&v244[1] + 216LL,
                                 0,
                                 0,
                                 (__int64)v252,
                                 *(__int64 *)&v244[1],
                                 (__int64)&v272,
                                 (__int64)String2,
                                 (volatile signed __int64 **)(*(_QWORD *)&v244[1] + 88LL),
                                 &v268);
                        v244[0] = v223;
                        if ( v223 >= 0 )
                        {
                          *(_DWORD *)v33 &= ~8u;
                          if ( !*(_QWORD *)(v33 + 64) )
                          {
                            v224 = *(_QWORD *)(v268 + 32);
                            if ( (*(_DWORD *)(v224 + 4112) & 1) != 0 )
                            {
                              *(_QWORD *)(v33 + 64) = v224;
                            }
                          }
                          v244[0] = STATUS_REPARSE;
                          CmpRecordParseFailure(v33, 13440, 260);
                          v77 = 0;
                        }
                        else
                        {
                          CmpRecordParseFailure(v33, 13312, v223);
                          v77 = 0;
                        }
LABEL_141:
                        if ( (_BYTE)v247 )
                        {
                          CmpUnlockKcb((ULONG_PTR)v83->DeviceObject);
                        }
                        if ( v77 )
                        {
                          CmpUnlockHashEntry(*(_QWORD **)(v33 + 48), 0);
                          v84 = v243;
                          goto LABEL_172;
                        }
                        goto LABEL_144;
                      }
                      v244[0] = STATUS_OBJECT_NAME_COLLISION;
                      v33 = *(_QWORD *)&v244[1];
                      CmpRecordParseFailure(*(__int64 *)&v244[1], 13056, -1073741771);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    if ( (*(_DWORD *)(v12 + 184) & 0x20000) != 0 )
                    {
                      v33 = *(_QWORD *)&v244[1];
                      v244[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(*(__int64 *)&v244[1], 13568, -1073741772);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    if ( (*(_DWORD *)(*(_QWORD *)&v244[1] + 24LL) & 2) != 0 )
                    {
                      v33 = *(_QWORD *)&v244[1];
                      v244[0] = STATUS_OBJECT_NAME_COLLISION;
                      CmpRecordParseFailure(*(__int64 *)&v244[1], 13824, -1073741771);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v225 = (__m128i *)String2;
                    v226 = CmpDoWritethroughReparse(
                             v12,
                             (__int64)v59,
                             v163,
                             0,
                             0LL,
                             *(__int64 *)&v244[1],
                             (UNICODE_STRING *)String2);
                    v33 = *(_QWORD *)&v244[1];
                    v244[0] = v226;
                    if ( v226 != -1073741199 )
                    {
                      CmpRecordParseFailure(*(__int64 *)&v244[1], 13888, v226);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v227 = CmpVEExecuteOpenLogic(
                             v12,
                             *(__int64 *)&v244[1],
                             1,
                             v225,
                             v246,
                             &v264->SubjectSecurityContext);
                    v244[0] = v227;
                    if ( v227 != -1073741199 )
                    {
                      CmpRecordParseFailure(v33, 13952, v227);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v228 = CmpEnlistKeyBody((signed __int64)Object, v12, (__int64)v252, 1, (__int64)v59);
                    v244[0] = v228;
                    v128 = v33;
                    if ( v228 < 0 )
                    {
                      CmpRecordParseFailure(v33, 14016, v228);
                      v76 = 1;
                      goto LABEL_126;
                    }
                  }
                  v242 = 1;
LABEL_396:
                  v123 = *(_QWORD *)v257;
LABEL_238:
                  if ( *(_DWORD *)(v128 + 32) == 1 )
                  {
                    *((_WORD *)Object + 2) = *(_WORD *)(*((_QWORD *)Object + 1) + 66LL);
                  }
                  else if ( !(unsigned __int8)CmpCheckOpenAccessOnKeyBody(
                                                (char *)Object,
                                                (__int64)v59,
                                                *(_DWORD **)&v244[1],
                                                v264,
                                                v246,
                                                (*(_DWORD *)(v128 + 24) & 4) != 0,
                                                v252,
                                                (bool *)&v249 + 1,
                                                v244) )
                  {
                    v33 = *(_QWORD *)&v244[1];
                    if ( HIBYTE(v249) )
                    {
                      if ( (*(_DWORD *)(*(_QWORD *)&v244[1] + 160LL) & 1) == 0 )
                      {
                        CmpAttachToRegistryProcess((PRKAPC_STATE)(*(_QWORD *)&v244[1] + 168LL));
                        *(_DWORD *)(v33 + 160) |= 1u;
                      }
                      v261 = CmpConstructName(v12);
                    }
                    CmpRecordParseFailure(v33, 15584, v244[0]);
                    goto LABEL_130;
                  }
                  v129 = Object;
                  Object = 0LL;
                  *v273 = v129;
                  v130 = *(_QWORD *)&v244[1];
                  if ( !*(_DWORD *)(*(_QWORD *)&v244[1] + 32LL) )
                  {
                    *(_DWORD *)(*(_QWORD *)&v244[1] + 32LL) = 2;
                  }
                  if ( !(_BYTE)v249 )
                  {
                    v244[0] = 0;
                    *(_QWORD *)v257 = v123;
                    HIBYTE(v247) = 0;
LABEL_244:
                    v33 = *(_QWORD *)&v244[1];
                    goto LABEL_130;
                  }
                  v244[0] = STATUS_PREDEFINED_HANDLE;
                  v33 = v130;
LABEL_130:
                  if ( !v251 )
                  {
LABEL_131:
                    v76 = v242;
LABEL_126:
                    CmpUnlockKcbStack((__int64)v59);
                    goto LABEL_132;
                  }
LABEL_444:
                  CmpUnlockKcbStack((__int64)&ApcState);
                  goto LABEL_131;
                }
                v157 = 10240;
              }
            }
          }
          else
          {
            v157 = 6400;
          }
        }
        else
        {
          v157 = 6144;
        }
      }
      v244[0] = STATUS_OBJECT_NAME_NOT_FOUND;
      v127 = -1073741772;
      goto LABEL_428;
    }
    CmpLockKcbStackShared((__int64)v59);
    if ( (*(_DWORD *)(v63 + 8) & 0x20000) != 0 )
    {
      v33 = *(_QWORD *)&v244[1];
      v244[0] = STATUS_OBJECT_NAME_NOT_FOUND;
      CmpRecordParseFailure(*(__int64 *)&v244[1], 3968, -1073741772);
      v76 = 0;
      CmpUnlockKcbStack((__int64)v59);
LABEL_132:
      v77 = HIBYTE(v247);
      if ( v76 )
      {
        v78 = *(_QWORD *)v257;
        v79 = 0;
        if ( *(__int16 *)(*(_QWORD *)v257 + 2LL) >= 0 )
        {
          v80 = HIBYTE(v245);
          v81 = v247;
          do
          {
            if ( v79 >= 2 )
            {
              v82 = *(_QWORD *)(*(_QWORD *)(v78 + 24) + 8LL * v79 - 16);
            }
            else
            {
              v82 = *(_QWORD *)(v78 + 8LL * v79 + 8);
            }
            CmpUnlockKcb(v82);
            ++v79;
          }
          while ( v79 <= *(__int16 *)(v78 + 2) );
          v9 = 0;
          HIBYTE(v245) = v80;
          v33 = *(_QWORD *)&v244[1];
          LOBYTE(v247) = v81;
        }
      }
      v12 = BugCheckParameter2;
LABEL_140:
      v83 = v258;
      goto LABEL_141;
    }
    v66 = *((_WORD *)v59 + 1);
    RelatedFileObject = 0LL;
    while ( 1 )
    {
      if ( v66 < 0
        || (v66 >= 2 ? (v67 = *(_QWORD *)(v59[3] + 8LL * v66 - 16)) : (v67 = v59[v66 + 1]),
            *(_WORD *)(v67 + 66) && *(_BYTE *)(v67 + 65) == 1) )
      {
LABEL_123:
        if ( !CmpLoadingSystemHivesActive )
        {
LABEL_124:
          v33 = *(_QWORD *)&v244[1];
LABEL_125:
          v244[0] = STATUS_OBJECT_NAME_NOT_FOUND;
          CmpRecordParseFailure(v33, 4096, -1073741772);
          v76 = 0;
          goto LABEL_126;
        }
        if ( (struct _KTHREAD *)CmpMountThread == KeGetCurrentThread() )
        {
          BugCheckParameter2 = v256;
          goto LABEL_124;
        }
        BugCheckParameter2 = v256;
        if ( *(_QWORD *)(v256 + 32) != CmpMasterHive
          || (*(_DWORD *)(v256 + 8) & 0x7FE00000) != 0x600000
          || (__int16)v65 <= 0 )
        {
          goto LABEL_124;
        }
        v159 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v260, (__int16)v65 - 1);
        v33 = *(_QWORD *)&v244[1];
        if ( !CmpWaitForHiveMount(v159, v160, v161, (_DWORD *)(*(_QWORD *)&v244[1] + 136LL)) )
        {
          goto LABEL_125;
        }
        **(_DWORD **)&v244[1] |= 0x100u;
        v244[0] = STATUS_PENDING;
        CmpRecordParseFailure(v33, 3840, 259);
        v76 = 0;
        goto LABEL_126;
      }
      if ( *(_DWORD *)(v67 + 40) != -1 )
      {
        break;
      }
      --v66;
    }
    if ( v252 )
    {
      v111 = v59[1];
      while ( 1 )
      {
        NextElement = CmListGetNextElement((_QWORD **)(v111 + 208), (_QWORD **)&RelatedFileObject, 32);
        if ( !NextElement )
        {
          break;
        }
        if ( *((_DWORD *)NextElement + 17) == 2 )
        {
          if ( CmEqualTrans(*((_QWORD *)NextElement + 7), v113) )
          {
            goto LABEL_123;
          }
          break;
        }
      }
    }
    if ( CmpIsKeyStackSymlink((__int64)v59) )
    {
      v33 = *(_QWORD *)&v244[1];
      v91 = CmpGetSymbolicLinkTarget(
              (__int64)v59,
              *(_QWORD *)&v244[1] + 216LL,
              v65,
              v253,
              v68,
              *(__int64 *)&v244[1],
              (__int64)&v272,
              (__int64)String2,
              (volatile signed __int64 **)(*(_QWORD *)&v244[1] + 88LL),
              &v268);
      v244[0] = v91;
      if ( v91 < 0 )
      {
        v149 = v91;
        v150 = 4608;
        goto LABEL_298;
      }
      **(_DWORD **)&v244[1] &= ~8u;
      if ( !*(_QWORD *)(v33 + 64) )
      {
        v92 = *(_QWORD *)(v268 + 32);
        if ( (*(_DWORD *)(v92 + 4112) & 1) != 0 )
        {
          *(_QWORD *)(v33 + 64) = v92;
        }
      }
      v93 = *(unsigned __int8 *)(v33 + 426);
      v12 = BugCheckParameter2;
      v84 = v243;
      v244[0] = STATUS_REPARSE;
      if ( (unsigned __int8)v93 < 4u )
      {
        *(_DWORD *)(v33 + 8 * v93 + 428) = 260;
        *(_DWORD *)(v33 + 8LL * (unsigned __int8)(*(_BYTE *)(v33 + 426))++ + 432) = 4864;
      }
      goto LABEL_172;
    }
    CmpUnlockKcbStack((__int64)v59);
    v69 = (unsigned int)(__int16)v65;
    if ( (unsigned int)v69 >= 8 )
    {
      v71 = (__m128i *)(*((_QWORD *)v260 + 20) + 16 * ((unsigned int)(v69 - 8) + 6LL));
      v70 = *(_DWORD *)(*((_QWORD *)v260 + 20) + 4LL * (unsigned int)(v69 - 8));
    }
    else
    {
      v70 = *((_DWORD *)v260 + v69);
      v71 = (__m128i *)((char *)v260 + 16 * (unsigned int)v69 + 32);
    }
    v72 = (**(_DWORD **)&v244[1] & 1) != 0 && (_DWORD)v69 == v64 - 1;
    LODWORD(v237) = v70 + 37 * *(_DWORD *)(v63 + 16);
    v244[0] = CmpWalkOneLevel(
                v63,
                (__int64)v59,
                (ULONG_PTR *)v270,
                (__int64)v60,
                (bool *)&v255,
                v71,
                v70,
                v237,
                (__int64)v252,
                v72,
                *(__int64 *)&v244[1]);
    if ( v244[0] != STATUS_OBJECT_NAME_NOT_FOUND || !CmpLoadingSystemHivesActive )
    {
LABEL_120:
      if ( v244[0] >= 0 )
      {
        v73 = *(_QWORD *)&v244[1];
        v74 = *(_QWORD *)v270;
        ++*(_BYTE *)(*(_QWORD *)&v244[1] + 425LL);
        *(_QWORD *)(v73 + 408) = v74;
        *(_QWORD *)(v73 + 416) = v74;
        CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v63);
        v63 = v74;
        BugCheckParameter2 = v74;
        v256 = v74;
        HIWORD(v65) = HIWORD(v250);
        LOBYTE(v245) = v255;
        LOWORD(v65) = v250 + 1;
        v75 = v59;
        *(_QWORD *)v270 = 0LL;
        v59 = (__int64 *)v60;
        LOBYTE(v255) = 0;
        v60 = (int *)v75;
        v250 = v65;
        v62 = v253;
        continue;
      }
      v149 = v244[0];
      v150 = 5504;
      v33 = *(_QWORD *)&v244[1];
      goto LABEL_298;
    }
    break;
  }
  v63 = v256;
  BugCheckParameter2 = v256;
  if ( (struct _KTHREAD *)CmpMountThread == KeGetCurrentThread() || *(_QWORD *)(v256 + 32) != CmpMasterHive )
  {
LABEL_153:
    v252 = v259;
    goto LABEL_120;
  }
  if ( (*(_DWORD *)(v256 + 8) & 0x7FE00000) == 0x600000
    && (__int16)v65 > 0
    && (v85 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v260, (__int16)v65 - 1),
        CmpWaitForHiveMount(v85, v86, v87, (_DWORD *)(*(_QWORD *)&v244[1] + 136LL))) )
  {
    v150 = 5120;
  }
  else
  {
    if ( (*(_DWORD *)(v63 + 8) & 0x7FE00000) != 0x400000 )
    {
      goto LABEL_153;
    }
    v88 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v260, (__int16)v65);
    if ( !CmpWaitForHiveMount(v88, v89, v90, (_DWORD *)(*(_QWORD *)&v244[1] + 136LL)) )
    {
      goto LABEL_153;
    }
    v150 = 5376;
  }
  v33 = *(_QWORD *)&v244[1];
  v149 = 259;
  v244[0] = STATUS_PENDING;
  **(_DWORD **)&v244[1] |= 0x100u;
LABEL_298:
  CmpRecordParseFailure(v33, v150, v149);
  v12 = BugCheckParameter2;
  v84 = v243;
LABEL_172:
  v97 = (unsigned __int16 *)v261;
  if ( (_BYTE)v245 )
  {
    CmpUnlockHashEntryByKcb(v12);
  }
  if ( HIBYTE(v245) )
  {
    CmpUnlockHashEntryByKcb(v16);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v277[1] )
  {
    CmSiFreeMemory(v277[1]);
  }
  if ( ApcState.ApcListHead[1].Blink )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)ApcState.ApcListHead[1].Blink);
  }
  v98 = *(_QWORD *)v270;
  if ( *(_QWORD *)v270 )
  {
    CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v12);
    v99 = v98;
LABEL_185:
    CmpDereferenceKeyControlBlock(v99);
  }
  else if ( v12 )
  {
    v99 = v12;
    goto LABEL_185;
  }
  if ( v16 )
  {
    CmpDereferenceKeyControlBlock(v16);
  }
  v100 = *(_DWORD *)(v33 + 100);
  v101 = v97;
  if ( v100 )
  {
    v243 = v84;
    if ( (v100 & 2) != 0 )
    {
      v102 = *(_QWORD *)(v33 + 112);
      memset(&ApcState, 0, sizeof(ApcState));
      v103 = *(_QWORD **)(v102 + 1648);
      v104 = *(_DWORD *)(v102 + 1656);
      v273 = v103;
      v250 = v104;
      CmpAttachToRegistryProcess(&ApcState);
      v243 = v84;
LABEL_191:
      if ( v9 >= v104 )
      {
        CmpDetachFromRegistryProcess((__int64)&ApcState);
      }
      else
      {
        CmpLockHashEntryByIndexExclusive(v102, v9);
        v105 = &v103[3 * v9];
LABEL_193:
        v106 = v105 + 2;
        while ( 1 )
        {
          v107 = *v106;
          if ( !*v106 )
          {
            CmpUnlockHashEntryByIndex(v102, v9);
            v104 = v250;
            ++v9;
            v103 = v273;
            goto LABEL_191;
          }
          v108 = (_QWORD *)(v107 - 16);
          CmpLockKcbExclusive(v107 - 16);
          if ( !*v108 )
          {
            CmpRemoveFromDelayedClose((__int64)v108);
            CmpCleanUpKcbCacheWithLock((ULONG_PTR)v108, (__int64)&v272);
            CmpUnlockKcb((ULONG_PTR)v108);
            goto LABEL_193;
          }
          v109 = v108[3];
          v110 = CmpSyncKcbCacheForHive((ULONG_PTR)v108, v102, (__int64)&v272);
          if ( v110 == 1 || v110 == 3 )
          {
            break;
          }
          if ( v110 == 2 )
          {
            CmpUnlockKcb((ULONG_PTR)v108);
            *v106 = v109;
          }
          else
          {
            v106 = v108 + 3;
            CmpUnlockKcb((ULONG_PTR)v108);
          }
        }
        CmpUnlockKcb((ULONG_PTR)v108);
        CmpUnlockHashEntryByIndex(v102, v9);
      }
      v33 = *(_QWORD *)&v244[1];
      v101 = v97;
      *(_DWORD *)(*(_QWORD *)&v244[1] + 100LL) &= ~2u;
    }
  }
  CmpDrainDelayDerefContext(&v272, 0);
  if ( v243 )
  {
    CmpUnlockRegistry();
  }
  if ( v101 )
  {
    if ( HIBYTE(v249) && CmpCheckExeOwnerForPca() )
    {
      CmpPublishEventForPcaResolver(v33, v101);
    }
    CmpFreeTransientPoolWithTag(v101, 0x624E4D43u);
  }
  if ( (*(_DWORD *)(v33 + 160) & 1) != 0 )
  {
    CmpDetachFromRegistryProcess(v33 + 168);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmpCleanupPathInfo(v33 + 216);
  return (unsigned int)v244[0];
}
