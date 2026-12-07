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
  __int64 v17; // rdi
  __int64 v18; // rbx
  int v19; // r12d
  ULONG_PTR v20; // rdi
  int v21; // eax
  unsigned int j; // ecx
  _WORD *v23; // rax
  __int64 v24; // r9
  unsigned int v25; // r14d
  int v26; // eax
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
  _QWORD *v51; // rdi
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
  __int64 v77; // rdx
  __int64 v78; // r8
  char v79; // r14
  __int64 v80; // r12
  __int16 v81; // bx
  char v82; // di
  char v83; // r13
  ULONG_PTR v84; // rcx
  __int64 v85; // rbx
  char v86; // r12
  __m128i *v87; // rax
  __int64 v88; // rdx
  __int64 v89; // r8
  __m128i *v90; // rax
  __int64 v91; // rdx
  __int64 v92; // r8
  int v93; // eax
  __int64 v94; // rcx
  __int64 v95; // rax
  unsigned int v96; // edx
  __int64 v98; // rax
  unsigned __int16 *v99; // r14
  ULONG_PTR v100; // rbx
  ULONG_PTR v101; // rcx
  int v102; // eax
  unsigned __int16 *v103; // r13
  ULONG_PTR v104; // r15
  _QWORD *v105; // rdi
  unsigned int v106; // ebx
  _QWORD *v107; // r12
  __int64 *v108; // rdi
  __int64 v109; // rax
  _QWORD *v110; // rbx
  __int64 v111; // r13
  int v112; // eax
  __int64 v113; // r9
  char *NextElement; // rax
  __int64 v115; // r10
  __m128i v116; // xmm0
  __int64 v117; // r12
  __int64 v118; // rdx
  __int64 v119; // rdi
  __int64 v120; // rcx
  char v121; // bl
  int v122; // edi
  bool v123; // zf
  PCUNICODE_STRING v124; // rdi
  __int64 v125; // rbx
  NTSTATUS v126; // eax
  __m128i *v127; // r9
  NTSTATUS v128; // eax
  int v129; // r8d
  __int64 v130; // rcx
  PVOID v131; // rax
  __int64 v132; // rax
  char v133; // al
  __int64 v134; // rcx
  NTSTATUS v135; // eax
  int v136; // r8d
  __int64 v138; // rax
  __int64 v139; // rbx
  __int64 v140; // rbx
  GUID *v141; // rdi
  __int64 v142; // r8
  char v143; // dl
  GUID *v144; // r9
  __int64 v145; // r9
  __int16 v146; // r9
  __int64 v147; // rax
  unsigned int v148; // ecx
  unsigned __int64 v149; // rax
  wchar_t *v150; // r10
  int v151; // r8d
  int v152; // edx
  __int64 m; // r9
  __int64 v154; // r9
  int SymbolicLinkTarget; // eax
  __int64 v156; // rcx
  GUID *v157; // r12
  __int64 v158; // rbx
  int v159; // edx
  int v160; // edx
  __m128i *v161; // rax
  __int64 v162; // rdx
  __int64 v163; // r8
  const UNICODE_STRING *v164; // rax
  __int64 v165; // rdi
  UNICODE_STRING *v166; // rbx
  __int64 v167; // r8
  NTSTATUS v168; // eax
  int v169; // eax
  __int64 v170; // r8
  ULONG_PTR v171; // rcx
  int Logic; // eax
  __int64 v173; // rcx
  int v174; // eax
  int Child; // eax
  __int64 v176; // r13
  __int64 v177; // rdi
  __m128i *ComponentNameAtIndex; // r13
  __int64 v179; // rcx
  unsigned int v180; // r8d
  unsigned int ComponentHashAtIndex; // ebx
  __int64 v182; // rcx
  __int64 v183; // r8
  ULONG_PTR v184; // rdx
  unsigned int *v185; // rdi
  ULONG_PTR v186; // rcx
  int HiveRootCell; // eax
  ULONG_PTR v188; // r8
  __int64 v189; // rax
  __int64 v190; // rbx
  int started; // eax
  GUID *v192; // r9
  __int64 v193; // r8
  int KeyBody; // eax
  ULONG_PTR v195; // rdx
  ULONG_PTR v196; // rcx
  int v197; // eax
  __int64 v198; // rdi
  ULONG_PTR v199; // rcx
  unsigned __int64 KeyNodeForKcb; // rax
  __int64 v201; // rcx
  int v202; // edx
  int v203; // r8d
  int v204; // r8d
  int updated; // eax
  __int64 v206; // rcx
  __m128i *v207; // rax
  __int64 v208; // r8
  __int64 v209; // rdx
  __m128i *v210; // rax
  __int64 v211; // r8
  __int64 v212; // rdx
  __int64 v213; // rcx
  ULONG_PTR v214; // r13
  _KPROCESS *CurrentThreadProcess; // rdi
  _EJOB *ProcessServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // ebx
  __int64 v218; // rdx
  __int64 v219; // r8
  __int64 v220; // rcx
  int v221; // r8d
  ULONG_PTR v222; // r13
  _KPROCESS *v223; // rdi
  _EJOB *v224; // rax
  ULONG v225; // ebx
  __int64 v226; // rdx
  __int64 v227; // r8
  __int64 v228; // rcx
  int v229; // eax
  __int64 v230; // rcx
  __m128i *v231; // rbx
  int v232; // eax
  int v233; // eax
  int v234; // eax
  PCUNICODE_STRING v235; // [rsp+20h] [rbp-E0h]
  char v236[8]; // [rsp+28h] [rbp-D8h]
  char v237[8]; // [rsp+28h] [rbp-D8h]
  char v238[8]; // [rsp+28h] [rbp-D8h]
  GUID *TransactionId; // [rsp+30h] [rbp-D0h]
  GUID *TransactionIda; // [rsp+30h] [rbp-D0h]
  unsigned int TransactionIdc; // [rsp+30h] [rbp-D0h]
  GUID *TransactionIdb; // [rsp+30h] [rbp-D0h]
  ULONG_PTR v243; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v244; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v245; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v246; // [rsp+38h] [rbp-C8h]
  __int64 v247; // [rsp+40h] [rbp-C0h]
  char v248; // [rsp+60h] [rbp-A0h]
  char v249; // [rsp+61h] [rbp-9Fh]
  NTSTATUS v250[3]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v251; // [rsp+70h] [rbp-90h] BYREF
  char v252; // [rsp+72h] [rbp-8Eh]
  __int16 v253; // [rsp+73h] [rbp-8Dh]
  char v254; // [rsp+75h] [rbp-8Bh]
  __int16 v255; // [rsp+76h] [rbp-8Ah] BYREF
  int v256; // [rsp+78h] [rbp-88h]
  char v257; // [rsp+7Ch] [rbp-84h]
  GUID *v258; // [rsp+80h] [rbp-80h]
  __int16 v259; // [rsp+88h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-70h]
  __int64 v261; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR v262; // [rsp+A0h] [rbp-60h] BYREF
  int v263[2]; // [rsp+A8h] [rbp-58h]
  __int64 v264; // [rsp+B0h] [rbp-50h]
  GUID *v265; // [rsp+B8h] [rbp-48h] BYREF
  void *v266; // [rsp+C0h] [rbp-40h]
  __int64 v267; // [rsp+C8h] [rbp-38h]
  PVOID Object; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v269; // [rsp+D8h] [rbp-28h] BYREF
  struct _ACCESS_STATE *v270; // [rsp+E0h] [rbp-20h]
  PCUNICODE_STRING String2; // [rsp+E8h] [rbp-18h]
  _QWORD *v272; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v273; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v274; // [rsp+108h] [rbp+8h] BYREF
  __int64 v275; // [rsp+110h] [rbp+10h] BYREF
  int v276[2]; // [rsp+118h] [rbp+18h] BYREF
  ULONG_PTR v277; // [rsp+120h] [rbp+20h] BYREF
  __int128 v278; // [rsp+128h] [rbp+28h] BYREF
  _QWORD *v279; // [rsp+138h] [rbp+38h]
  __int64 v280[2]; // [rsp+140h] [rbp+40h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+150h] [rbp+50h]
  int v282[4]; // [rsp+160h] [rbp+60h] BYREF
  PPRIVILEGE_SET v283[2]; // [rsp+170h] [rbp+70h]
  _KAPC_STATE ApcState; // [rsp+180h] [rbp+80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v286; // [rsp+1D0h] [rbp+D0h] BYREF
  ULONG_PTR *v287; // [rsp+1F0h] [rbp+F0h]
  __int64 v288; // [rsp+1F8h] [rbp+F8h]

  v9 = 0;
  String2 = a5;
  v10 = 0;
  v279 = a9;
  v12 = 0LL;
  v264 = a1;
  v258 = 0LL;
  v265 = 0LL;
  v249 = 0;
  LOWORD(v261) = 0;
  v248 = 0;
  v257 = 0;
  v255 = 0;
  v253 = 0;
  v252 = a3;
  v270 = a2;
  *(_QWORD *)&v250[1] = a7;
  LOWORD(v269) = 0;
  DestinationString = 0LL;
  v275 = 0LL;
  v278 = 0LL;
  v274 = 0LL;
  Object = 0LL;
  v262 = 0LL;
  *(_QWORD *)v276 = 0LL;
  *(_QWORD *)v263 = 0LL;
  LOWORD(v256) = 0;
  v259 = 0;
  v277 = 0LL;
  HvpGetCellContextInitialize((__int64)&v275);
  v13 = *a6;
  v251 = 0;
  v273 = v13;
  CmpInitializeDelayDerefContext(&v278);
  v267 = 0LL;
  *(_OWORD *)(a7 + 160) = 0LL;
  *(_OWORD *)(a7 + 176) = 0LL;
  *(_OWORD *)v280 = 0LL;
  WORD1(v280[0]) = -1;
  *(_OWORD *)v282 = 0LL;
  HIWORD(v282[0]) = -1;
  ApcState.ApcListHead[0] = 0LL;
  WORD1(ApcState.ApcListHead[0].Flink) = -1;
  *(_OWORD *)(a7 + 192) = 0LL;
  *(_QWORD *)(a7 + 208) = 0LL;
  v266 = (void *)(a7 + 216);
  *(_OWORD *)Privileges = 0LL;
  *(_OWORD *)v283 = 0LL;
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
  v15 = *(_QWORD *)&v250[1];
  v16 = *v14;
  v17 = v264;
  *v14 = 0LL;
  v18 = *(_QWORD *)(v15 + 72);
  if ( v18 )
  {
    v138 = *(_QWORD *)(v17 + 56);
    if ( v138 && v18 != v138 )
    {
      v33 = *(_QWORD *)&v250[1];
      v250[0] = STATUS_INVALID_TRANSACTION;
      CmpRecordParseFailure(*(__int64 *)&v250[1], 256, -1072103422);
      v86 = 0;
      goto LABEL_172;
    }
    v272 = 0LL;
  }
  else
  {
    v18 = *(_QWORD *)(v17 + 56);
    v272 = *(_QWORD **)(v17 + 64);
  }
  *(_DWORD *)(v15 + 20) = *(unsigned __int16 *)(v17 + 50);
  if ( *(_QWORD *)(v17 + 8) != *((_QWORD *)CmpRegistryRootObject + 1) )
  {
    if ( v16 )
    {
      CmpLockRegistry();
      CmpDereferenceKeyControlBlock(v16);
      v16 = 0LL;
      CmpUnlockRegistry();
      v19 = v256;
      goto LABEL_10;
    }
LABEL_9:
    v19 = 0;
    HIBYTE(v251) = 0;
LABEL_10:
    v254 = 0;
    v249 = 0;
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
  v249 = 1;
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
    v12 = v262;
    v19 = v256;
    v258 = v265;
    goto LABEL_10;
  }
  v43 = &String2->Buffer[(unsigned __int64)*(unsigned __int16 *)v41 >> 1];
  v44 = String2->Length - *(_WORD *)v41;
  v45 = String2->MaximumLength - *(_WORD *)v41;
  v273.m128i_i64[1] = (__int64)v43;
  v273.m128i_i16[0] = v44;
  v273.m128i_i16[1] = v45;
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
      v273.m128i_i16[0] = v44;
      v273.m128i_i16[1] = v45;
    }
    while ( v44 );
    v273.m128i_i64[1] = (__int64)v43;
  }
  v46 = ((*(_DWORD *)(v16 + 8) >> 21) & 0x3FF) - 1;
  if ( (**(_DWORD **)&v250[1] & 1) == 0 || v44 )
  {
    v47 = v256;
  }
  else
  {
    v146 = String2->MaximumLength - *(_WORD *)v41;
    v147 = *(_QWORD *)(v16 + 80);
    v148 = *(unsigned __int16 *)(v147 + 24);
    v123 = (*(_DWORD *)v147 & 1) == 0;
    v149 = *(unsigned __int16 *)(v147 + 24);
    if ( v123 )
    {
      v149 = (unsigned __int64)v148 >> 1;
    }
    else
    {
      LOWORD(v148) = 2 * v148;
    }
    v150 = &String2->Buffer[((unsigned __int64)*(unsigned __int16 *)v41 >> 1) - v149];
    v273.m128i_i16[0] = v148 + String2->Length - *(_WORD *)v41;
    v273.m128i_i64[1] = (__int64)v150;
    v47 = 1;
    v273.m128i_i16[1] = v148 + v146;
    --v46;
    v256 = 1;
  }
  v48 = v266;
  v27 = CmpComputeComponentHashes(&v273, &v259, (__int64)v266);
  v250[0] = v27;
  if ( v27 < 0 )
  {
    v202 = 512;
    goto LABEL_534;
  }
  if ( (unsigned int)(v259 + v46) > 0x20 )
  {
    v27 = -1073741811;
    v202 = 768;
    v250[0] = STATUS_INVALID_PARAMETER;
    goto LABEL_534;
  }
  for ( i = 0; i < v259; ++i )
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
      v202 = 1024;
      v250[0] = STATUS_INVALID_PARAMETER;
      goto LABEL_534;
    }
  }
  if ( v47 == v259 )
  {
    CmpLockHashEntrySharedByKcb(v16);
    v10 = 1;
    HIBYTE(v251) = 1;
  }
  else
  {
    v10 = 0;
  }
  v254 = v10;
  CmpLockKcbShared(v16);
  if ( !CmpIsKeyDeleted(v16, 0LL) && (*(_DWORD *)(v16 + 8) & 0x40000) == 0 )
  {
    CmpUnlockKcb(v16);
    v20 = v16;
    v12 = v262;
    v19 = v256;
    v258 = v265;
    goto LABEL_19;
  }
  CmpUnlockKcb(v16);
  if ( v10 )
  {
    CmpUnlockHashEntryByKcb(v16);
    v10 = 0;
    HIBYTE(v251) = 0;
  }
  CmpDereferenceKeyControlBlock(v16);
  v116 = *a6;
  v16 = 0LL;
  v256 = 0;
  v273 = v116;
  CmpCleanupPathInfo((__int64)v48);
  memset_0(v48, 0, 0xA8uLL);
  v12 = v262;
  v19 = 0;
  v17 = v264;
  v258 = v265;
  v254 = v10;
