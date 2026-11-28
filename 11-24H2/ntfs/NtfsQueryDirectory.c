/*
 * XREFs of NtfsQueryDirectory @ 0x1401DF780
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1401DF3F0 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     NtfsGetQueryFileName @ 0x140027430 (NtfsGetQueryFileName.c)
 *     TxfDereferenceForDefaultReader @ 0x140037EA8 (TxfDereferenceForDefaultReader.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     AllocateLocalIndexCcb @ 0x1400D26A4 (AllocateLocalIndexCcb.c)
 *     DeallocateLocalIndexCcb @ 0x1400D2700 (DeallocateLocalIndexCcb.c)
 *     NtfsRestartIndexEnumeration @ 0x140144140 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x140145440 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x140145CF0 (NtfsContinueIndexEnumeration.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x140160180 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x140160310 (NtfsReinitializeIndexContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x14016DCC0 (TxfSetupTransactionContextFromCcb.c)
 *     NtOfsFreeReadContext @ 0x14018D260 (NtOfsFreeReadContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsQueryDirectoryGetEaSize @ 0x1401E3150 (NtfsQueryDirectoryGetEaSize.c)
 *     NtfsCleanupAfterEnumeration @ 0x140211940 (NtfsCleanupAfterEnumeration.c)
 *     NtfsAcquireIndexCcb @ 0x140252518 (NtfsAcquireIndexCcb.c)
 *     NtfsReleaseIndexCcb @ 0x1402534DC (NtfsReleaseIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14028B05C (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, PVOID a5)
{
  __int64 v5; // r12
  __int64 v6; // r13
  _QWORD *LocalIndexCcb; // rdx
  int v8; // r14d
  _UNICODE_STRING *v9; // r15
  char v10; // bl
  char v11; // si
  char v12; // cl
  char v13; // bl
  int v14; // r8d
  bool v15; // di
  unsigned int Length; // eax
  char v17; // r10
  char v18; // bl
  unsigned int v19; // r11d
  unsigned int v20; // r9d
  __int64 v21; // rax
  BOOL v22; // ecx
  _QWORD *v23; // rsi
  unsigned __int64 v24; // r13
  _WORD *v25; // r15
  __int64 v26; // r11
  __int64 v27; // rbx
  int v28; // edx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int16 v32; // r10
  __int64 v33; // rdx
  signed __int16 v34; // ax
  signed __int16 v35; // tt
  __int64 v36; // rdx
  unsigned __int8 *v37; // rcx
  _QWORD *v38; // rdi
  char v39; // bl
  unsigned __int64 v40; // rbx
  _WORD *v41; // rsi
  __int64 v42; // r15
  volatile signed __int32 *v43; // rbx
  unsigned __int8 *v44; // rdx
  int v45; // r15d
  int v46; // eax
  __int64 v47; // rcx
  bool v48; // al
  unsigned int v49; // esi
  int v50; // r12d
  _DWORD *v51; // rcx
  int v52; // ebx
  __int64 v53; // rdi
  char *v54; // r13
  _QWORD *v55; // rbx
  _QWORD *v56; // r15
  volatile signed __int32 *v57; // rdx
  int v58; // ecx
  unsigned int v59; // ecx
  _BYTE *v60; // rcx
  unsigned int v61; // esi
  unsigned int v62; // ebx
  unsigned int v63; // eax
  char *v64; // rbx
  char *v65; // rdx
  int v66; // eax
  int v67; // eax
  int v68; // ecx
  bool v69; // zf
  _QWORD *v70; // rcx
  __int64 v71; // rdi
  unsigned int v72; // esi
  unsigned int v73; // edx
  __int64 v74; // r9
  int restarted; // eax
  _WORD *v76; // rsi
  unsigned int i; // ebx
  unsigned __int64 v78; // r12
  void *v79; // rcx
  void *v80; // rcx
  void *v81; // rcx
  void *v82; // rcx
  char *v83; // r12
  __int64 v84; // rsi
  _WORD *v85; // r13
  unsigned int v86; // esi
  void *v87; // rcx
  unsigned __int8 v88; // al
  int v89; // ecx
  int v90; // edx
  __int64 QueryFileName; // rax
  __int64 v92; // r9
  void *v93; // rcx
  void *v94; // rcx
  void *v95; // rcx
  char *v96; // r13
  char *v97; // rcx
  __int64 v98; // r9
  __int64 v99; // rsi
  char v100; // al
  int v101; // esi
  _QWORD *v102; // rdi
  __int64 v103; // rax
  __int64 v104; // r15
  __int64 v105; // rcx
  int v106; // ecx
  struct _ERESOURCE *v107; // rcx
  __int64 v108; // rdi
  char *v109; // r13
  __int64 v110; // rsi
  char *v111; // rdx
  __int64 v112; // r9
  __int64 v113; // rdi
  char v114; // al
  unsigned __int8 *v115; // rcx
  unsigned __int8 v116; // al
  __int64 v117; // rsi
  __int64 v118; // r13
  char *v119; // rdx
  __int64 v120; // r9
  __int64 v121; // rsi
  __int64 v122; // r13
  char *v123; // rdx
  __int64 v124; // r9
  struct _ERESOURCE *v125; // rcx
  __int64 v126; // rcx
  int v127; // ecx
  int *v128; // rdx
  char *v129; // rcx
  _QWORD *v130; // rcx
  _QWORD *v131; // rdi
  __int64 v132; // rcx
  struct _ERESOURCE *v133; // rcx
  char *v134; // r13
  char *v135; // r13
  _QWORD *v136; // rax
  __int64 v137; // rax
  const WCHAR *v138; // r9
  USHORT v139; // cx
  const void *v140; // r10
  USHORT v141; // ax
  char v142; // al
  _WORD *v143; // rbx
  char v144; // al
  char v145; // al
  __int64 v146; // rcx
  struct _ERESOURCE *v147; // rcx
  _WORD *v148; // rbx
  _WORD *v149; // rbx
  int v150; // edx
  BOOLEAN v151; // di
  int v152; // eax
  unsigned int v153; // eax
  void *v154; // rcx
  volatile signed __int32 *v155; // rcx
  _DWORD *v156; // rax
  signed __int16 v157; // ax
  signed __int16 v158; // tt
  int v159; // edx
  int v160; // eax
  _QWORD *v161; // rcx
  PWCH Buffer; // rax
  __int64 v163; // rdi
  __int64 v164; // r15
  __int64 v165; // rbx
  unsigned int k; // edi
  unsigned __int64 v167; // rsi
  void *v168; // rcx
  void *v169; // rcx
  void *v170; // rcx
  void *v171; // rcx
  NTSTATUS v172; // ebx
  bool v173; // sf
  unsigned int j; // edi
  unsigned __int64 v176; // rbx
  void *v177; // rcx
  char *v178; // rcx
  void *v179; // rcx
  void *v180; // rcx
  void *v181; // rcx
  __int64 v182; // rcx
  struct _ERESOURCE *v183; // rcx
  _QWORD *v184; // rax
  __int64 *v185; // rcx
  __int64 v186; // rcx
  struct _ERESOURCE *v187; // rcx
  __int64 v188; // rdx
  struct _ERESOURCE *v189; // rcx
  int v190; // [rsp+20h] [rbp-268h]
  char v191; // [rsp+51h] [rbp-237h] BYREF
  char v192; // [rsp+52h] [rbp-236h]
  BOOLEAN v193; // [rsp+53h] [rbp-235h]
  char v194; // [rsp+54h] [rbp-234h]
  _QWORD *v195; // [rsp+58h] [rbp-230h]
  BOOLEAN v196; // [rsp+60h] [rbp-228h]
  void *v197; // [rsp+68h] [rbp-220h]
  char v198; // [rsp+70h] [rbp-218h]
  _BYTE v199[3]; // [rsp+71h] [rbp-217h] BYREF
  NTSTATUS Status; // [rsp+74h] [rbp-214h]
  bool v201; // [rsp+78h] [rbp-210h]
  char v202; // [rsp+79h] [rbp-20Fh]
  PVOID Entry; // [rsp+80h] [rbp-208h] BYREF
  char v204; // [rsp+88h] [rbp-200h]
  char v205; // [rsp+89h] [rbp-1FFh]
  unsigned int v206; // [rsp+8Ch] [rbp-1FCh]
  char v207; // [rsp+90h] [rbp-1F8h]
  char v208; // [rsp+91h] [rbp-1F7h]
  bool v209; // [rsp+92h] [rbp-1F6h]
  char v210; // [rsp+93h] [rbp-1F5h]
  unsigned int v211; // [rsp+94h] [rbp-1F4h]
  char v212; // [rsp+98h] [rbp-1F0h]
  int v213; // [rsp+9Ch] [rbp-1ECh]
  char v214; // [rsp+A0h] [rbp-1E8h]
  __int64 v215; // [rsp+A8h] [rbp-1E0h]
  char v216; // [rsp+B0h] [rbp-1D8h]
  __int64 v217; // [rsp+B8h] [rbp-1D0h]
  __int64 v218; // [rsp+C0h] [rbp-1C8h] BYREF
  __int64 v219; // [rsp+C8h] [rbp-1C0h]
  unsigned __int8 *v220; // [rsp+D0h] [rbp-1B8h]
  unsigned int v221; // [rsp+D8h] [rbp-1B0h]
  int v222; // [rsp+DCh] [rbp-1ACh]
  __int64 v223; // [rsp+E0h] [rbp-1A8h] BYREF
  PVOID v224; // [rsp+E8h] [rbp-1A0h]
  int v225; // [rsp+F0h] [rbp-198h]
  char *v227; // [rsp+F8h] [rbp-190h]
  unsigned int v228; // [rsp+100h] [rbp-188h]
  unsigned int v229; // [rsp+104h] [rbp-184h]
  unsigned int v230; // [rsp+108h] [rbp-180h]
  int v231; // [rsp+10Ch] [rbp-17Ch]
  int v232; // [rsp+110h] [rbp-178h]
  unsigned int v233; // [rsp+114h] [rbp-174h]
  unsigned int v234; // [rsp+118h] [rbp-170h]
  char *v235; // [rsp+120h] [rbp-168h]
  __int64 v236; // [rsp+128h] [rbp-160h]
  char *v237; // [rsp+130h] [rbp-158h]
  PVOID P; // [rsp+138h] [rbp-150h]
  char *v239; // [rsp+140h] [rbp-148h]
  PVOID v240; // [rsp+148h] [rbp-140h]
  _UNICODE_STRING Name; // [rsp+150h] [rbp-138h] BYREF
  _QWORD *v242; // [rsp+160h] [rbp-128h]
  _QWORD *v243; // [rsp+168h] [rbp-120h]
  unsigned __int64 v244; // [rsp+170h] [rbp-118h]
  __int64 v245; // [rsp+178h] [rbp-110h]
  __int64 v246[2]; // [rsp+180h] [rbp-108h] BYREF
  __int64 v247[2]; // [rsp+190h] [rbp-F8h] BYREF
  __int64 v248[2]; // [rsp+1A0h] [rbp-E8h] BYREF
  __int64 v249[2]; // [rsp+1B0h] [rbp-D8h] BYREF
  __int128 v250; // [rsp+1C0h] [rbp-C8h] BYREF
  __int128 v251; // [rsp+1D0h] [rbp-B8h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+1E0h] [rbp-A8h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+1F0h] [rbp-98h] BYREF
  _DWORD *v254; // [rsp+208h] [rbp-80h]
  PVOID PoolWithTag; // [rsp+210h] [rbp-78h]
  _OWORD v256[2]; // [rsp+220h] [rbp-68h] BYREF
  __int64 v257; // [rsp+240h] [rbp-48h]
  __int64 v260; // [rsp+298h] [rbp+10h]
  __int64 v262; // [rsp+2A8h] [rbp+20h]

  v262 = a4;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = a1;
  LocalIndexCcb = a5;
  v195 = a5;
  v243 = a5;
  v8 = 0;
  P = 0LL;
  v197 = 0LL;
  Entry = 0LL;
  v215 = 0LL;
  v219 = 0LL;
  v224 = 0LL;
  v208 = 0;
  v193 = 0;
  v210 = 0;
  v199[0] = 0;
  v209 = 0;
  v217 = v5;
  v9 = *(_UNICODE_STRING **)(v5 + 16);
  v10 = *(_BYTE *)(v5 + 2);
  v11 = v10 & 1;
  v205 = v10 & 1;
  v12 = v10 & 2;
  v214 = v10 & 2;
  v196 = v10 & 4;
  v13 = v10 & 0x10;
  v229 = *(_DWORD *)(v5 + 8);
  v14 = *(_DWORD *)(v5 + 24);
  v213 = v14;
  v15 = v9 && v9->Length;
  if ( (*(_DWORD *)(v6 + 12) & 1) == 0 )
  {
    if ( !v13 )
      goto LABEL_620;
    if ( v12 )
      goto LABEL_4;
    if ( !v15 || FsRtlDoesNameContainWildCards(v9) )
    {
LABEL_620:
      Status = NtfsPostRequest((char *)v6, a2, 1, 0);
      v172 = Status;
      if ( NtfsStatusDebugFlags
        && Status
        && Status != 294
        && (unsigned int)(Status - 298) > 1
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741608
        && Status != -1073741802
        && Status != -1073741807
        && (unsigned int)(Status + 2147483643) > 1
        && Status != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, Status, 0xD027Du);
      }
      return (unsigned int)v172;
    }
    LocalIndexCcb = v195;
    v14 = v213;
    a4 = v262;
  }
LABEL_4:
  if ( v13 )
  {
    if ( LocalIndexCcb[10] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xD0292u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v6, 0xC019005A, 0xD0293u);
      NtfsExtendedCompleteRequestInternal(v6, a2, -1072103334, a2 != 0, 0);
      return 3222863962LL;
    }
    LocalIndexCcb = AllocateLocalIndexCcb((__int64)LocalIndexCcb);
    v195 = LocalIndexCcb;
    a5 = LocalIndexCcb;
    v14 = v213;
    a4 = v262;
  }
  if ( v229 >= 0x10000 )
    *(_DWORD *)(v6 + 4) |= 0x2000000u;
  if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 2) == 0 && !v13 )
  {
    memset(v256, 0, sizeof(v256));
    v257 = 0LL;
    NtfsAcquireIndexCcb(a4, LocalIndexCcb, v256);
    v210 = 1;
    v14 = v213;
  }
  if ( v14 != 38 )
  {
    switch ( v14 )
    {
      case 1:
        v206 = 64;
        goto LABEL_12;
      case 2:
        v206 = 68;
        goto LABEL_12;
      case 3:
        v206 = 94;
        goto LABEL_12;
      case 12:
        v206 = 12;
        goto LABEL_12;
      case 37:
        v206 = 104;
        goto LABEL_12;
      case 50:
        v206 = 92;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x60uLL, 0x6446744Eu);
        v224 = PoolWithTag;
        goto LABEL_12;
      case 60:
        v206 = 88;
        goto LABEL_12;
      case 63:
        v206 = 114;
        goto LABEL_12;
      case 78:
        break;
      case 79:
        v206 = 106;
        goto LABEL_12;
      case 80:
        v206 = 96;
        goto LABEL_12;
      case 81:
        v206 = 122;
        goto LABEL_12;
      default:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 0xD031Au);
        Status = -1073741821;
        goto LABEL_36;
    }
  }
  v206 = 80;
LABEL_12:
  if ( v13 || (v37 = (unsigned __int8 *)v195[19]) == 0LL )
  {
    v198 = 1;
    goto LABEL_14;
  }
  v198 = 0;
  if ( v15 && (v11 || v196) )
  {
LABEL_14:
    if ( !v15 )
    {
      v231 = 68;
      v156 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x44uLL, 0x6446744Eu);
      v254 = v156;
      v220 = (unsigned __int8 *)v156;
      v42 = v262;
      *(_QWORD *)v156 = *(_QWORD *)(*(_QWORD *)(v262 + 184) + 8LL);
      v156[16] = 2752513;
      goto LABEL_67;
    }
    Length = v9->Length;
    if ( (unsigned __int16)Length <= 0x1FEu )
    {
      v232 = 0;
      v17 = 1;
      v216 = 1;
      v18 = 1;
      v207 = 1;
      if ( !(_WORD)Length || (Length & 1) != 0 )
      {
        v207 = 0;
      }
      else
      {
        v19 = Length >> 1;
        v20 = 0;
        v232 = 0;
        while ( v20 < v19 )
        {
          LOWORD(v221) = 0;
          v21 = (unsigned __int16)v9->Buffer[v20];
          LOWORD(v221) = v21;
          if ( (unsigned __int16)v21 <= 0xFFu
            && ((v21 & 0x80u) != 0LL ? (v22 = 1) : (v22 = (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v21) & 0xC) != 0),
                !v22)
            || (_DWORD)v21 == 58
            || (_DWORD)v21 == 92 )
          {
            v18 = 0;
            v207 = 0;
            break;
          }
          if ( (_DWORD)v21 != 46 )
            v17 = 0;
          v216 = v17;
          v232 = ++v20;
        }
        if ( v17 && v19 - 1 <= 1 )
        {
          v18 = 0;
          v207 = 0;
        }
        if ( v18 )
          goto LABEL_66;
      }
    }
    if ( v198
      || (unsigned __int16)(v9->Length - 1) > 3u
      || (Buffer = v9->Buffer, *Buffer != 46)
      || v9->Length == 4 && Buffer[1] != 46 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xD035Fu);
      Status = -1073741773;
LABEL_36:
      v23 = a5;
      v24 = a2;
      v25 = Entry;
      v195 = a5;
      goto LABEL_37;
    }
LABEL_66:
    v40 = v9->Length;
    v41 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v40 + 66), 0x6446744Eu);
    v254 = v41;
    v220 = (unsigned __int8 *)v41;
    memmove(v41 + 33, v9->Buffer, (unsigned int)v40);
    v231 = v40 + 66;
    v42 = v262;
    *(_QWORD *)v41 = *(_QWORD *)(*(_QWORD *)(v262 + 184) + 8LL);
    v41[32] = (unsigned __int8)(v40 >> 1);
LABEL_67:
    if ( !v198 && v196 )
    {
      P = v220;
      v39 = 0;
      v194 = 0;
      v38 = v195;
      goto LABEL_77;
    }
    Name = 0LL;
    v43 = (volatile signed __int32 *)v195;
    if ( !v198 )
    {
      v161 = (_QWORD *)v195[19];
      if ( (*((_DWORD *)v195 + 1) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v161);
      else
        ExFreePoolWithTag(v161, 0);
      v195[19] = 0LL;
      if ( (v43[1] & 0x1000000) != 0 )
        _InterlockedAnd(v43 + 1, 0xFEFFFFFF);
      v43 = (volatile signed __int32 *)a5;
    }
    if ( (v43[1] & 0x1000000) != 0 )
      _InterlockedAnd(v43 + 1, 0xFEFFFFFF);
    v44 = v220;
    *((_QWORD *)a5 + 19) = v220;
    *((_DWORD *)a5 + 36) = v231;
    Name.Length = 2 * v44[64];
    Name.MaximumLength = Name.Length;
    Name.Buffer = (PWCH)(v44 + 66);
    if ( (v43[1] & 0x300) != 0 )
      _InterlockedAnd(v43 + 1, 0xFFFFFCFF);
    v39 = v205;
    v194 = v205;
    if ( v42 == *(_QWORD *)(a3 + 32) )
      goto LABEL_76;
    if ( FsRtlDoesNameContainWildCards(&Name) )
    {
      if ( !(unsigned __int8)FsRtlIsNameInUnUpcasedExpression(&Name, &word_140096198, 0LL, 0LL) )
        goto LABEL_479;
      v155 = (volatile signed __int32 *)a5;
      if ( (*((_DWORD *)a5 + 1) & 0x300) == 0x300 )
        goto LABEL_479;
    }
    else
    {
      v194 = v205;
      if ( Name.Length != word_140096198 )
        goto LABEL_76;
      v194 = v205;
      if ( memcmp(Name.Buffer, Buf2, Name.Length) )
        goto LABEL_76;
      v155 = (volatile signed __int32 *)a5;
      v160 = *((_DWORD *)a5 + 1);
      v194 = v205;
      if ( (v160 & 0x300) == 0x300 )
        goto LABEL_76;
    }
    _InterlockedOr(v155 + 1, 0x300u);
LABEL_479:
    v194 = v205;
LABEL_76:
    v38 = a5;
    v195 = a5;
    v197 = Entry;
    goto LABEL_77;
  }
  v38 = v195;
  if ( (*((_DWORD *)v195 + 1) & 0x1000000) != 0 )
    v220 = 0LL;
  else
    v220 = v37;
  v39 = v11;
  v194 = v11;
LABEL_77:
  *(_QWORD *)(a2 + 56) = 0LL;
  v212 = 0;
  if ( (*(_DWORD *)(v6 + 12) & 0x200) != 0 || v38[22] )
  {
    v45 = 3932169;
    goto LABEL_457;
  }
  v45 = 3932169;
  if ( (unsigned int)(v213 - 60) <= 0x15 && _bittest(&v45, v213 - 60) )
  {
LABEL_457:
    v150 = *(_DWORD *)(v6 + 12) & 1;
    v151 = (v150 != 0 ? 4 : 0) != 0 || v150 != 0;
    while ( 1 )
    {
      v152 = *(_DWORD *)(v6 + 288);
      if ( !v152 )
        break;
      v153 = v152 - 1;
      *(_DWORD *)(v6 + 288) = v153;
      v154 = *(void **)(v6 + 16 * (v153 + 19LL));
      if ( v154 )
      {
        CcUnpinData(v154);
        *(_QWORD *)(v6 + 16 * (*(unsigned int *)(v6 + 288) + 19LL)) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a3 + 2160), v151) )
      NtfsRaiseStatusInternal(v6, -1073741608, 0, 0, 1901753LL);
    v193 = 1;
    v38 = v195;
  }
  if ( !v38[22] )
    goto LABEL_85;
  ExAcquirePushLockSharedEx(a3 + 656, 0LL);
  v136 = *(_QWORD **)(a3 + 1344);
  v242 = v136;
  v212 = 0;
  if ( !v136 )
    goto LABEL_373;
  while ( 1 )
  {
    v245 = v38[22];
    v244 = *(v136 - 2);
    if ( (v245 & 0xFFFFFFFFFFFFuLL) >= (v244 & 0xFFFFFFFFFFFFLL) )
    {
      if ( (v245 & 0xFFFFFFFFFFFFuLL) > (v244 & 0xFFFFFFFFFFFFLL) )
        goto LABEL_368;
      if ( HIWORD(v245) >= HIWORD(v244) )
        break;
    }
    v136 = (_QWORD *)*v136;
LABEL_370:
    if ( !v136 )
      goto LABEL_373;
    v242 = v136;
  }
  if ( HIWORD(v245) > HIWORD(v244) )
  {
LABEL_368:
    v136 = (_QWORD *)v136[1];
    goto LABEL_370;
  }
  v212 = 1;
  v215 = *(v136 - 1);
  _InterlockedIncrement((volatile signed __int32 *)(v215 + 28));
  v195 = a5;
  v197 = Entry;
  v39 = v194;
LABEL_373:
  ExReleasePushLockEx(a3 + 656, 0LL);
  if ( v215 )
    NtfsAcquireSharedFcb(v6, v215, 0LL, 1);
  v38 = v195;
  v195[22] = 0LL;
LABEL_85:
  NtfsAcquireSharedFcb(v6, *(_QWORD *)(v262 + 184), v262, 0);
  v199[0] = 1;
  if ( v193 && (*(_DWORD *)(v6 + 12) & 0x200) == 0 && ((unsigned int)(v213 - 60) > 0x15 || !_bittest(&v45, v213 - 60)) )
  {
    NtfsReleaseVcb(v6, a3);
    v193 = 0;
  }
  v46 = *((_DWORD *)v38 + 1);
  v196 = (v46 & 1) != 0 && ((v46 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v262 + 184) + 16LL) & 0x400) == 0);
  Status = TxfSetupTransactionContextFromCcb(v6, *(_QWORD *)(v5 + 48), 0, 0, 0LL);
  if ( Status )
  {
    if ( NtfsStatusDebugFlags
      && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295)
      && (unsigned int)Status < 0xFFFFFFED
      && Status != -1073741608
      && Status != -1073741802
      && Status != -1073741807
      && (unsigned int)(Status + 2147483643) > 1
      && Status != 259 )
    {
      NtfsStatusTraceAndDebugInternal(v6, Status, 0xD0455u);
    }
    ExRaiseStatus(Status);
  }
  v47 = v38[10];
  v48 = v47 && (*(_DWORD *)(v47 + 4) & 2) != 0 && *(_DWORD *)(v47 + 36);
  v209 = v48;
  if ( (*(_DWORD *)(v262 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xD0466u);
    Status = -1073741202;
    v23 = a5;
    v195 = a5;
    v25 = Entry;
    v24 = a2;
    goto LABEL_37;
  }
  v240 = NtfsMapUserBuffer(a2, 16);
  if ( v198 || v39 )
  {
    v202 = 1;
    v192 = 0;
    if ( (*((_DWORD *)v38 + 1) & 0xC00) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v38 + 1, 0xFFFFF3FF);
    goto LABEL_97;
  }
  if ( !P )
  {
    v202 = 0;
    v192 = 0;
    goto LABEL_205;
  }
  v202 = 1;
  v192 = 1;
  v115 = v220;
  v116 = v220[64];
  if ( v116 > 2u || *((_WORD *)v220 + 33) != 46 )
  {
    if ( (*((_DWORD *)v38 + 1) & 0xC00) != 0xC00 )
      _InterlockedOr((volatile signed __int32 *)v38 + 1, 0xC00u);
LABEL_97:
    v38 = a5;
    v25 = Entry;
    v195 = a5;
    v197 = Entry;
    goto LABEL_98;
  }
  if ( v116 == 1 )
  {
    if ( (*((_DWORD *)v38 + 1) & 0x800) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v38 + 1, 0xFFFFF7FF);
    if ( (*((_DWORD *)a5 + 1) & 0x400) == 0 )
      _InterlockedOr((volatile signed __int32 *)a5 + 1, 0x400u);
    *((_WORD *)v220 + 33) = 42;
    v192 = 0;
    goto LABEL_97;
  }
  if ( *((_WORD *)v220 + 34) == 46 )
  {
    if ( (*((_DWORD *)v38 + 1) & 0xC00) != 0xC00 )
      _InterlockedOr((volatile signed __int32 *)v38 + 1, 0xC00u);
    *((_WORD *)v220 + 34) = 42;
    *((_WORD *)v115 + 33) = 42;
    v192 = 0;
    goto LABEL_97;
  }
LABEL_205:
  v25 = v197;
LABEL_98:
  v234 = 0;
  v49 = 0;
  v211 = 0;
  v205 = *((_WORD *)v220 + 33) == 42
      && ((v88 = v220[64], v88 == 1) || v88 == 3 && *((_WORD *)v220 + 34) == 46 && *((_WORD *)v220 + 35) == 42);
  while ( 1 )
  {
    v223 = 0LL;
    v239 = 0LL;
    v236 = 0LL;
    v218 = 0LL;
    v50 = 0;
    v222 = 0;
    v191 = 0;
    if ( v219 )
    {
      if ( *(_WORD *)v219 == 1794 )
        v107 = (struct _ERESOURCE *)(*(_QWORD *)(v219 + 104) + 64LL);
      else
        v107 = *(struct _ERESOURCE **)(v219 + 8);
      ExReleaseResourceLite(v107);
      v219 = 0LL;
    }
    v51 = v224;
    if ( v224 )
    {
      *(_OWORD *)v224 = 0LL;
      v51[4] = 0;
    }
    if ( v25 && (v25[165] & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v6 + 96) + 656LL, 0LL);
      v25[165] &= ~1u;
    }
    v235 = 0LL;
    if ( v202 )
      break;
    v52 = NtfsContinueIndexEnumeration(v6, (__int64)v38, v262, v192, &v223, (__int64)v224);
    v201 = v52 >= 0;
    if ( (int)(v52 + 0x80000000) >= 0 && v52 != -1073741275 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v52 < 0xFFFFFFED
        && v52 != -1073741802
        && v52 != -1073741807
        && (unsigned int)(v52 + 2147483643) > 1
        && v52 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v52, 0xD0542u);
      }
      goto LABEL_152;
    }
LABEL_106:
    if ( v214 && v49 )
      goto LABEL_155;
    v53 = 0LL;
    v218 = 0LL;
    v54 = (char *)&NtfsDotDotName;
    v239 = (char *)&NtfsDotDotName;
    v55 = *(_QWORD **)(v262 + 184);
    v56 = v55 + 16;
    v236 = (__int64)(v55 + 16);
    v192 = 0;
    v204 = 0;
    v57 = (volatile signed __int32 *)v195;
    v58 = *((_DWORD *)v195 + 1);
    if ( (v58 & 0x500) == 0x100 )
    {
      v50 = 2;
      v222 = 2;
      v201 = 1;
      v218 = v55[1];
      v204 = 1;
      if ( v213 == 50 )
      {
        memset(v224, 0, 0x60uLL);
        v57 = (volatile signed __int32 *)v195;
      }
      if ( (v57[1] & 0x400) == 0 )
      {
        _InterlockedOr(v57 + 1, 0x400u);
        v195 = a5;
        v60 = Entry;
        v197 = Entry;
        v53 = v218;
        v49 = v211;
        goto LABEL_114;
      }
      goto LABEL_440;
    }
    if ( (v58 & 0xA00) == 0x200 )
    {
      v50 = 4;
      v222 = 4;
      v201 = 1;
      v101 = v213;
      if ( v213 != 12 )
      {
        v102 = (_QWORD *)v195[9];
        if ( v102 )
          goto LABEL_235;
        ExAcquireFastMutex((PFAST_MUTEX)(v55[13] + 8LL));
        v102 = 0LL;
        v130 = v55 + 6;
        if ( (_QWORD *)*v130 != v130 )
        {
          while ( 1 )
          {
            if ( v102 )
            {
              v131 = (_QWORD *)v102[7];
              if ( v131 == v130 )
                break;
            }
            else
            {
              v131 = (_QWORD *)*v130;
            }
            v102 = v131 - 7;
            if ( (*((_DWORD *)v102 + 1) & 2) == 0 )
              goto LABEL_386;
          }
        }
        v102 = 0LL;
LABEL_386:
        ExReleaseFastMutex((PFAST_MUTEX)(v55[13] + 8LL));
        if ( v102 )
        {
LABEL_235:
          v103 = v102[3];
          v104 = *(_QWORD *)(v103 + 184);
          if ( *(_WORD *)v104 == 1794 )
            v105 = *(_QWORD *)(v103 + 184);
          else
            v105 = *(_QWORD *)(v104 + 184);
          if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v105 + 104) + 64LL), v193) )
          {
            *(_DWORD *)(a1 + 12) |= 0x200u;
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853404LL);
          }
          v219 = v104;
          if ( (*(_DWORD *)(v104 + 4) & 8) == 0 )
          {
            if ( *(_WORD *)v104 == 1794 )
              v125 = (struct _ERESOURCE *)(*(_QWORD *)(v104 + 104) + 64LL);
            else
              v125 = *(struct _ERESOURCE **)(v104 + 8);
            ExReleaseResourceLite(v125);
            v219 = 0LL;
            if ( *(_WORD *)v104 == 1794 )
              v126 = v104;
            else
              v126 = *(_QWORD *)(v104 + 184);
            if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v126 + 104) + 64LL), v193) )
            {
              *(_DWORD *)(a1 + 12) |= 0x200u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853417LL);
            }
            v219 = v104;
            if ( (*(_DWORD *)(v104 + 4) & 8) == 0 )
              NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v104, 0LL, 0LL);
            ExConvertExclusiveToSharedLite((PERESOURCE)(*(_QWORD *)(v104 + 104) + 64LL));
          }
          if ( v193 )
          {
            if ( (unsigned int)(v101 - 60) > 0x15 || (v106 = 3932169, !_bittest(&v106, v101 - 60)) )
            {
              NtfsReleaseVcb(a1, a3);
              v193 = 0;
              *(_DWORD *)(a1 + 12) &= ~0x200u;
            }
          }
          v218 = *(_QWORD *)(v104 + 8);
          v56 = (_QWORD *)(v104 + 128);
          v204 = 1;
        }
        else
        {
          v56 = VirtualAddress;
        }
        v236 = (__int64)v56;
      }
      if ( v101 == 50 )
        memset(v224, 0, 0x60uLL);
      if ( (*((_DWORD *)v195 + 1) & 0x800) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v195 + 1, 0x800u);
        v195 = a5;
        v60 = Entry;
        v197 = Entry;
        v53 = v218;
        v49 = v211;
        goto LABEL_114;
      }
LABEL_440:
      v195 = a5;
      v60 = Entry;
      v197 = Entry;
      v53 = v218;
      v49 = v211;
      goto LABEL_114;
    }
    if ( v201 )
    {
      v53 = *(_QWORD *)v223;
      v218 = *(_QWORD *)v223;
      v54 = (char *)(v223 + 16);
      v239 = (char *)(v223 + 16);
      v59 = *(unsigned __int16 *)(v223 + 10);
      if ( v59 < 0x42 || (v50 = 2 * *(unsigned __int8 *)(v223 + 80), v222 = v50, v50 != v59 - 66) )
      {
        v143 = v197;
        if ( v197 && (*((_BYTE *)v197 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          v143[165] &= ~1u;
          v57 = (volatile signed __int32 *)v195;
        }
        NtfsAttachRepairInfo_IndexOffset(a1, v190, v262, *((_QWORD *)v57 + 17), 0LL, 0LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xD061Bu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v262 + 184) + 8, *(_QWORD *)(v262 + 184), 853531LL);
      }
      v56 = (_QWORD *)(v223 + 24);
      v236 = v223 + 24;
      v192 = 1;
      if ( (unsigned int)v53 < 0x10 )
        goto LABEL_248;
    }
    v60 = v197;
LABEL_114:
    if ( !v201 )
    {
      if ( v49 )
      {
        v25 = v197;
LABEL_155:
        Status = 0;
        v5 = v217;
        v23 = v195;
        v24 = a2;
      }
      else if ( v198 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0xD0652u);
        Status = -1073741809;
        v23 = a5;
        v195 = a5;
        v25 = Entry;
        v5 = v217;
        v24 = a2;
      }
      else
      {
        Status = -2147483642;
        v23 = a5;
        v195 = a5;
        v25 = Entry;
        v5 = v217;
        v24 = a2;
      }
      goto LABEL_37;
    }
    if ( (v54[65] & 3) == 2 )
    {
      if ( v60 )
      {
        v76 = v60;
        v230 = 0;
        if ( (v60[330] & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          v76[165] &= ~1u;
        }
        if ( *((_QWORD *)v76 + 44) )
        {
          ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v76 + 44) + 28LL));
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          v132 = *((_QWORD *)v76 + 44);
          if ( *(_WORD *)v132 == 1794 )
            v133 = (struct _ERESOURCE *)(*(_QWORD *)(v132 + 104) + 64LL);
          else
            v133 = *(struct _ERESOURCE **)(v132 + 8);
          ExReleaseResourceLite(v133);
          *((_QWORD *)v76 + 44) = 0LL;
          v195 = a5;
          v197 = Entry;
          v53 = v218;
        }
        for ( i = 0; ; ++i )
        {
          v230 = i;
          if ( i >= (unsigned __int16)v76[164] )
            break;
          v78 = (unsigned __int64)i << 6;
          v79 = *(void **)(v78 + *((_QWORD *)v76 + 12));
          if ( v79 )
          {
            CcUnpinData(v79);
            *(_QWORD *)(v78 + *((_QWORD *)v76 + 12)) = 0LL;
          }
        }
        v80 = (void *)*((_QWORD *)v76 + 2);
        if ( v80 )
        {
          CcUnpinData(v80);
          *((_QWORD *)v76 + 2) = 0LL;
        }
        v81 = (void *)*((_QWORD *)v76 + 5);
        if ( v81 )
        {
          CcUnpinData(v81);
          *((_QWORD *)v76 + 5) = 0LL;
        }
        v82 = (void *)*((_QWORD *)v76 + 9);
        if ( v82 )
        {
          CcUnpinData(v82);
          *((_QWORD *)v76 + 9) = 0LL;
        }
        memset(v76, 0, 0x58uLL);
        v83 = (char *)v197;
      }
      else
      {
        v83 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
        v197 = v83;
        Entry = v83;
        memset(v83 + 88, 0, 0x118uLL);
        memset(v83, 0, 0x58uLL);
        *((_QWORD *)v83 + 12) = v83 + 112;
        *((_WORD *)v83 + 164) = 3;
      }
      if ( v205 )
        goto LABEL_256;
      v235 = v54;
      v23 = v195;
      v54 = NtfsRetrieveOtherFileName(a1, v195, (__int64 *)v262, v223, (PVOID *)v83, v215, &v191, 0LL);
      v239 = v54;
      if ( !v54 )
      {
        if ( v191 )
        {
          v24 = a2;
          if ( !*(_QWORD *)(a2 + 56) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853675LL);
          Status = 0;
          v25 = v197;
          v5 = v217;
          goto LABEL_37;
        }
LABEL_256:
        v49 = v211;
        v6 = a1;
        v25 = v197;
        v38 = v195;
        continue;
      }
      if ( (*((_DWORD *)v23 + 1) & 4) != 0 )
      {
        QueryFileName = NtfsGetQueryFileName((__int64)v23);
        v92 = *(_QWORD *)(a3 + 784);
        v251 = 0LL;
        v250 = 0LL;
        WORD1(v251) = 2 * *(unsigned __int8 *)(QueryFileName + 64);
        LOWORD(v251) = WORD1(v251);
        *((_QWORD *)&v251 + 1) = QueryFileName + 66;
        WORD1(v250) = 2 * (unsigned __int8)v54[64];
        LOWORD(v250) = WORD1(v250);
        *((_QWORD *)&v250 + 1) = v54 + 66;
        if ( !(unsigned __int8)FsRtlIsNameInUnUpcasedExpression(&v251, &v250, v196, v92) )
        {
LABEL_219:
          v50 = 2 * (unsigned __int8)v54[64];
          v222 = v50;
          goto LABEL_116;
        }
        v49 = v211;
      }
      else
      {
        v137 = NtfsGetQueryFileName((__int64)v23);
        v138 = *(const WCHAR **)(a3 + 784);
        ConstantNameA = 0LL;
        ConstantNameB = 0LL;
        v139 = 2 * *(unsigned __int8 *)(v137 + 64);
        ConstantNameA.MaximumLength = v139;
        ConstantNameA.Length = v139;
        v140 = (const void *)(v137 + 66);
        ConstantNameA.Buffer = (PWCH)(v137 + 66);
        v141 = 2 * (unsigned __int8)v54[64];
        ConstantNameB.MaximumLength = v141;
        ConstantNameB.Length = v141;
        ConstantNameB.Buffer = (PWCH)(v54 + 66);
        if ( v196 )
          v142 = FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, v196, v138);
        else
          v142 = v139 == v141 && !memcmp(v140, v54 + 66, v139);
        if ( !v142 )
          goto LABEL_219;
        v49 = v211;
      }
LABEL_248:
      v6 = a1;
      v25 = v197;
      v38 = v195;
      continue;
    }
LABEL_116:
    v61 = v229 - v211;
    v233 = v229 - v211;
    if ( v211 && (v50 + v206 > v61 || v229 < v211) )
    {
      Status = 0;
      v25 = v197;
      v5 = v217;
      v23 = v195;
      v24 = a2;
      goto LABEL_37;
    }
    v62 = v206;
    v227 = (char *)(v211 + v206);
    memset((char *)v240 + *(_QWORD *)(a2 + 56), 0, (size_t)&v227[-*(_QWORD *)(a2 + 56)]);
    if ( v61 < v50 + v62 )
      v63 = v61 - v206;
    else
      v63 = v50;
    v221 = v63;
    memmove(&v227[(_QWORD)v240], v54 + 66, v63);
    v64 = (char *)v240 + v211;
    v227 = v64;
    v65 = v64;
    v237 = v64;
    if ( v213 == 79 )
    {
      if ( (v54[65] & 3) == 1 )
      {
        v84 = v223;
        v245 = v223;
        *(_OWORD *)v249 = 0LL;
        if ( v197 )
        {
          v85 = v197;
          v228 = 0;
          if ( (*((_BYTE *)v197 + 330) & 1) != 0 )
          {
            ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            v85[165] &= ~1u;
          }
          if ( *((_QWORD *)v85 + 44) )
          {
            ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v85 + 44) + 28LL));
            ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            v146 = *((_QWORD *)v85 + 44);
            if ( *(_WORD *)v146 == 1794 )
              v147 = (struct _ERESOURCE *)(*(_QWORD *)(v146 + 104) + 64LL);
            else
              v147 = *(struct _ERESOURCE **)(v146 + 8);
            ExReleaseResourceLite(v147);
            *((_QWORD *)v85 + 44) = 0LL;
            v195 = a5;
            v64 = v227;
            v197 = Entry;
            v53 = v218;
          }
          v86 = 0;
          v228 = 0;
          while ( v86 < (unsigned __int16)v85[164] )
          {
            v244 = (unsigned __int64)v86 << 6;
            v87 = *(void **)(v244 + *((_QWORD *)v85 + 12));
            if ( v87 )
            {
              CcUnpinData(v87);
              *(_QWORD *)(v244 + *((_QWORD *)v85 + 12)) = 0LL;
            }
            v228 = ++v86;
          }
          v93 = (void *)*((_QWORD *)v85 + 2);
          if ( v93 )
          {
            CcUnpinData(v93);
            *((_QWORD *)v85 + 2) = 0LL;
          }
          v94 = (void *)*((_QWORD *)v85 + 5);
          if ( v94 )
          {
            CcUnpinData(v94);
            *((_QWORD *)v85 + 5) = 0LL;
          }
          v95 = (void *)*((_QWORD *)v85 + 9);
          if ( v95 )
          {
            CcUnpinData(v95);
            *((_QWORD *)v85 + 9) = 0LL;
          }
          memset(v85, 0, 0x58uLL);
          v84 = v245;
          v96 = (char *)v197;
        }
        else
        {
          v96 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
          v197 = v96;
          Entry = v96;
          memset(v96 + 88, 0, 0x118uLL);
          memset(v96, 0, 0x58uLL);
          *((_QWORD *)v96 + 12) = v96 + 112;
          *((_WORD *)v96 + 164) = 3;
        }
        v249[0] = v195[17];
        v249[1] = 0LL;
        v97 = v235;
        if ( v235 )
        {
          v99 = a1;
        }
        else
        {
          v98 = v84;
          v99 = a1;
          v97 = NtfsRetrieveOtherFileName(a1, v195, (__int64 *)v262, v98, (PVOID *)v96, v215, &v191, (PVOID **)v249);
        }
        if ( v97 )
        {
          if ( (unsigned __int8)v97[64] > 0xCu )
          {
            if ( (v96[330] & 1) != 0 )
            {
              ExReleasePushLockEx(*(_QWORD *)(v99 + 96) + 656LL, 0LL);
              *((_WORD *)v96 + 165) &= ~1u;
            }
            NtfsAttachRepairInfo_IndexOffset(v99, v190, v262, v249[0], 0LL, 0LL, v249[1]);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v99, 0xC0000102, 0xD0A0Fu);
            NtfsRaiseStatusInternal(v99, -1073741566, *(_QWORD *)(v262 + 184) + 8, *(_QWORD *)(v262 + 184), 854543LL);
          }
          v100 = 2 * v97[64];
          v64[80] = v100;
          memmove(v64 + 82, v97 + 66, v100);
        }
        else if ( v191 )
        {
          v24 = a2;
          if ( !*(_QWORD *)(a2 + 56) )
            NtfsRaiseStatusInternal(v99, -1073741608, 0, 0, 853886LL);
          Status = 0;
          v25 = v197;
          v5 = v217;
          v23 = v195;
          goto LABEL_37;
        }
      }
    }
    else if ( v213 != 78 )
    {
      switch ( v213 )
      {
        case 1:
          goto LABEL_135;
        case 2:
          goto LABEL_132;
        case 3:
          goto LABEL_264;
        case 12:
          *((_DWORD *)v64 + 2) = v50;
          goto LABEL_142;
        case 37:
          *((_QWORD *)v64 + 12) = v53;
LABEL_264:
          if ( (v54[65] & 3) != 1 )
            goto LABEL_132;
          v108 = v223;
          *(_OWORD *)v248 = 0LL;
          v109 = (char *)v197;
          if ( v197 )
          {
            v110 = a1;
            NtfsReinitializeIndexContext(a1, (__int64)v197);
          }
          else
          {
            v109 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
            v197 = v109;
            Entry = v109;
            memset(v109 + 88, 0, 0x118uLL);
            memset(v109, 0, 0x58uLL);
            *((_QWORD *)v109 + 12) = v109 + 112;
            *((_WORD *)v109 + 164) = 3;
            v110 = a1;
          }
          v248[0] = v195[17];
          v248[1] = 0LL;
          v111 = v235;
          if ( v235 )
          {
            v113 = v262;
          }
          else
          {
            v112 = v108;
            v113 = v262;
            v111 = NtfsRetrieveOtherFileName(
                     v110,
                     v195,
                     (__int64 *)v262,
                     v112,
                     (PVOID *)v109,
                     v215,
                     &v191,
                     (PVOID **)v248);
          }
          if ( v111 )
          {
            if ( (unsigned __int8)v111[64] > 0xCu )
            {
              if ( (v109[330] & 1) != 0 )
              {
                ExReleasePushLockEx(*(_QWORD *)(v110 + 96) + 656LL, 0LL);
                *((_WORD *)v109 + 165) &= ~1u;
              }
              NtfsAttachRepairInfo_IndexOffset(v110, v190, v113, v248[0], 0LL, 0LL, v248[1]);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v110, 0xC0000102, 0xD0A0Fu);
              NtfsRaiseStatusInternal(v110, -1073741566, *(_QWORD *)(v113 + 184) + 8, *(_QWORD *)(v113 + 184), 854543LL);
            }
            v114 = 2 * v111[64];
            v64[68] = v114;
            memmove(v64 + 70, v111 + 66, v114);
          }
          else if ( v191 )
          {
            v24 = a2;
            if ( !*(_QWORD *)(a2 + 56) )
              NtfsRaiseStatusInternal(v110, -1073741608, 0, 0, 854053LL);
            Status = 0;
            v25 = v197;
            v5 = v217;
            v23 = v195;
            goto LABEL_37;
          }
          goto LABEL_132;
        case 38:
          *((_QWORD *)v64 + 9) = v53;
          goto LABEL_132;
        case 50:
          *((_QWORD *)v64 + 1) = *v56;
          *((_QWORD *)v64 + 2) = v56[3];
          v127 = v56[6] & 0x5AFFB7;
          v128 = (int *)(v64 + 56);
          *((_DWORD *)v64 + 14) = v127;
          if ( v204 )
          {
            *((_QWORD *)v227 + 3) = v56[1];
            v64 = v227;
            *((_QWORD *)v227 + 4) = v56[2];
            v127 = *v128;
            v195 = a5;
            v197 = Entry;
            v53 = v218;
          }
          else
          {
            *((_QWORD *)v64 + 3) = v56[1];
            *((_QWORD *)v64 + 4) = v56[2];
          }
          if ( (v56[6] & 0x30000000) != 0 )
          {
            v127 |= 0x10u;
            *v128 = v127;
          }
          if ( !v127 )
            *v128 = 128;
          *((_DWORD *)v64 + 15) = v50;
          *((_QWORD *)v64 + 5) = v56[5];
          *((_QWORD *)v64 + 6) = v56[4];
          *((_QWORD *)v64 + 8) = v53;
          v129 = (char *)v224;
          *((_DWORD *)v64 + 22) = *(_DWORD *)v224;
          *(_OWORD *)(v64 + 72) = *(_OWORD *)(v129 + 4);
          goto LABEL_142;
        case 60:
          goto LABEL_124;
        case 63:
          if ( (v54[65] & 3) != 1 )
            goto LABEL_124;
          v117 = v223;
          *(_OWORD *)v246 = 0LL;
          if ( v197 )
          {
            v118 = a1;
            NtfsReinitializeIndexContext(a1, (__int64)v197);
          }
          else
          {
            v134 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
            v197 = v134;
            Entry = v134;
            memset(v134 + 88, 0, 0x118uLL);
            memset(v134, 0, 0x58uLL);
            *((_QWORD *)v134 + 12) = v134 + 112;
            *((_WORD *)v134 + 164) = 3;
            v118 = a1;
          }
          v246[0] = v195[17];
          v246[1] = 0LL;
          v119 = v235;
          if ( v235 )
          {
            v23 = v195;
          }
          else
          {
            v120 = v117;
            v23 = v195;
            v119 = NtfsRetrieveOtherFileName(
                     v118,
                     v195,
                     (__int64 *)v262,
                     v120,
                     (PVOID *)v197,
                     v215,
                     &v191,
                     (PVOID **)v246);
          }
          if ( v119 )
          {
            if ( (unsigned __int8)v119[64] > 0xCu )
            {
              v148 = v197;
              if ( (*((_BYTE *)v197 + 330) & 1) != 0 )
              {
                ExReleasePushLockEx(*(_QWORD *)(v118 + 96) + 656LL, 0LL);
                v148[165] &= ~1u;
              }
              NtfsAttachRepairInfo_IndexOffset(v118, v190, v262, v246[0], 0LL, 0LL, v246[1]);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v118, 0xC0000102, 0xD0A0Fu);
              NtfsRaiseStatusInternal(v118, -1073741566, *(_QWORD *)(v262 + 184) + 8, *(_QWORD *)(v262 + 184), 854543LL);
            }
            v144 = 2 * v119[64];
            v64[88] = v144;
            memmove(v64 + 90, v119 + 66, v144);
          }
          else if ( v191 )
          {
            if ( !*(_QWORD *)(a2 + 56) )
              NtfsRaiseStatusInternal(v118, -1073741608, 0, 0, 853807LL);
            Status = 0;
            v25 = v197;
            v5 = v217;
            v24 = a2;
            goto LABEL_37;
          }
LABEL_124:
          *((_QWORD *)v64 + 10) = 0LL;
          *((_QWORD *)v64 + 9) = v53;
          goto LABEL_125;
        case 80:
          goto LABEL_404;
        case 81:
          if ( (v54[65] & 3) != 1 )
            goto LABEL_404;
          v121 = v223;
          *(_OWORD *)v247 = 0LL;
          if ( v197 )
          {
            v122 = a1;
            NtfsReinitializeIndexContext(a1, (__int64)v197);
          }
          else
          {
            v135 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
            v197 = v135;
            Entry = v135;
            memset(v135 + 88, 0, 0x118uLL);
            memset(v135, 0, 0x58uLL);
            *((_QWORD *)v135 + 12) = v135 + 112;
            *((_WORD *)v135 + 164) = 3;
            v122 = a1;
          }
          v247[0] = v195[17];
          v247[1] = 0LL;
          v123 = v235;
          if ( v235 )
          {
            v23 = v195;
          }
          else
          {
            v124 = v121;
            v23 = v195;
            v123 = NtfsRetrieveOtherFileName(
                     v122,
                     v195,
                     (__int64 *)v262,
                     v124,
                     (PVOID *)v197,
                     v215,
                     &v191,
                     (PVOID **)v247);
          }
          if ( v123 )
          {
            if ( (unsigned __int8)v123[64] > 0xCu )
            {
              v149 = v197;
              if ( (*((_BYTE *)v197 + 330) & 1) != 0 )
              {
                ExReleasePushLockEx(*(_QWORD *)(v122 + 96) + 656LL, 0LL);
                v149[165] &= ~1u;
              }
              NtfsAttachRepairInfo_IndexOffset(v122, v190, v262, v247[0], 0LL, 0LL, v247[1]);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v122, 0xC0000102, 0xD0A0Fu);
              NtfsRaiseStatusInternal(v122, -1073741566, *(_QWORD *)(v262 + 184) + 8, *(_QWORD *)(v262 + 184), 854543LL);
            }
            v145 = 2 * v123[64];
            v64[96] = v145;
            memmove(v64 + 98, v123 + 66, v145);
          }
          else if ( v191 )
          {
            if ( !*(_QWORD *)(a2 + 56) )
              NtfsRaiseStatusInternal(v122, -1073741608, 0, 0, 853965LL);
            Status = 0;
            v25 = v197;
            v5 = v217;
            v24 = a2;
            goto LABEL_37;
          }
LABEL_404:
          *((_QWORD *)v64 + 9) = v53;
          *((_QWORD *)v64 + 11) = 0LL;
          *((_QWORD *)v64 + 10) = v53;
LABEL_125:
          if ( (v56[6] & 0x400) == 0 )
            goto LABEL_132;
          *((_DWORD *)v64 + 17) = *((_DWORD *)v56 + 13);
          if ( (v56[6] & 0x40000) == 0 || !(_DWORD)v53 )
            goto LABEL_132;
          v38 = v195;
          v6 = a1;
          if ( !(unsigned __int8)NtfsQueryDirectoryGetEaSize(
                                   a1,
                                   a3,
                                   v262,
                                   (_DWORD)v195,
                                   v219,
                                   (__int64)&v218,
                                   (__int64)v56,
                                   (__int64)&Entry,
                                   (__int64)v199,
                                   (__int64)(v64 + 64)) )
            goto LABEL_129;
          goto LABEL_209;
        default:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 0xD08DBu);
          Status = -1073741821;
          v23 = a5;
          v195 = a5;
          v25 = Entry;
          v5 = v217;
          v24 = a2;
          goto LABEL_37;
      }
    }
    *((_QWORD *)v64 + 9) = v53;
    if ( (v56[6] & 0x400) != 0 )
    {
      *((_DWORD *)v64 + 17) = *((_DWORD *)v56 + 13);
      if ( (v56[6] & 0x40000) != 0 )
      {
        if ( (_DWORD)v53 )
        {
          v38 = v195;
          v6 = a1;
          if ( !(unsigned __int8)NtfsQueryDirectoryGetEaSize(
                                   a1,
                                   a3,
                                   v262,
                                   (_DWORD)v195,
                                   v219,
                                   (__int64)&v218,
                                   (__int64)v56,
                                   (__int64)&Entry,
                                   (__int64)v199,
                                   (__int64)(v64 + 64)) )
          {
LABEL_129:
            v202 = 1;
            v208 = 1;
            v192 = 0;
            v25 = Entry;
            v197 = Entry;
            v49 = v211;
            continue;
          }
LABEL_209:
          v197 = Entry;
        }
      }
    }
LABEL_132:
    if ( (v56[6] & 0x400) != 0 )
    {
      if ( (unsigned int)(v213 - 60) > 0x15 || (v89 = 3932169, !_bittest(&v89, v213 - 60)) )
        *((_DWORD *)v64 + 16) = *((_DWORD *)v56 + 13);
    }
    else
    {
      v66 = *((unsigned __int16 *)v56 + 26);
      *((_DWORD *)v64 + 16) = v66;
      if ( *((_WORD *)v56 + 26) )
      {
        if ( *((unsigned __int16 *)v56 + 27) <= 4u )
          v90 = 4;
        else
          v90 = *((unsigned __int16 *)v56 + 27);
        *((_DWORD *)v64 + 16) = v90 + v66;
      }
    }
    v65 = v237;
LABEL_135:
    *((_QWORD *)v64 + 1) = *v56;
    *((_QWORD *)v64 + 2) = v56[3];
    v225 = 0;
    v67 = *((_DWORD *)v56 + 12);
    v68 = v67 & 0x5AFFB7;
    v225 = v67 & 0x5AFFB7;
    if ( (v67 & 0x30000000) != 0 )
    {
      v68 = v67 & 0x5AFFA7 | 0x10;
      v225 = v68;
    }
    if ( !v68 )
      v68 = 128;
    v225 = v68;
    *((_DWORD *)v64 + 14) = v68;
    v69 = v204 == 0;
    *((_QWORD *)v65 + 3) = v56[1];
    *((_QWORD *)v65 + 4) = v56[2];
    if ( !v69 )
    {
      v195 = a5;
      v64 = v227;
      v197 = Entry;
    }
    *((_DWORD *)v64 + 15) = v50;
    *((_QWORD *)v64 + 5) = v56[5];
    *((_QWORD *)v64 + 6) = v56[4];
LABEL_142:
    if ( v233 < v50 + v206 )
    {
      Status = -2147483643;
      v70 = a5;
      v195 = a5;
      v197 = Entry;
    }
    else
    {
      v70 = v195;
    }
    v71 = v215;
    if ( v215 && v56 != (_QWORD *)(*(_QWORD *)(v262 + 184) + 128LL) && *(_DWORD *)v223 == *((_DWORD *)v70 + 44) )
    {
      ExAcquirePushLockSharedEx(a3 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v71 + 28));
      ExReleasePushLockEx(a3 + 656, 0LL);
      v6 = a1;
      NtfsReleaseFcbEx(a1, v215, 0);
      v215 = 0LL;
      v38 = a5;
      v195 = a5;
      v25 = Entry;
      v197 = Entry;
    }
    else
    {
      v6 = a1;
      v25 = v197;
      v38 = v195;
    }
    v72 = v211;
    *(_DWORD *)((char *)v240 + v234) = v211 - v234;
    v73 = v221;
    *(_QWORD *)(a2 + 56) = v206 + v221 + ((*(_QWORD *)(a2 + 56) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( Status < 0 )
    {
      v5 = v217;
      v23 = v195;
      v24 = a2;
      goto LABEL_37;
    }
    v234 = v72;
    v49 = ((v73 + v206 + 7) & 0xFFFFFFF8) + v72;
    v211 = v49;
  }
  if ( v208 )
    v74 = v38[21] + 16LL;
  else
    v74 = (__int64)v220;
  restarted = NtfsRestartIndexEnumeration(v6, (__int64)v38, v262, v74, v196, v192, &v223, v215, (__int64)v224);
  v201 = restarted >= 0;
  v52 = 0;
  if ( restarted != -1073741275 )
    v52 = restarted;
  v202 = 0;
  v208 = 0;
  if ( v52 >= 0 )
    goto LABEL_106;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v52 < 0xFFFFFFED
    && v52 != -1073741802
    && v52 != -1073741807
    && (unsigned int)(v52 + 2147483643) > 1
    && v52 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v52, 0xD052Fu);
  }
LABEL_152:
  Status = v52;
  v23 = a5;
  v195 = a5;
  v25 = Entry;
  v5 = v217;
  v24 = a2;
LABEL_37:
  v26 = a1;
  v27 = *(_QWORD *)(a1 + 136);
  if ( a1 != v27 && *(_BYTE *)(a1 + 28) == 3 )
    v27 = a1;
  v28 = *(_DWORD *)(v27 + 20);
  if ( v28 < 0 )
    NtfsRaiseStatusInternal(a1, v28, 0, 0, 0LL);
  if ( Status < 0 && *(_DWORD *)(v27 + 24) )
    NtfsRaiseStatusInternal(a1, Status, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v159 = *(_DWORD *)(v27 + 20);
    if ( v159 < 0 )
      NtfsRaiseStatusInternal(a1, v159, 0, 0, 0LL);
    v26 = a1;
  }
  if ( Status >= 0 || (unsigned int)(Status + 2147483643) <= 1 || Status == -1073741809 )
  {
    v29 = *(_QWORD *)(v262 + 184);
    v30 = *(_QWORD *)(v5 + 48);
    v31 = *(_QWORD *)(v29 + 104);
    v32 = *(_WORD *)(v31 + 4);
    if ( v23
      && (*((_DWORD *)v23 + 1) & 0x40) == 0
      && ((dword_140099DC4 & 1) == 0 || (v32 & 6) != 0 || (*(_DWORD *)(v29 + 4) & 0x10) != 0) )
    {
      v260 = MEMORY[0xFFFFF78000000014];
      v33 = *(_QWORD *)(v29 + 104);
      if ( (*(_WORD *)(v33 + 4) & 7) == 0 )
        goto LABEL_52;
      _m_prefetchw((const void *)(v33 + 4));
      v34 = *(_WORD *)(v33 + 4);
      do
      {
        v35 = v34;
        v34 = _InterlockedCompareExchange16((volatile signed __int16 *)(v33 + 4), v34 & 0xFFF8, v34);
      }
      while ( v35 != v34 );
      if ( (v34 & 7) != 0 )
      {
        v36 = v260;
        if ( (v34 & 2) != 0 )
          *(_QWORD *)(v29 + 136) = v260;
        if ( (v34 & 4) != 0 )
          *(_QWORD *)(v29 + 144) = v260;
        if ( (v34 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v34 & 6) != 0 || (*(_DWORD *)(v29 + 4) & 0x10) != 0) )
          *(_QWORD *)(v29 + 192) = v260;
      }
      else
      {
LABEL_52:
        v36 = v260;
      }
      if ( (v32 & 1) == 0 )
LABEL_54:
        *(_QWORD *)(v29 + 192) = v36;
    }
    else if ( (*(_WORD *)(v31 + 4) & 7) != 0 )
    {
      _m_prefetchw((const void *)(v31 + 4));
      v157 = *(_WORD *)(v31 + 4);
      do
      {
        v158 = v157;
        v157 = _InterlockedCompareExchange16((volatile signed __int16 *)(v31 + 4), v157 & 0xFFF8, v157);
      }
      while ( v158 != v157 );
      if ( (v157 & 7) != 0 )
      {
        v36 = MEMORY[0xFFFFF78000000014];
        if ( (v157 & 2) != 0 )
          *(_QWORD *)(v29 + 136) = MEMORY[0xFFFFF78000000014];
        if ( (v157 & 4) != 0 )
          *(_QWORD *)(v29 + 144) = v36;
        if ( (v157 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v157 & 6) != 0 || (*(_DWORD *)(v29 + 4) & 0x10) != 0) )
          goto LABEL_54;
      }
    }
    *(_DWORD *)(v30 + 80) |= 0x80000u;
    v23 = a5;
    v195 = a5;
    v25 = Entry;
  }
  if ( v193 )
  {
    NtfsReleaseVcb(v26, a3);
    v26 = a1;
    *(_DWORD *)(a1 + 12) &= ~0x200u;
  }
  if ( v25 )
  {
    if ( (v25[165] & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v26 + 96) + 656LL, 0LL);
      v25[165] &= ~1u;
      v26 = a1;
    }
    if ( *((_QWORD *)v25 + 44) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v26 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v25 + 44) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v186 = *((_QWORD *)v25 + 44);
      if ( *(_WORD *)v186 == 1794 )
        v187 = (struct _ERESOURCE *)(*(_QWORD *)(v186 + 104) + 64LL);
      else
        v187 = *(struct _ERESOURCE **)(v186 + 8);
      ExReleaseResourceLite(v187);
      *((_QWORD *)v25 + 44) = 0LL;
      v23 = a5;
      v195 = a5;
      v25 = Entry;
    }
    for ( j = 0; j < (unsigned __int16)v25[164]; ++j )
    {
      v176 = (unsigned __int64)j << 6;
      v177 = *(void **)(v176 + *((_QWORD *)v25 + 12));
      if ( v177 )
      {
        CcUnpinData(v177);
        *(_QWORD *)(v176 + *((_QWORD *)v25 + 12)) = 0LL;
      }
    }
    v178 = (char *)*((_QWORD *)v25 + 12);
    if ( v178 != (char *)(v25 + 56) )
      ExFreePoolWithTag(v178, 0);
    v179 = (void *)*((_QWORD *)v25 + 2);
    if ( v179 )
    {
      CcUnpinData(v179);
      *((_QWORD *)v25 + 2) = 0LL;
    }
    v180 = (void *)*((_QWORD *)v25 + 5);
    if ( v180 )
    {
      CcUnpinData(v180);
      *((_QWORD *)v25 + 5) = 0LL;
    }
    v181 = (void *)*((_QWORD *)v25 + 9);
    if ( v181 )
    {
      CcUnpinData(v181);
      *((_QWORD *)v25 + 9) = 0LL;
    }
    ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, v25);
  }
  if ( v219 )
  {
    if ( *(_WORD *)v219 == 1794 )
      v189 = (struct _ERESOURCE *)(*(_QWORD *)(v219 + 104) + 64LL);
    else
      v189 = *(struct _ERESOURCE **)(v219 + 8);
    ExReleaseResourceLite(v189);
  }
  v163 = v215;
  if ( v215 )
  {
    ExAcquirePushLockSharedEx(a3 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v163 + 28));
    ExReleasePushLockEx(a3 + 656, 0LL);
    v164 = a1;
    NtfsReleaseFcbEx(a1, v215, 0);
    v23 = a5;
    v195 = a5;
  }
  else
  {
    v164 = a1;
  }
  if ( v199[0] )
    NtfsReleaseFcbEx(v164, *(_QWORD *)(v262 + 184), 0);
  v165 = v23[17];
  if ( v165 )
  {
    if ( (*(_BYTE *)(v165 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v164 + 96) + 656LL, 0LL);
      *(_WORD *)(v165 + 330) &= ~1u;
    }
    if ( *(_QWORD *)(v165 + 352) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v164 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v165 + 352) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(v164 + 96) + 656LL, 0LL);
      v182 = *(_QWORD *)(v165 + 352);
      if ( *(_WORD *)v182 == 1794 )
        v183 = (struct _ERESOURCE *)(*(_QWORD *)(v182 + 104) + 64LL);
      else
        v183 = *(struct _ERESOURCE **)(v182 + 8);
      ExReleaseResourceLite(v183);
      *(_QWORD *)(v165 + 352) = 0LL;
      v195 = a5;
    }
    for ( k = 0; k < *(unsigned __int16 *)(v165 + 328); ++k )
    {
      v167 = (unsigned __int64)k << 6;
      v168 = *(void **)(v167 + *(_QWORD *)(v165 + 96));
      if ( v168 )
      {
        CcUnpinData(v168);
        *(_QWORD *)(v167 + *(_QWORD *)(v165 + 96)) = 0LL;
      }
    }
    v169 = *(void **)(v165 + 16);
    if ( v169 )
    {
      CcUnpinData(v169);
      *(_QWORD *)(v165 + 16) = 0LL;
    }
    v170 = *(void **)(v165 + 40);
    if ( v170 )
    {
      CcUnpinData(v170);
      *(_QWORD *)(v165 + 40) = 0LL;
    }
    v171 = *(void **)(v165 + 72);
    if ( v171 )
      CcUnpinData(v171);
    memset((void *)v165, 0, 0x58uLL);
    v23 = v195;
  }
  if ( v209 )
    TxfDereferenceForDefaultReader((__int64)v23);
  if ( v210 )
  {
    FsRtlAcquireHeaderMutex(v262 + 120, v262 + 160);
    v184 = v23 + 24;
    v185 = (__int64 *)v23[24];
    if ( v185 == v23 + 24 )
    {
      *v184 = 0LL;
    }
    else
    {
      v188 = *v185;
      if ( (_QWORD *)v185[1] != v184 || *(__int64 **)(v188 + 8) != v185 )
        __fastfail(3u);
      *v184 = v188;
      *(_QWORD *)(v188 + 8) = v184;
      KeSetEvent((PRKEVENT)(v185 + 2), 0, 0);
    }
    FsRtlReleaseHeaderMutex(v262 + 120, v262 + 160);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v224 )
    ExFreePoolWithTag(v224, 0);
  if ( v23 != v243 )
    DeallocateLocalIndexCcb(v23);
  v172 = Status;
  if ( NtfsStatusDebugFlags )
  {
    v173 = Status < 0;
    if ( Status )
    {
      if ( Status != 294
        && (unsigned int)(Status - 298) > 1
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741608
        && Status != -1073741802
        && Status != -1073741807
        && (unsigned int)(Status + 2147483643) > 1
        && Status != 259 )
      {
        NtfsStatusTraceAndDebugInternal(v164, Status, 0xD09A4u);
      }
      goto LABEL_577;
    }
  }
  else
  {
LABEL_577:
    v173 = v172 < 0;
  }
  LOBYTE(v8) = !v173;
  NtfsExtendedCompleteRequestInternal(v164, v24, v172, v24 != 0, v8);
  return (unsigned int)v172;
}