LABEL_11:
  v20 = *(_QWORD *)(v17 + 8);
  v21 = CmpComputeComponentHashes(&v273, &v259, (__int64)v266);
  v250[0] = v21;
  if ( v21 < 0 )
  {
    v33 = *(_QWORD *)&v250[1];
    CmpRecordParseFailure(*(__int64 *)&v250[1], 1280, v21);
    goto LABEL_144;
  }
  for ( j = 0; j < v259; ++j )
  {
    if ( j >= 8 )
    {
      v23 = (_WORD *)(*((_QWORD *)v266 + 20) + 16 * (j - 8 + 6LL));
    }
    else
    {
      v23 = (char *)v266 + 16 * j + 32;
    }
    if ( *v23 > 0x200u )
    {
      v33 = *(_QWORD *)&v250[1];
      v250[0] = STATUS_INVALID_PARAMETER;
      CmpRecordParseFailure(*(__int64 *)&v250[1], 1536, -1073741811);
      v86 = v249;
      HIBYTE(v251) = v10;
      goto LABEL_172;
    }
  }
  v256 = v19;
LABEL_19:
  v24 = *(_QWORD *)&v250[1];
  HIBYTE(v251) = v10;
  v25 = v259;
  *(_QWORD *)(*(_QWORD *)&v250[1] + 392LL) = v20;
  *(_QWORD *)(v24 + 416) = v20;
  if ( v25 + ((*(_DWORD *)(v20 + 8) >> 21) & 0x3FF) - (unsigned __int16)v19 > 0x200 )
  {
    v250[0] = STATUS_INVALID_PARAMETER;
    v33 = v24;
    CmpRecordParseFailure(v24, 1792, -1073741811);
    goto LABEL_144;
  }
  if ( !v249 )
  {
    if ( (*(_DWORD *)v24 & 0x400) != 0 )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
    v24 = *(_QWORD *)&v250[1];
    v249 = 1;
  }
  v26 = *(_DWORD *)(v264 + 48);
  if ( (v26 & 9) != 0 )
  {
    v33 = *(_QWORD *)&v250[1];
    v203 = -1073740763;
    if ( (v26 & 1) == 0 )
    {
      v203 = -1073741444;
    }
    v250[0] = v203;
    CmpRecordParseFailure(*(__int64 *)&v250[1], 2048, v203);
    goto LABEL_144;
  }
  if ( (_WORD)v19 == (_WORD)v25 )
  {
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v20);
    BugCheckParameter2 = v20;
    v12 = v20;
    v262 = v20;
    if ( v20 == v16 )
    {
      v133 = v254;
      HIBYTE(v251) = 0;
    }
    else
    {
      CmpLockHashEntrySharedByKcb(v20);
      v133 = 1;
    }
    v28 = *(_QWORD *)&v250[1];
    LOBYTE(v251) = v133;
  }
  else
  {
    v27 = CmpPerformCompleteKcbCacheLookup(
            v20,
            (unsigned __int16)v19,
            v25,
            v24 + 216,
            (_DWORD *)v24,
            &v262,
            (char *)&v251,
            &v269);
    v250[0] = v27;
    if ( v27 < 0 || v27 == 259 )
    {
      v202 = 2432;
LABEL_534:
      v33 = *(_QWORD *)&v250[1];
      CmpRecordParseFailure(*(__int64 *)&v250[1], v202, v27);
      v12 = v262;
LABEL_144:
      v86 = v249;
      goto LABEL_172;
    }
    v28 = *(_QWORD *)&v250[1];
    v12 = v262;
    v29 = v269;
    LOWORD(v19) = v269 + v19;
    BugCheckParameter2 = v262;
    *(_QWORD *)(*(_QWORD *)&v250[1] + 400LL) = v262;
    *(_BYTE *)(v28 + 424) = v29;
    *(_QWORD *)(v28 + 416) = v12;
    v256 = v19;
  }
  if ( (_WORD)v19 == (_WORD)v25 && (*(_DWORD *)v28 & 1) == 0 )
  {
    CmpUnlockHashEntryByKcb(v12);
    LOBYTE(v251) = 0;
  }
  CmpLockKcbShared(v12);
  if ( (__int16)v19 < (__int16)v25 )
  {
    v38 = (unsigned int)(__int16)v19;
    if ( (unsigned int)v38 >= 8 )
    {
      v40 = (char *)(16LL * (unsigned int)(v38 - 8));
      v39 = *((_QWORD *)v266 + 20) + 104LL;
    }
    else
    {
      v39 = 16 * v38;
      v40 = (char *)v266 + 40;
    }
    DestinationString.Buffer = *(wchar_t **)&v40[v39];
    DestinationString.Length = v273.m128i_i16[0] - 2 * (((__int64)DestinationString.Buffer - v273.m128i_i64[1]) >> 1);
    DestinationString.MaximumLength = DestinationString.Length;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  p_SubjectSecurityContext = &v270->SubjectSecurityContext;
  if ( CmpVEEnabled )
  {
    v31 = *(_DWORD **)&v250[1];
    if ( (*(_DWORD *)(*(_QWORD *)&v250[1] + 24LL) & 0x10) != 0 )
    {
      v32 = STATUS_VALIDATE_CONTINUE;
      v33 = *(_QWORD *)&v250[1];
    }
    else if ( *(_WORD *)(v12 + 66) )
    {
      v32 = STATUS_VALIDATE_CONTINUE;
      v33 = *(_QWORD *)&v250[1];
    }
    else if ( CmpIsKcbInvolvedInVirtualization(v12) )
    {
      if ( CmpIsSystemEntity(v252, p_SubjectSecurityContext, (int *)(*(_QWORD *)&v250[1] + 16LL)) )
      {
        v32 = STATUS_VALIDATE_CONTINUE;
        v33 = *(_QWORD *)&v250[1];
      }
      else if ( (**(_DWORD **)&v250[1] & 8) != 0 )
      {
        v32 = STATUS_VALIDATE_CONTINUE;
        v33 = *(_QWORD *)&v250[1];
      }
      else
      {
        if ( (*(_DWORD *)(*(_QWORD *)&v250[1] + 160LL) & 1) == 0 )
        {
          CmpAttachToRegistryProcess((PRKAPC_STATE)(*(_QWORD *)&v250[1] + 168LL));
          *(_DWORD *)(*(_QWORD *)&v250[1] + 160LL) |= 1u;
        }
        if ( (*(_DWORD *)(v12 + 184) & 0x2000000) != 0 )
        {
          v33 = (__int64)v31;
          v32 = CmpVEExecuteVirtualStoreParseLogic(v12, (__m128i *)&DestinationString, v31, (UNICODE_STRING *)String2);
        }
        else
        {
          v235 = (PCUNICODE_STRING)p_SubjectSecurityContext;
          v33 = (__int64)v31;
          v32 = CmpVEExecuteRealStoreParseLogic(
                  v12,
                  (__m128i *)&DestinationString,
                  v31,
                  (UNICODE_STRING *)String2,
                  (__int64)v235);
        }
      }
    }
    else
    {
      v32 = STATUS_VALIDATE_CONTINUE;
      v33 = *(_QWORD *)&v250[1];
    }
  }
  else
  {
    v33 = *(_QWORD *)&v250[1];
    v32 = STATUS_VALIDATE_CONTINUE;
  }
  v250[0] = v32;
  CmpUnlockKcb(v12);
  if ( v250[0] != STATUS_VALIDATE_CONTINUE )
  {
    CmpRecordParseFailure(v33, 2496, v250[0]);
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
      v96 = dword_140E09F68;
      if ( (unsigned int)dword_140E09F68 > 5 )
      {
        if ( (qword_140E09F78 & 0x200000010000LL) != 0 && (qword_140E09F80 & 0x200000010000LL) == qword_140E09F80 )
        {
          v277 = 0x1000000LL;
          v287 = &v277;
          v288 = 8LL;
          tlgWriteAgg((__int64)&dword_140E09F68, (unsigned __int8 *)word_14005650A, 0x200000010000LL, 3u, &v286);
          v96 = dword_140E09F68;
        }
        if ( v96 > 5 )
        {
          tlgWriteTransfer_EtwWriteTransfer(&dword_140E09F68, byte_1400564D3, 0LL, 0LL, 2, &DestinationString);
        }
      }
    }
    v33 = *(_QWORD *)&v250[1];
    v86 = v249;
    v250[0] = STATUS_ACCESS_DENIED;
    v98 = *(unsigned __int8 *)(*(_QWORD *)&v250[1] + 426LL);
    if ( (unsigned __int8)v98 < 4u )
    {
      *(_DWORD *)(*(_QWORD *)&v250[1] + 8 * v98 + 428) = -1073741790;
      *(_DWORD *)(v33 + 8LL * (unsigned __int8)(*(_BYTE *)(v33 + 426))++ + 432) = 2560;
    }
    goto LABEL_172;
  }
LABEL_83:
  v51 = v272;
  if ( v18 || v272 )
  {
    if ( *(_QWORD *)(v12 + 32) == CmpMasterHive )
    {
      BYTE1(v261) = 1;
    }
    else
    {
      if ( !v18 && !v272 || !*(_WORD *)(v12 + 66) )
      {
        goto LABEL_85;
      }
      CmpLogUnsupportedOperation(8u);
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        v33 = *(_QWORD *)&v250[1];
        v250[0] = STATUS_RM_NOT_ACTIVE;
        CmpRecordParseFailure(*(__int64 *)&v250[1], 2816, -1072103419);
        v86 = v249;
        goto LABEL_172;
      }
    }
    v18 = 0LL;
    v272 = 0LL;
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
        v258 = v54;
        if ( v54 )
        {
          v265 = v54;
          v53 = 0;
        }
        else
        {
          v53 = -1072103422;
          v258 = v265;
        }
        if ( v18 )
        {
          ObfDereferenceObject((PVOID)(v18 & 0xFFFFFFFFFFFFFFFEuLL));
        }
        v12 = v262;
        BugCheckParameter2 = v262;
      }
      v51 = v272;
    }
    else
    {
      v53 = CmpTransSearchAddTransFromRm(*(_QWORD **)(v52 + 4152), v18, (__int64)v51, 0, (__int64)&v265);
      v258 = v265;
    }
    if ( v53 < 0 )
    {
LABEL_257:
      if ( (_BYTE)v251 )
      {
        CmpUnlockHashEntryByKcb(v12);
        LOBYTE(v251) = 0;
      }
      CmpUnlockRegistry();
      v134 = *(_QWORD *)(v12 + 32);
      if ( v134 )
      {
        if ( (v18 & 1) != 0 )
        {
          v135 = CmpTransSearchAddLightWeightTrans(v18, *(_QWORD *)(v12 + 32), 1, (char **)&v265);
        }
        else
        {
          v135 = CmpTransSearchAddTransFromRm(*(_QWORD **)(v134 + 4152), v18, (__int64)v51, 1, (__int64)&v265);
        }
      }
      else
      {
        v135 = STATUS_INVALID_PARAMETER;
      }
      v250[0] = v135;
      CmpLockRegistry();
      v136 = v250[0];
      v249 = 1;
      if ( v250[0] >= 0 )
      {
        v136 = -1073741267;
        v250[0] = STATUS_RETRY;
      }
      v33 = *(_QWORD *)&v250[1];
      CmpRecordParseFailure(*(__int64 *)&v250[1], 3072, v136);
      v86 = 1;
      goto LABEL_172;
    }
  }
  else
  {
    v258 = 0LL;
    v265 = 0LL;
  }
  v55 = *(__int16 *)(v12 + 66);
  Pool = 0LL;
  if ( v55 >= 2 )
  {
    Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v55 - 1), 0x35364D43u);
    if ( !Pool )
    {
      v160 = 3328;
LABEL_341:
      v33 = *(_QWORD *)&v250[1];
      v250[0] = STATUS_INSUFFICIENT_RESOURCES;
      CmpRecordParseFailure(*(__int64 *)&v250[1], v160, -1073741670);
      goto LABEL_144;
    }
  }
  Privileges[1] = Pool;
  WORD1(v280[0]) = -1;
  v57 = 0LL;
  LOWORD(v280[0]) = v55;
  v58 = *(__int16 *)(v12 + 66);
  if ( v58 >= 2 )
  {
    v57 = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v58 - 1), 0x35364D43u);
    if ( !v57 )
    {
      v160 = 3584;
      goto LABEL_341;
    }
  }
  HIWORD(v282[0]) = -1;
  v59 = v280;
  LOWORD(v282[0]) = v58;
  v60 = v282;
  v283[1] = v57;
  v250[0] = 0;
  WORD1(v280[0]) = *(_WORD *)(v12 + 66);
  v61 = *(__int16 *)(v12 + 66);
  if ( (_WORD)v61 )
  {
    for ( m = *(_QWORD *)(v12 + 192); m; LOWORD(v61) = v61 - 1 )
    {
      CmpSetKcbAtLayerHeight((__int64)v280, v61, *(_QWORD *)(m + 16));
      m = *(_QWORD *)(v154 + 24);
    }
  }
  else
  {
    v280[v61 + 1] = v12;
  }
  v62 = v259;
  v63 = BugCheckParameter2;
  v64 = v259;
  LOWORD(v65) = v256;
  while ( 2 )
  {
    if ( (__int16)v65 >= v62 )
    {
      v12 = BugCheckParameter2;
      v117 = (__int64)v60;
      *(_QWORD *)v263 = v60;
      v118 = *(_QWORD *)(BugCheckParameter2 + 72);
      if ( v118 )
      {
        CmpPopulateKcbStack((__int64)v60, v118);
      }
      else
      {
        v117 = 0LL;
        *(_QWORD *)v263 = 0LL;
      }
      v119 = v264;
      v120 = *(_QWORD *)(v264 + 8);
      if ( *(_QWORD *)(v12 + 72) == v120 || v12 == v120 )
      {
        v121 = 0;
      }
      else
      {
        CmpLockKcbShared(v120);
        v121 = 1;
        LOBYTE(v253) = 1;
      }
      if ( v117 )
      {
        CmpLockKcbStackShared(v117);
        v248 = 1;
      }
      CmpLockKcbStackShared((__int64)v59);
      if ( CmpIsKeyDeletedForKeyBody(v119, 0LL) )
      {
        v123 = (*(_BYTE *)(v119 + 48) & 1) == 0;
        v33 = *(_QWORD *)&v250[1];
        v204 = -1073740763;
        if ( v123 )
        {
          v204 = -1073741444;
        }
        v250[0] = v204;
        CmpRecordParseFailure(*(__int64 *)&v250[1], 5888, v204);
        v76 = v248;
        goto LABEL_126;
      }
      if ( (*(_DWORD *)(v12 + 8) & 0x20000) != 0 )
      {
        v159 = 6016;
      }
      else
      {
        HIWORD(v122) = HIWORD(v256);
        LOWORD(v122) = v256 - 1;
        v123 = (*(_DWORD *)(v12 + 184) & 0x20000) == 0;
        v256 = v122;
        if ( v123 )
        {
          if ( CmRmIsKcbStackVisible((__int64)v59, (__int64)v258) )
          {
            if ( (**(_DWORD **)&v250[1] & 2) != 0 )
            {
              CmpUnlockKcbStack((__int64)v59);
              CmpUnlockKcbStack(*(__int64 *)v263);
              v176 = v264;
              if ( v121 )
              {
                CmpUnlockKcb(*(_QWORD *)(v264 + 8));
              }
              HIBYTE(v253) = CmpTryToLockHashEntryExclusive(*(_QWORD *)(*(_QWORD *)&v250[1] + 48LL), 0LL);
              if ( v121 )
              {
                CmpLockKcbShared(*(_QWORD *)(v176 + 8));
              }
              v177 = *(_QWORD *)v263;
              CmpLockKcbStackTopExclusiveRestShared(*(__int64 *)v263);
              CmpLockKcbStackTopExclusiveRestShared((__int64)v59);
              ComponentNameAtIndex = (__m128i *)CmpGetComponentNameAtIndex((__int64)v266, (__int16)v256);
              ComponentHashAtIndex = CmpGetComponentHashAtIndex(v179, v180);
              if ( CmpIsKeyDeletedForKeyBody(v264, 0LL) )
              {
                v129 = -1073740763;
                v159 = 6656;
                if ( (*(_BYTE *)(v264 + 48) & 1) == 0 )
                {
                  v129 = -1073741444;
                }
                v250[0] = v129;
                goto LABEL_428;
              }
              if ( CmpIsKeyStackDeleted(v177, (__int64)v258) )
              {
                v159 = 6912;
              }
              else
              {
                if ( !CmpIsKeyStackDeleted((__int64)v59, (__int64)v258) )
                {
                  v250[0] = STATUS_ACCESS_DENIED;
                  v159 = 7168;
                  v129 = -1073741790;
                  goto LABEL_428;
                }
                v182 = *(_QWORD *)(BugCheckParameter2 + 72);
                if ( *(_QWORD *)(v182 + 32) != CmpMasterHive )
                {
                  v250[0] = STATUS_ACCESS_DENIED;
                  v159 = 7424;
                  v129 = -1073741790;
                  goto LABEL_428;
                }
                if ( (*(_DWORD *)(v182 + 184) & 0x20000) == 0 )
                {
                  v183 = *(_QWORD *)&v250[1];
                  if ( (*(_DWORD *)(*(_QWORD *)&v250[1] + 160LL) & 1) == 0 )
                  {
                    CmpAttachToRegistryProcess((PRKAPC_STATE)(*(_QWORD *)&v250[1] + 168LL));
                    v183 = *(_QWORD *)&v250[1];
                    *(_DWORD *)(*(_QWORD *)&v250[1] + 160LL) |= 1u;
                  }
                  v184 = *(unsigned int *)(v183 + 40);
                  v185 = (unsigned int *)(v183 + 40);
                  v186 = *(_QWORD *)(v183 + 48);
                  if ( (_DWORD)v184 == -1 )
                  {
                    HiveRootCell = CmpCreateHiveRootCell(
                                     v186,
                                     (__int64)v270,
                                     (unsigned __int16 *)ComponentNameAtIndex,
                                     v183,
                                     v185);
                    v250[0] = HiveRootCell;
                    if ( HiveRootCell < 0 )
                    {
                      v129 = HiveRootCell;
                      v159 = 7808;
                      goto LABEL_428;
                    }
                  }
                  else
                  {
                    updated = CmpUpdateHiveRootCellFlags(v186, v184);
                    v250[0] = updated;
                    if ( updated < 0 )
                    {
                      v129 = updated;
                      v159 = 7936;
                      goto LABEL_428;
                    }
                  }
                  v188 = BugCheckParameter2;
                  v189 = *(_QWORD *)&v250[1];
                  *(_WORD *)(BugCheckParameter2 + 186) |= 2u;
                  TransactionIdc = ComponentHashAtIndex;
                  v190 = v188;
                  v250[0] = CmpCreateKeyControlBlock(
                              *(_QWORD *)(v189 + 48),
                              0xFFFFFFFF,
                              v188,
                              *(_QWORD *)(v189 + 80),
                              1,
                              ComponentNameAtIndex,
                              TransactionIdc,
                              0,
                              &v277);
                  *(_WORD *)(v190 + 186) &= ~2u;
                  v129 = v250[0];
                  if ( v250[0] < 0 )
                  {
                    v159 = 0x2000;
                    goto LABEL_428;
                  }
                  BugCheckParameter2 = v277;
                  CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v190);
                  CmpUnlockHashEntryByKcb(v190);
                  LOBYTE(v251) = 0;
                  started = CmpStartKcbStackForTopLayerKcb((__int64)&ApcState, BugCheckParameter2);
                  v250[0] = started;
                  if ( started < 0 )
                  {
                    v129 = started;
                    v159 = 8448;
                    goto LABEL_428;
                  }
                  *(_WORD *)(v190 + 186) |= 2u;
                  CmpLockKcbStackTopExclusiveRestShared((__int64)&ApcState);
                  v192 = v258;
                  v193 = *(_QWORD *)&v250[1];
                  *(_WORD *)(v190 + 186) &= ~2u;
                  v257 = 1;
                  KeyBody = CmpCreateKeyBody(
                              BugCheckParameter2,
                              v252,
                              v193,
                              (__int64)v192,
                              3,
                              (__int64)&ApcState,
                              (ULONG_PTR **)&Object,
                              (bool *)&v255);
                  v250[0] = KeyBody;
                  if ( KeyBody < 0 )
                  {
                    v33 = *(_QWORD *)&v250[1];
                    CmpRecordParseFailure(*(__int64 *)&v250[1], 8576, KeyBody);
                    goto LABEL_444;
                  }
                  HvLockHiveFlusherShared(*(_QWORD *)(v190 + 32));
                  HvLockHiveFlusherExclusive(*(_QWORD *)(BugCheckParameter2 + 32));
                  v195 = *v185;
                  v196 = *(_QWORD *)(BugCheckParameter2 + 32);
                  v256 = *(_DWORD *)(v196 + 104);
                  v197 = HvpMarkCellDirty(v196, v195, 0, 0);
                  v250[0] = v197;
                  if ( v197 < 0 )
                  {
                    CmpRecordParseFailure(*(__int64 *)&v250[1], 8704, v197);
                  }
                  else
                  {
                    v198 = *(_QWORD *)&v250[1];
                    LOBYTE(v246) = 1;
                    LODWORD(TransactionIdb) = 0;
                    *(_WORD *)v238 = 10;
                    v250[0] = CmpCreateChild(
                                *(__int64 *)v263,
                                v59,
                                v270,
                                ComponentNameAtIndex,
                                *(_QWORD *)&v250[1],
                                *(_QWORD *)v238,
                                TransactionIdb,
                                v246,
                                v258);
                    if ( v250[0] >= 0 )
                    {
                      v12 = BugCheckParameter2;
                      v199 = BugCheckParameter2;
                      *(_DWORD *)(BugCheckParameter2 + 40) = *(_DWORD *)(*(_QWORD *)&v250[1] + 40LL);
                      KeyNodeForKcb = CmpGetKeyNodeForKcb(v199, (unsigned int *)&v275, 1);
                      *(_DWORD *)(KeyNodeForKcb + 16) = *(_DWORD *)(v190 + 40);
                      ++*(_QWORD *)(v12 + 304);
                      CmpRebuildKcbCacheFromNode(v12, KeyNodeForKcb, 0LL, 0);
                      v201 = *(_QWORD *)(v12 + 32);
                      if ( (*(_BYTE *)(v201 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(v201, (__int64)&v275);
                      }
                      else
                      {
                        HvpReleaseCellPaged(v201, (unsigned int *)&v275);
                      }
                      if ( !v256 )
                      {
                        HvResetDirtyData(*(_QWORD *)(v12 + 32));
                      }
                      HvUnlockHiveFlusherExclusive(*(_QWORD *)(v12 + 32));
                      HvUnlockHiveFlusherShared(*(_QWORD *)(v190 + 32));
                      *(_WORD *)(v190 + 8) |= 8u;
                      CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v12);
                      *(_QWORD *)(v190 + 104) = v12;
                      CmpUnlockHashEntry(*(_QWORD **)(v198 + 48), 0);
                      v130 = *(_QWORD *)&v250[1];
                      HIBYTE(v253) = 0;
                      *(_DWORD *)(*(_QWORD *)&v250[1] + 32LL) = 1;
                      goto LABEL_396;
                    }
                  }
                  HvUnlockHiveFlusherExclusive(*(_QWORD *)(BugCheckParameter2 + 32));
                  HvUnlockHiveFlusherShared(*(_QWORD *)(v190 + 32));
                  v267 = 0LL;
                  goto LABEL_244;
                }
                v159 = 7680;
              }
            }
            else if ( (**(_DWORD **)&v250[1] & 0x20) != 0 )
            {
              CmpUnlockKcbStack((__int64)v59);
              v139 = *(_QWORD *)v263;
              CmpUnlockKcbStack(*(__int64 *)v263);
              CmpLockKcbStackTopExclusiveRestShared(v139);
              CmpLockKcbStackTopExclusiveRestShared((__int64)v59);
              if ( CmpIsKeyStackDeleted(v139, (__int64)v258) )
              {
                v159 = 8960;
              }
              else
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v12 + 72) + 184LL) & 0x20000) == 0 )
                {
                  v140 = CmpGetComponentNameAtIndex((__int64)v266, (__int16)v122);
                  if ( (*(_DWORD *)(v12 + 184) & 0x400000) == 0 && (*(_DWORD *)(v12 + 8) & 8) != 0 )
                  {
                    CmpDelayDerefKeyControlBlock(*(_QWORD *)(v12 + 104), (__int64)&v278);
                    *(_QWORD *)(v12 + 104) = 0LL;
                    *(_WORD *)(v12 + 8) &= ~8u;
                  }
                  *(_WORD *)(v12 + 186) |= 0x40u;
                  v141 = v258;
                  v142 = *(_QWORD *)&v250[1];
                  v143 = v252;
                  v144 = v258;
                  *(_DWORD *)(v12 + 100) = -1;
                  *(_DWORD *)(v12 + 96) = *(_DWORD *)(v142 + 56);
                  v250[0] = CmpCreateKeyBody(
                              v12,
                              v143,
                              v142,
                              (__int64)v144,
                              3,
                              (__int64)v59,
                              (ULONG_PTR **)&Object,
                              (bool *)&v255);
                  if ( v250[0] < 0 )
                  {
                    v33 = *(_QWORD *)&v250[1];
                    goto LABEL_334;
                  }
                  if ( CmpIsKeyStackDeleted((__int64)v59, (__int64)v141) )
                  {
                    v145 = v140;
                    v125 = *(_QWORD *)v263;
                    v247 = (__int64)v141;
                    v33 = *(_QWORD *)&v250[1];
                    LOBYTE(v244) = 0;
                    LODWORD(TransactionId) = 0;
                    *(_WORD *)v236 = 64;
                    v250[0] = CmpCreateChild(
                                *(__int64 *)v263,
                                v59,
                                v270,
                                v145,
                                *(_QWORD *)&v250[1],
                                *(_QWORD *)v236,
                                TransactionId,
                                v244,
                                v247);
                    if ( v250[0] < 0 )
                    {
LABEL_334:
                      v76 = v248;
                      CmpUnlockKcbStack((__int64)v59);
                      goto LABEL_132;
                    }
                    *(_DWORD *)(*(_QWORD *)&v250[1] + 32LL) = 1;
                    goto LABEL_237;
                  }
                  v130 = *(_QWORD *)&v250[1];
                  goto LABEL_396;
                }
                v159 = 9216;
              }
            }
            else
            {
              if ( !CmpIsKeyStackDeleted((__int64)v59, (__int64)v258) )
              {
                v33 = *(_QWORD *)&v250[1];
                if ( CmpIsKeyStackSymlink((__int64)v59) && !_bittest(*(const signed __int32 **)&v250[1], 9u) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)&v250[1] + 24LL) & 2) == 0 )
                  {
                    if ( v248 )
                    {
                      CmpUnlockKcbStack(*(__int64 *)v263);
                      v248 = 0;
                    }
                    if ( v121 )
                    {
                      CmpUnlockKcb(*(_QWORD *)(v264 + 8));
                      LOBYTE(v253) = 0;
                    }
                    if ( (_BYTE)v251 )
                    {
                      CmpUnlockHashEntryByKcb(v12);
                      LOBYTE(v251) = 0;
                    }
                    SymbolicLinkTarget = CmpGetSymbolicLinkTarget(
                                           (__int64)v59,
                                           *(_QWORD *)&v250[1] + 216LL,
                                           0,
                                           0,
                                           (__int64)v258,
                                           *(__int64 *)&v250[1],
                                           (__int64)&v278,
                                           (__int64)String2,
                                           (volatile signed __int64 **)(*(_QWORD *)&v250[1] + 88LL),
                                           &v274);
                    v250[0] = SymbolicLinkTarget;
                    if ( SymbolicLinkTarget < 0 )
                    {
                      CmpRecordParseFailure(*(__int64 *)&v250[1], 14336, SymbolicLinkTarget);
                      v76 = v248;
                    }
                    else
                    {
                      **(_DWORD **)&v250[1] &= ~8u;
                      if ( !*(_QWORD *)(v33 + 64) )
                      {
                        v156 = *(_QWORD *)(v274 + 32);
                        if ( (*(_DWORD *)(v156 + 4112) & 1) != 0 )
                        {
                          *(_QWORD *)(v33 + 64) = v156;
                        }
                      }
                      v250[0] = STATUS_REPARSE;
                      CmpRecordParseFailure(v33, 14592, 260);
                      v76 = v248;
                    }
                    goto LABEL_132;
                  }
                  v250[0] = STATUS_OBJECT_NAME_COLLISION;
                  v159 = 14080;
                  v129 = -1073741771;
                  goto LABEL_333;
                }
                if ( BYTE1(v261) )
                {
                  v159 = 14848;
                  v250[0] = STATUS_INVALID_PARAMETER;
                  v129 = -1073741811;
                  goto LABEL_333;
                }
                if ( (*(_DWORD *)(v12 + 184) & 0x20000) != 0 )
                {
                  v250[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                  v159 = 15104;
                  v129 = -1073741772;
                  goto LABEL_333;
                }
                if ( (*(_DWORD *)(*(_QWORD *)&v250[1] + 24LL) & 2) != 0 )
                {
                  v250[0] = STATUS_OBJECT_NAME_COLLISION;
                  v159 = 15360;
                  v129 = -1073741771;
                  goto LABEL_333;
                }
                v124 = String2;
                v125 = *(_QWORD *)v263;
                v126 = CmpDoWritethroughReparse(
                         v12,
                         (__int64)v59,
                         *(__int64 *)v263,
                         0,
                         0LL,
                         *(__int64 *)&v250[1],
                         (UNICODE_STRING *)String2);
                v250[0] = v126;
                if ( v126 == STATUS_VALIDATE_CONTINUE )
                {
                  v127 = (__m128i *)v124;
                  v33 = *(_QWORD *)&v250[1];
                  v128 = CmpVEExecuteOpenLogic(v12, *(__int64 *)&v250[1], 0, v127, v252, &v270->SubjectSecurityContext);
                  v250[0] = v128;
                  if ( v128 == STATUS_VALIDATE_CONTINUE )
                  {
                    v250[0] = CmpCreateKeyBody(
                                v12,
                                v252,
                                *(__int64 *)&v250[1],
                                (__int64)v258,
                                2,
                                (__int64)v59,
                                (ULONG_PTR **)&Object,
                                (bool *)&v255);
                    v129 = v250[0];
                    if ( v250[0] >= 0 )
                    {
LABEL_237:
                      v130 = *(_QWORD *)&v250[1];
                      goto LABEL_238;
                    }
                    if ( v250[0] == STATUS_KEY_DELETED )
                    {
                      v129 = -1073741772;
                      v250[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                    }
                    v159 = 15552;
                  }
                  else
                  {
                    v129 = v128;
                    v159 = 15488;
                  }
LABEL_333:
                  CmpRecordParseFailure(v33, v159, v129);
                  goto LABEL_334;
                }
                v129 = v126;
                v159 = 15424;
LABEL_428:
                v33 = *(_QWORD *)&v250[1];
                goto LABEL_333;
              }
              if ( BYTE1(v261) )
              {
                v159 = 9728;
                v250[0] = STATUS_INVALID_PARAMETER;
                v129 = -1073741811;
                goto LABEL_428;
              }
              v157 = v258;
              v158 = *(_QWORD *)v263;
              if ( CmpIsKeyStackDeleted(*(__int64 *)v263, (__int64)v258) || !CmRmIsKcbStackVisible(v158, (__int64)v157) )
              {
                v159 = 9984;
              }
              else
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v12 + 72) + 184LL) & 0x20000) == 0 )
                {
                  if ( (**(_DWORD **)&v250[1] & 1) == 0 )
                  {
                    if ( CmpLoadingSystemHivesActive )
                    {
                      if ( (struct _KTHREAD *)CmpMountThread == KeGetCurrentThread() )
                      {
                        BugCheckParameter2 = v262;
                      }
                      else
                      {
                        BugCheckParameter2 = v262;
                        if ( *(_QWORD *)(v262 + 32) == CmpMasterHive && (*(_DWORD *)(v262 + 8) & 0x7FE00000) == 0x600000 )
                        {
                          v207 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v266, (__int16)v122);
                          v33 = v208;
                          if ( CmpWaitForHiveMount(v207, v209, v208, (_DWORD *)(v208 + 136)) )
                          {
                            *(_DWORD *)v33 |= 0x100u;
                            v159 = 10496;
                            v250[0] = STATUS_PENDING;
                            v129 = 259;
                            goto LABEL_333;
                          }
                          goto LABEL_332;
                        }
                      }
                    }
                    v33 = *(_QWORD *)&v250[1];
LABEL_332:
                    v250[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                    v159 = 10752;
                    v129 = -1073741772;
                    goto LABEL_333;
                  }
                  if ( *(_QWORD *)(v12 + 32) == CmpMasterHive && CmpNoMasterCreates )
                  {
                    if ( (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread() )
                    {
                      BugCheckParameter2 = v262;
                      if ( CmpLoadingSystemHivesActive && (*(_DWORD *)(v262 + 8) & 0x7FE00000) == 0x600000 )
                      {
                        v210 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v266, (__int16)v122);
                        v33 = v211;
                        if ( CmpWaitForHiveMount(v210, v212, v211, (_DWORD *)(v211 + 136)) )
                        {
                          *(_DWORD *)v33 |= 0x100u;
                          v159 = 11008;
                          v250[0] = STATUS_PENDING;
                          v129 = 259;
                          goto LABEL_333;
                        }
                      }
                      else
                      {
                        v33 = *(_QWORD *)&v250[1];
                      }
                      v159 = 11264;
                      v250[0] = STATUS_INVALID_PARAMETER;
                      v129 = -1073741811;
                      goto LABEL_333;
                    }
                    v12 = v262;
                    v157 = v265;
                    BugCheckParameter2 = v262;
                    v258 = v265;
                  }
                  v164 = (const UNICODE_STRING *)CmpGetComponentNameAtIndex(*(_QWORD *)&v250[1] + 216LL, (__int16)v122);
                  v165 = *(_QWORD *)v263;
                  v166 = (UNICODE_STRING *)v164;
                  v168 = CmpDoWritethroughReparse(
                           v12,
                           (__int64)v59,
                           *(__int64 *)v263,
                           1,
                           v164,
                           v167,
                           (UNICODE_STRING *)String2);
                  v250[0] = v168;
                  if ( v168 != STATUS_VALIDATE_CONTINUE )
                  {
                    v129 = v168;
                    v159 = 11392;
                    goto LABEL_428;
                  }
                  v169 = CmpCreateKeyBody(
                           v12,
                           v252,
                           *(__int64 *)&v250[1],
                           (__int64)v157,
                           0,
                           (__int64)v59,
                           (ULONG_PTR **)&Object,
                           (bool *)&v255);
                  v250[0] = v169;
                  if ( v169 < 0 )
                  {
                    v129 = v169;
                    v159 = 11456;
                    goto LABEL_428;
                  }
                  v170 = *(_QWORD *)&v250[1];
                  if ( (*(_DWORD *)(*(_QWORD *)&v250[1] + 160LL) & 1) == 0 )
                  {
                    CmpAttachToRegistryProcess((PRKAPC_STATE)(*(_QWORD *)&v250[1] + 168LL));
                    v170 = *(_QWORD *)&v250[1];
                    *(_DWORD *)(*(_QWORD *)&v250[1] + 160LL) |= 1u;
                  }
                  if ( *(_DWORD *)(*(_QWORD *)(v12 + 72) + 40LL) == -1 )
                  {
                    v213 = *(_DWORD *)(v170 + 24) >> 2;
                    LOBYTE(v213) = (*(_DWORD *)(v170 + 24) & 4) != 0;
                    if ( !CmpCheckCreateAccessOnKcbStack(
                            v213,
                            v165,
                            v170,
                            v270,
                            v252,
                            16 * (*(_DWORD *)(v170 + 24) & 2),
                            v213,
                            (__int64)v157,
                            Object,
                            1,
                            v250) )
                    {
                      v214 = v262;
                      BugCheckParameter2 = v262;
                      if ( KeGetCurrentThread()->PreviousMode == 1 )
                      {
                        CurrentThreadProcess = PsGetCurrentThreadProcess();
                        ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)CurrentThreadProcess);
                        ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(ProcessServerSilo);
                        if ( (unsigned int)PsGetSessionIdEx((__int64)CurrentThreadProcess) != ServerSiloServiceSessionId )
                        {
                          if ( CmpCheckKeyOwnerForPca(*(__int64 *)v263, (__int64)v265) )
                          {
                            v220 = *(_QWORD *)(v214 + 72);
                            HIBYTE(v255) = 1;
                            v267 = CmpConstructName(v220, v218, v219);
                          }
                        }
                      }
                      v129 = v250[0];
                      v159 = 11520;
                      goto LABEL_428;
                    }
                    CmpUnlockKcbStack((__int64)v59);
                    CmpUnlockKcbStack(v165);
                    if ( (_BYTE)v253 )
                    {
                      CmpUnlockKcb(*(_QWORD *)(v264 + 8));
                      LOBYTE(v253) = 0;
                    }
                    v250[0] = CmpPromoteKey(v165, 0, 1);
                    v221 = v250[0];
                    if ( v250[0] < 0 )
                    {
                      if ( v250[0] == STATUS_KEY_DELETED )
                      {
                        v221 = -1073741772;
                        v250[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                      }
                      v33 = *(_QWORD *)&v250[1];
                      CmpRecordParseFailure(*(__int64 *)&v250[1], 11776, v221);
                      v79 = 0;
                      goto LABEL_140;
                    }
                  }
                  else
                  {
                    CmpUnlockKcbStack((__int64)v59);
                    CmpUnlockKcbStack(v165);
                    CmpLockKcbStackTopExclusiveRestShared(v165);
                  }
                  CmpLockKcbStackTopExclusiveRestShared((__int64)v59);
                  if ( !CmRmIsKcbStackVisible((__int64)v59, (__int64)v258) )
                  {
                    v33 = *(_QWORD *)&v250[1];
                    v250[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(*(__int64 *)&v250[1], 12032, -1073741772);
                    v76 = 1;
                    goto LABEL_126;
                  }
                  if ( (*(_DWORD *)(v12 + 8) & 0x20000) != 0 )
                  {
                    v33 = *(_QWORD *)&v250[1];
                    v250[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                    CmpRecordParseFailure(*(__int64 *)&v250[1], 12160, -1073741772);
                    v76 = 1;
                    goto LABEL_126;
                  }
                  if ( CmpIsKeyStackDeleted((__int64)v59, (__int64)v258) )
                  {
                    if ( CmpIsKeyStackDeleted(v165, (__int64)v258) || !CmRmIsKcbStackVisible(v165, (__int64)v258) )
                    {
                      v33 = *(_QWORD *)&v250[1];
                      v250[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(*(__int64 *)&v250[1], 12288, -1073741772);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v171 = *(_QWORD *)(v12 + 72);
                    if ( (*(_DWORD *)(v171 + 184) & 0x20000) != 0 )
                    {
                      v33 = *(_QWORD *)&v250[1];
                      v250[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(*(__int64 *)&v250[1], 12544, -1073741772);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    Logic = CmpVEExecuteCreateLogic(
                              v171,
                              v12,
                              v166,
                              (__int64)v270,
                              v252,
                              16 * (*(_DWORD *)(*(_QWORD *)&v250[1] + 24LL) & 2u),
                              (__int64)v258,
                              *(__int64 *)&v250[1],
                              (UNICODE_STRING *)String2);
                    v250[0] = Logic;
                    if ( Logic == -1073741739 )
                    {
                      v33 = *(_QWORD *)&v250[1];
                      v250[0] = STATUS_RETRY;
                      v206 = *(_QWORD *)&v250[1];
                      **(_DWORD **)&v250[1] |= 0x400u;
                      CmpRecordParseFailure(v206, 12672, -1073741267);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    if ( Logic != -1073741199 )
                    {
                      v33 = *(_QWORD *)&v250[1];
                      CmpRecordParseFailure(*(__int64 *)&v250[1], 12736, Logic);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v173 = *(_DWORD *)(*(_QWORD *)&v250[1] + 24LL) >> 2;
                    LOBYTE(v173) = (*(_DWORD *)(*(_QWORD *)&v250[1] + 24LL) & 4) != 0;
                    if ( !CmpCheckCreateAccessOnKcbStack(
                            v173,
                            v165,
                            *(__int64 *)&v250[1],
                            v270,
                            v252,
                            16 * (*(_DWORD *)(*(_QWORD *)&v250[1] + 24LL) & 2),
                            v173,
                            (__int64)v258,
                            Object,
                            0,
                            v250) )
                    {
                      v222 = v262;
                      BugCheckParameter2 = v262;
                      if ( KeGetCurrentThread()->PreviousMode == 1 )
                      {
                        v223 = PsGetCurrentThreadProcess();
                        v224 = (_EJOB *)PsGetProcessServerSilo((__int64)v223);
                        v225 = PsGetServerSiloServiceSessionId(v224);
                        if ( (unsigned int)PsGetSessionIdEx((__int64)v223) != v225 )
                        {
                          if ( CmpCheckKeyOwnerForPca(*(__int64 *)v263, (__int64)v265) )
                          {
                            v228 = *(_QWORD *)(v222 + 72);
                            HIBYTE(v255) = 1;
                            v267 = CmpConstructName(v228, v226, v227);
                          }
                        }
                      }
                      v33 = *(_QWORD *)&v250[1];
                      CmpRecordParseFailure(*(__int64 *)&v250[1], 12800, v250[0]);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v174 = CmpEnlistKeyBody((signed __int64)Object, v12, (__int64)v258, 1, (__int64)v59);
                    v250[0] = v174;
                    if ( v174 < 0 )
                    {
                      v33 = *(_QWORD *)&v250[1];
                      CmpRecordParseFailure(*(__int64 *)&v250[1], 12928, v174);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    LOBYTE(v245) = 0;
                    LODWORD(TransactionIda) = 0;
                    *(_WORD *)v237 = 8 * (*(_WORD *)(*(_QWORD *)&v250[1] + 24LL) & 2);
                    Child = CmpCreateChild(
                              v165,
                              v59,
                              v270,
                              v166,
                              *(_QWORD *)&v250[1],
                              *(_QWORD *)v237,
                              TransactionIda,
                              v245,
                              v258);
                    v250[0] = Child;
                    if ( Child < 0 )
                    {
                      v33 = *(_QWORD *)&v250[1];
                      CmpRecordParseFailure(*(__int64 *)&v250[1], 12992, Child);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v130 = *(_QWORD *)&v250[1];
                    *(_DWORD *)(*(_QWORD *)&v250[1] + 32LL) = 1;
                  }
                  else
                  {
                    if ( CmpIsKeyStackSymlink((__int64)v59) && !_bittest(*(const signed __int32 **)&v250[1], 9u) )
                    {
                      if ( (*(_DWORD *)(*(_QWORD *)&v250[1] + 24LL) & 2) == 0 )
                      {
                        CmpUnlockKcbStack(v165);
                        v85 = v264;
                        if ( (_BYTE)v253 )
                        {
                          CmpUnlockKcb(*(_QWORD *)(v264 + 8));
                          LOBYTE(v253) = 0;
                        }
                        if ( (_BYTE)v251 )
                        {
                          CmpUnlockHashEntryByKcb(v12);
                          LOBYTE(v251) = 0;
                        }
                        v33 = *(_QWORD *)&v250[1];
                        v229 = CmpGetSymbolicLinkTarget(
                                 (__int64)v59,
                                 *(_QWORD *)&v250[1] + 216LL,
                                 0,
                                 0,
                                 (__int64)v258,
                                 *(__int64 *)&v250[1],
                                 (__int64)&v278,
                                 (__int64)String2,
                                 (volatile signed __int64 **)(*(_QWORD *)&v250[1] + 88LL),
                                 &v274);
                        v250[0] = v229;
                        if ( v229 >= 0 )
                        {
                          *(_DWORD *)v33 &= ~8u;
                          if ( !*(_QWORD *)(v33 + 64) )
                          {
                            v230 = *(_QWORD *)(v274 + 32);
                            if ( (*(_DWORD *)(v230 + 4112) & 1) != 0 )
                            {
                              *(_QWORD *)(v33 + 64) = v230;
                            }
                          }
                          v250[0] = STATUS_REPARSE;
                          CmpRecordParseFailure(v33, 13440, 260);
                          v79 = 0;
                        }
                        else
                        {
                          CmpRecordParseFailure(v33, 13312, v229);
                          v79 = 0;
                        }
LABEL_141:
                        if ( (_BYTE)v253 )
                        {
                          CmpUnlockKcb(*(_QWORD *)(v85 + 8));
                        }
                        if ( v79 )
                        {
                          CmpUnlockHashEntry(*(_QWORD **)(v33 + 48), 0);
                          v86 = v249;
                          goto LABEL_172;
                        }
                        goto LABEL_144;
                      }
                      v250[0] = STATUS_OBJECT_NAME_COLLISION;
                      v33 = *(_QWORD *)&v250[1];
                      CmpRecordParseFailure(*(__int64 *)&v250[1], 13056, -1073741771);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    if ( (*(_DWORD *)(v12 + 184) & 0x20000) != 0 )
                    {
                      v33 = *(_QWORD *)&v250[1];
                      v250[0] = STATUS_OBJECT_NAME_NOT_FOUND;
                      CmpRecordParseFailure(*(__int64 *)&v250[1], 13568, -1073741772);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    if ( (*(_DWORD *)(*(_QWORD *)&v250[1] + 24LL) & 2) != 0 )
                    {
                      v33 = *(_QWORD *)&v250[1];
                      v250[0] = STATUS_OBJECT_NAME_COLLISION;
                      CmpRecordParseFailure(*(__int64 *)&v250[1], 13824, -1073741771);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v231 = (__m128i *)String2;
                    v232 = CmpDoWritethroughReparse(
                             v12,
                             (__int64)v59,
                             v165,
                             0,
                             0LL,
                             *(__int64 *)&v250[1],
                             (UNICODE_STRING *)String2);
                    v33 = *(_QWORD *)&v250[1];
                    v250[0] = v232;
                    if ( v232 != -1073741199 )
                    {
                      CmpRecordParseFailure(*(__int64 *)&v250[1], 13888, v232);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v233 = CmpVEExecuteOpenLogic(
                             v12,
                             *(__int64 *)&v250[1],
                             1,
                             v231,
                             v252,
                             &v270->SubjectSecurityContext);
                    v250[0] = v233;
                    if ( v233 != -1073741199 )
                    {
                      CmpRecordParseFailure(v33, 13952, v233);
                      v76 = 1;
                      goto LABEL_126;
                    }
                    v234 = CmpEnlistKeyBody((signed __int64)Object, v12, (__int64)v258, 1, (__int64)v59);
                    v250[0] = v234;
                    v130 = v33;
                    if ( v234 < 0 )
                    {
                      CmpRecordParseFailure(v33, 14016, v234);
                      v76 = 1;
                      goto LABEL_126;
                    }
                  }
                  v248 = 1;
LABEL_396:
                  v125 = *(_QWORD *)v263;
LABEL_238:
                  if ( *(_DWORD *)(v130 + 32) == 1 )
                  {
                    *((_WORD *)Object + 2) = *(_WORD *)(*((_QWORD *)Object + 1) + 66LL);
                  }
                  else if ( !(unsigned __int8)CmpCheckOpenAccessOnKeyBody(
                                                (char *)Object,
                                                (__int64)v59,
                                                *(_DWORD **)&v250[1],
                                                v270,
                                                v252,
                                                (*(_DWORD *)(v130 + 24) & 4) != 0,
                                                v258,
                                                (bool *)&v255 + 1,
                                                v250) )
                  {
                    v33 = *(_QWORD *)&v250[1];
                    if ( HIBYTE(v255) )
                    {
                      if ( (*(_DWORD *)(*(_QWORD *)&v250[1] + 160LL) & 1) == 0 )
                      {
                        CmpAttachToRegistryProcess((PRKAPC_STATE)(*(_QWORD *)&v250[1] + 168LL));
                        *(_DWORD *)(v33 + 160) |= 1u;
                      }
                      v267 = CmpConstructName(v12, v77, v78);
                    }
                    CmpRecordParseFailure(v33, 15584, v250[0]);
                    goto LABEL_130;
                  }
                  v131 = Object;
                  Object = 0LL;
                  *v279 = v131;
                  v132 = *(_QWORD *)&v250[1];
                  if ( !*(_DWORD *)(*(_QWORD *)&v250[1] + 32LL) )
                  {
                    *(_DWORD *)(*(_QWORD *)&v250[1] + 32LL) = 2;
                  }
                  if ( !(_BYTE)v255 )
                  {
                    v250[0] = 0;
                    *(_QWORD *)v263 = v125;
                    HIBYTE(v253) = 0;
LABEL_244:
                    v33 = *(_QWORD *)&v250[1];
                    goto LABEL_130;
                  }
                  v250[0] = STATUS_PREDEFINED_HANDLE;
                  v33 = v132;
LABEL_130:
                  if ( !v257 )
                  {
LABEL_131:
                    v76 = v248;
LABEL_126:
                    CmpUnlockKcbStack((__int64)v59);
                    goto LABEL_132;
                  }
LABEL_444:
                  CmpUnlockKcbStack((__int64)&ApcState);
                  goto LABEL_131;
                }
                v159 = 10240;
              }
            }
          }
          else
          {
            v159 = 6400;
          }
        }
        else
        {
          v159 = 6144;
        }
      }
      v250[0] = STATUS_OBJECT_NAME_NOT_FOUND;
      v129 = -1073741772;
      goto LABEL_428;
    }
    CmpLockKcbStackShared((__int64)v59);
    if ( (*(_DWORD *)(v63 + 8) & 0x20000) != 0 )
    {
      v33 = *(_QWORD *)&v250[1];
      v250[0] = STATUS_OBJECT_NAME_NOT_FOUND;
      CmpRecordParseFailure(*(__int64 *)&v250[1], 3968, -1073741772);
      v76 = 0;
      CmpUnlockKcbStack((__int64)v59);
LABEL_132:
      v79 = HIBYTE(v253);
      if ( v76 )
      {
        v80 = *(_QWORD *)v263;
        v81 = 0;
        if ( *(__int16 *)(*(_QWORD *)v263 + 2LL) >= 0 )
        {
          v82 = HIBYTE(v251);
          v83 = v253;
          do
          {
            if ( v81 >= 2 )
            {
              v84 = *(_QWORD *)(*(_QWORD *)(v80 + 24) + 8LL * v81 - 16);
            }
            else
            {
              v84 = *(_QWORD *)(v80 + 8LL * v81 + 8);
            }
            CmpUnlockKcb(v84);
            ++v81;
          }
          while ( v81 <= *(__int16 *)(v80 + 2) );
          v9 = 0;
          HIBYTE(v251) = v82;
          v33 = *(_QWORD *)&v250[1];
          LOBYTE(v253) = v83;
        }
      }
      v12 = BugCheckParameter2;
LABEL_140:
      v85 = v264;
      goto LABEL_141;
    }
    v66 = *((_WORD *)v59 + 1);
    v272 = 0LL;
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
          v33 = *(_QWORD *)&v250[1];
LABEL_125:
          v250[0] = STATUS_OBJECT_NAME_NOT_FOUND;
          CmpRecordParseFailure(v33, 4096, -1073741772);
          v76 = 0;
          goto LABEL_126;
        }
        if ( (struct _KTHREAD *)CmpMountThread == KeGetCurrentThread() )
        {
          BugCheckParameter2 = v262;
          goto LABEL_124;
        }
        BugCheckParameter2 = v262;
        if ( *(_QWORD *)(v262 + 32) != CmpMasterHive
          || (*(_DWORD *)(v262 + 8) & 0x7FE00000) != 0x600000
          || (__int16)v65 <= 0 )
        {
          goto LABEL_124;
        }
        v161 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v266, (__int16)v65 - 1);
        v33 = *(_QWORD *)&v250[1];
        if ( !CmpWaitForHiveMount(v161, v162, v163, (_DWORD *)(*(_QWORD *)&v250[1] + 136LL)) )
        {
          goto LABEL_125;
        }
        **(_DWORD **)&v250[1] |= 0x100u;
        v250[0] = STATUS_PENDING;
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
    if ( v258 )
    {
      v113 = v59[1];
      while ( 1 )
      {
        NextElement = CmListGetNextElement((_QWORD **)(v113 + 208), &v272, 32);
        if ( !NextElement )
        {
          break;
        }
        if ( *((_DWORD *)NextElement + 17) == 2 )
        {
          if ( CmEqualTrans(*((_QWORD *)NextElement + 7), v115) )
          {
            goto LABEL_123;
          }
          break;
        }
      }
    }
    if ( CmpIsKeyStackSymlink((__int64)v59) )
    {
      v33 = *(_QWORD *)&v250[1];
      v93 = CmpGetSymbolicLinkTarget(
              (__int64)v59,
              *(_QWORD *)&v250[1] + 216LL,
              v65,
              v259,
              v68,
              *(__int64 *)&v250[1],
              (__int64)&v278,
              (__int64)String2,
              (volatile signed __int64 **)(*(_QWORD *)&v250[1] + 88LL),
              &v274);
      v250[0] = v93;
      if ( v93 < 0 )
      {
        v151 = v93;
        v152 = 4608;
        goto LABEL_298;
      }
      **(_DWORD **)&v250[1] &= ~8u;
      if ( !*(_QWORD *)(v33 + 64) )
      {
        v94 = *(_QWORD *)(v274 + 32);
        if ( (*(_DWORD *)(v94 + 4112) & 1) != 0 )
        {
          *(_QWORD *)(v33 + 64) = v94;
        }
      }
      v95 = *(unsigned __int8 *)(v33 + 426);
      v12 = BugCheckParameter2;
      v86 = v249;
      v250[0] = STATUS_REPARSE;
      if ( (unsigned __int8)v95 < 4u )
      {
        *(_DWORD *)(v33 + 8 * v95 + 428) = 260;
        *(_DWORD *)(v33 + 8LL * (unsigned __int8)(*(_BYTE *)(v33 + 426))++ + 432) = 4864;
      }
      goto LABEL_172;
    }
    CmpUnlockKcbStack((__int64)v59);
    v69 = (unsigned int)(__int16)v65;
    if ( (unsigned int)v69 >= 8 )
    {
      v71 = (__m128i *)(*((_QWORD *)v266 + 20) + 16 * ((unsigned int)(v69 - 8) + 6LL));
      v70 = *(_DWORD *)(*((_QWORD *)v266 + 20) + 4LL * (unsigned int)(v69 - 8));
    }
    else
    {
      v70 = *((_DWORD *)v266 + v69);
      v71 = (__m128i *)((char *)v266 + 16 * (unsigned int)v69 + 32);
    }
    v72 = (**(_DWORD **)&v250[1] & 1) != 0 && (_DWORD)v69 == v64 - 1;
    LODWORD(v243) = v70 + 37 * *(_DWORD *)(v63 + 16);
    v250[0] = CmpWalkOneLevel(
                v63,
                (__int64)v59,
                (ULONG_PTR *)v276,
                (__int64)v60,
                (bool *)&v261,
                v71,
                v70,
                v243,
                (__int64)v258,
                v72,
                *(__int64 *)&v250[1]);
    if ( v250[0] != STATUS_OBJECT_NAME_NOT_FOUND || !CmpLoadingSystemHivesActive )
    {
LABEL_120:
      if ( v250[0] >= 0 )
      {
        v73 = *(_QWORD *)&v250[1];
        v74 = *(_QWORD *)v276;
        ++*(_BYTE *)(*(_QWORD *)&v250[1] + 425LL);
        *(_QWORD *)(v73 + 408) = v74;
        *(_QWORD *)(v73 + 416) = v74;
        CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v63);
        v63 = v74;
        BugCheckParameter2 = v74;
        v262 = v74;
        HIWORD(v65) = HIWORD(v256);
        LOBYTE(v251) = v261;
        LOWORD(v65) = v256 + 1;
        v75 = v59;
        *(_QWORD *)v276 = 0LL;
        v59 = (__int64 *)v60;
        LOBYTE(v261) = 0;
        v60 = (int *)v75;
        v256 = v65;
        v62 = v259;
        continue;
      }
      v151 = v250[0];
      v152 = 5504;
      v33 = *(_QWORD *)&v250[1];
      goto LABEL_298;
    }
    break;
  }
  v63 = v262;
  BugCheckParameter2 = v262;
  if ( (struct _KTHREAD *)CmpMountThread == KeGetCurrentThread() || *(_QWORD *)(v262 + 32) != CmpMasterHive )
  {
LABEL_153:
    v258 = v265;
    goto LABEL_120;
  }
  if ( (*(_DWORD *)(v262 + 8) & 0x7FE00000) == 0x600000
    && (__int16)v65 > 0
    && (v87 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v266, (__int16)v65 - 1),
        CmpWaitForHiveMount(v87, v88, v89, (_DWORD *)(*(_QWORD *)&v250[1] + 136LL))) )
  {
    v152 = 5120;
  }
  else
  {
    if ( (*(_DWORD *)(v63 + 8) & 0x7FE00000) != 0x400000 )
    {
      goto LABEL_153;
    }
    v90 = (__m128i *)CmpGetComponentNameAtIndex((__int64)v266, (__int16)v65);
    if ( !CmpWaitForHiveMount(v90, v91, v92, (_DWORD *)(*(_QWORD *)&v250[1] + 136LL)) )
    {
      goto LABEL_153;
    }
    v152 = 5376;
  }
  v33 = *(_QWORD *)&v250[1];
  v151 = 259;
  v250[0] = STATUS_PENDING;
  **(_DWORD **)&v250[1] |= 0x100u;
LABEL_298:
  CmpRecordParseFailure(v33, v152, v151);
  v12 = BugCheckParameter2;
  v86 = v249;
LABEL_172:
  v99 = (unsigned __int16 *)v267;
  if ( (_BYTE)v251 )
  {
    CmpUnlockHashEntryByKcb(v12);
  }
  if ( HIBYTE(v251) )
  {
    CmpUnlockHashEntryByKcb(v16);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v283[1] )
  {
    CmSiFreeMemory(v283[1]);
  }
  if ( ApcState.ApcListHead[1].Blink )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)ApcState.ApcListHead[1].Blink);
  }
  v100 = *(_QWORD *)v276;
  if ( *(_QWORD *)v276 )
  {
    CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v12);
    v101 = v100;
LABEL_185:
    CmpDereferenceKeyControlBlock(v101);
  }
  else if ( v12 )
  {
    v101 = v12;
    goto LABEL_185;
  }
  if ( v16 )
  {
    CmpDereferenceKeyControlBlock(v16);
  }
  v102 = *(_DWORD *)(v33 + 100);
  v103 = v99;
  if ( v102 )
  {
    v249 = v86;
    if ( (v102 & 2) != 0 )
    {
      v104 = *(_QWORD *)(v33 + 112);
      memset(&ApcState, 0, sizeof(ApcState));
      v105 = *(_QWORD **)(v104 + 1648);
      v106 = *(_DWORD *)(v104 + 1656);
      v279 = v105;
      v256 = v106;
      CmpAttachToRegistryProcess(&ApcState);
      v249 = v86;
LABEL_191:
      if ( v9 >= v106 )
      {
        CmpDetachFromRegistryProcess((__int64)&ApcState);
      }
      else
      {
        CmpLockHashEntryByIndexExclusive(v104, v9);
        v107 = &v105[3 * v9];
LABEL_193:
        v108 = v107 + 2;
        while ( 1 )
        {
          v109 = *v108;
          if ( !*v108 )
          {
            CmpUnlockHashEntryByIndex(v104, v9);
            v106 = v256;
            ++v9;
            v105 = v279;
            goto LABEL_191;
          }
          v110 = (_QWORD *)(v109 - 16);
          CmpLockKcbExclusive(v109 - 16);
          if ( !*v110 )
          {
            CmpRemoveFromDelayedClose((__int64)v110);
            CmpCleanUpKcbCacheWithLock((ULONG_PTR)v110, (__int64)&v278);
            CmpUnlockKcb((ULONG_PTR)v110);
            goto LABEL_193;
          }
          v111 = v110[3];
          v112 = CmpSyncKcbCacheForHive((ULONG_PTR)v110, v104, (__int64)&v278, 0LL);
          if ( v112 == 1 || v112 == 3 )
          {
            break;
          }
          if ( v112 == 2 )
          {
            CmpUnlockKcb((ULONG_PTR)v110);
            *v108 = v111;
          }
          else
          {
            v108 = v110 + 3;
            CmpUnlockKcb((ULONG_PTR)v110);
          }
        }
        CmpUnlockKcb((ULONG_PTR)v110);
        CmpUnlockHashEntryByIndex(v104, v9);
      }
      v33 = *(_QWORD *)&v250[1];
      v103 = v99;
      *(_DWORD *)(*(_QWORD *)&v250[1] + 100LL) &= ~2u;
    }
  }
  CmpDrainDelayDerefContext(&v278, 0);
  if ( v249 )
  {
    CmpUnlockRegistry();
  }
  if ( v103 )
  {
    if ( HIBYTE(v255) && CmpCheckExeOwnerForPca() )
    {
      CmpPublishEventForPcaResolver(v33, v103);
    }
    CmpFreeTransientPoolWithTag(v103, 0x624E4D43u);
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
  return (unsigned int)v250[0];
}
