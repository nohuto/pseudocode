/*
 * XREFs of NtfsQueryDirectory
 * Callers:
 *     NtfsCommonDirectoryControl
 * Callees:
 *     AllocateLocalIndexCcb
 *     DeallocateLocalIndexCcb
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAcquireIndexCcb
 *     NtfsAcquireSharedFcb
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsCleanupAfterEnumeration
 *     NtfsCleanupIndexContext
 *     NtfsCommitCurrentTransaction
 *     NtfsContinueIndexEnumeration
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetQueryFileName
 *     NtfsMapUserBuffer
 *     NtfsPostRequest
 *     NtfsQueryDirectoryGetEaSize
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsReleaseFcbEx
 *     NtfsReleaseIndexCcb
 *     NtfsReleaseVcb
 *     NtfsRestartIndexEnumeration
 *     NtfsRetrieveOtherFileName
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsWriteUsnJournalChanges
 *     NtOfsFreeReadContext
 *     TxfDereferenceForDefaultReader
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  __int64 v6; // r13
  _QWORD *LocalIndexCcb; // rdx
  int v8; // r14d
  UNICODE_STRING *FileName; // r15
  UCHAR Flags; // bl
  char v11; // si
  char v12; // cl
  char v13; // bl
  __int64 LowPart; // r8
  bool v15; // di
  unsigned int v16; // eax
  char v17; // r10
  char v18; // bl
  unsigned int v19; // r11d
  unsigned int v20; // r9d
  __int64 v21; // rax
  BOOL v22; // ecx
  _QWORD *v23; // rsi
  _IRP *v24; // r13
  _WORD *v25; // r15
  __int64 v26; // r11
  __int64 v27; // rbx
  signed int v28; // edx
  __int64 v29; // r8
  PFILE_OBJECT FileObject; // r9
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
  WCHAR *v92; // r9
  void *v93; // rcx
  void *v94; // rcx
  void *v95; // rcx
  char *v96; // r13
  _QWORD *v97; // rdx
  char *v98; // rcx
  __int64 v99; // r9
  _LIST_ENTRY *v100; // rsi
  __int64 v101; // rax
  ULONG v102; // esi
  _QWORD *v103; // rdi
  __int64 v104; // rax
  __int64 v105; // r15
  __int64 v106; // rcx
  int v107; // ecx
  _ERESOURCE *v108; // rcx
  __int64 v109; // rdi
  char *v110; // r13
  _LIST_ENTRY *v111; // rsi
  char *v112; // rdx
  __int64 v113; // r9
  __int64 v114; // rdi
  __int64 v115; // rax
  unsigned __int8 *v116; // rcx
  unsigned __int8 v117; // al
  __int64 v118; // rsi
  _LIST_ENTRY *v119; // r13
  char *v120; // rdx
  __int64 v121; // r9
  __int64 v122; // rsi
  _LIST_ENTRY *v123; // r13
  char *v124; // rdx
  __int64 v125; // r9
  _ERESOURCE *v126; // rcx
  __int64 v127; // rcx
  int v128; // ecx
  int *v129; // rdx
  char *v130; // rcx
  _QWORD *v131; // rcx
  _QWORD *v132; // rdi
  __int64 v133; // rcx
  _ERESOURCE *v134; // rcx
  char *v135; // r13
  char *v136; // r13
  _QWORD *v137; // rax
  __int64 v138; // rax
  const WCHAR *v139; // r9
  USHORT v140; // cx
  const void *v141; // r10
  USHORT v142; // ax
  char v143; // al
  _WORD *v144; // rbx
  __int64 v145; // rax
  __int64 v146; // rax
  __int64 v147; // rcx
  _ERESOURCE *v148; // rcx
  _WORD *v149; // rbx
  _WORD *v150; // rbx
  int v151; // edx
  BOOLEAN v152; // di
  int v153; // eax
  unsigned int v154; // eax
  void *v155; // rcx
  volatile signed __int32 *v156; // rcx
  _DWORD *v157; // rax
  signed __int16 v158; // ax
  signed __int16 v159; // tt
  signed int v160; // edx
  int v161; // eax
  _QWORD *v162; // rcx
  PWCH Buffer; // rax
  __int64 v164; // rdi
  _LIST_ENTRY *v165; // r15
  __int64 v166; // rbx
  unsigned int k; // edi
  unsigned __int64 v168; // rsi
  void *v169; // rcx
  void *v170; // rcx
  void *v171; // rcx
  void *v172; // rcx
  NTSTATUS v173; // ebx
  bool v174; // sf
  unsigned int j; // edi
  unsigned __int64 v177; // rbx
  void *v178; // rcx
  char *v179; // rcx
  void *v180; // rcx
  void *v181; // rcx
  void *v182; // rcx
  __int64 v183; // rcx
  _ERESOURCE *v184; // rcx
  _QWORD *v185; // rax
  __int64 *v186; // rcx
  __int64 v187; // rcx
  _ERESOURCE *v188; // rcx
  __int64 v189; // rdx
  _ERESOURCE *v190; // rcx
  int v191; // [rsp+20h] [rbp-268h]
  char v192; // [rsp+51h] [rbp-237h] BYREF
  char v193; // [rsp+52h] [rbp-236h]
  BOOLEAN v194; // [rsp+53h] [rbp-235h]
  char v195; // [rsp+54h] [rbp-234h]
  _QWORD *v196; // [rsp+58h] [rbp-230h]
  BOOLEAN v197; // [rsp+60h] [rbp-228h]
  void *v198; // [rsp+68h] [rbp-220h]
  char v199; // [rsp+70h] [rbp-218h]
  _BYTE v200[3]; // [rsp+71h] [rbp-217h] BYREF
  NTSTATUS Status; // [rsp+74h] [rbp-214h]
  bool v202; // [rsp+78h] [rbp-210h]
  char v203; // [rsp+79h] [rbp-20Fh]
  PVOID Entry; // [rsp+80h] [rbp-208h] BYREF
  char v205; // [rsp+88h] [rbp-200h]
  char v206; // [rsp+89h] [rbp-1FFh]
  unsigned int v207; // [rsp+8Ch] [rbp-1FCh]
  char v208; // [rsp+90h] [rbp-1F8h]
  char v209; // [rsp+91h] [rbp-1F7h]
  bool v210; // [rsp+92h] [rbp-1F6h]
  char v211; // [rsp+93h] [rbp-1F5h]
  unsigned int v212; // [rsp+94h] [rbp-1F4h]
  char v213; // [rsp+98h] [rbp-1F0h]
  ULONG v214; // [rsp+9Ch] [rbp-1ECh]
  char v215; // [rsp+A0h] [rbp-1E8h]
  __int64 v216; // [rsp+A8h] [rbp-1E0h]
  char v217; // [rsp+B0h] [rbp-1D8h]
  _IO_STACK_LOCATION *v218; // [rsp+B8h] [rbp-1D0h]
  __int64 v219; // [rsp+C0h] [rbp-1C8h] BYREF
  __int64 v220; // [rsp+C8h] [rbp-1C0h]
  unsigned __int8 *v221; // [rsp+D0h] [rbp-1B8h]
  unsigned int v222; // [rsp+D8h] [rbp-1B0h]
  int v223; // [rsp+DCh] [rbp-1ACh]
  __int64 v224; // [rsp+E0h] [rbp-1A8h] BYREF
  PVOID v225; // [rsp+E8h] [rbp-1A0h]
  int v226; // [rsp+F0h] [rbp-198h]
  char *v228; // [rsp+F8h] [rbp-190h]
  unsigned int v229; // [rsp+100h] [rbp-188h]
  unsigned int Length; // [rsp+104h] [rbp-184h]
  unsigned int v231; // [rsp+108h] [rbp-180h]
  int v232; // [rsp+10Ch] [rbp-17Ch]
  int v233; // [rsp+110h] [rbp-178h]
  unsigned int v234; // [rsp+114h] [rbp-174h]
  unsigned int v235; // [rsp+118h] [rbp-170h]
  char *v236; // [rsp+120h] [rbp-168h]
  __int64 v237; // [rsp+128h] [rbp-160h]
  char *v238; // [rsp+130h] [rbp-158h]
  PVOID P; // [rsp+138h] [rbp-150h]
  char *v240; // [rsp+140h] [rbp-148h]
  PVOID v241; // [rsp+148h] [rbp-140h]
  UNICODE_STRING Name; // [rsp+150h] [rbp-138h] BYREF
  _QWORD *v243; // [rsp+160h] [rbp-128h]
  _QWORD *v244; // [rsp+168h] [rbp-120h]
  unsigned __int64 v245; // [rsp+170h] [rbp-118h]
  __int64 v246; // [rsp+178h] [rbp-110h]
  __int64 v247[2]; // [rsp+180h] [rbp-108h] BYREF
  __int64 v248[2]; // [rsp+190h] [rbp-F8h] BYREF
  __int64 v249[2]; // [rsp+1A0h] [rbp-E8h] BYREF
  __int64 v250[2]; // [rsp+1B0h] [rbp-D8h] BYREF
  UNICODE_STRING v251; // [rsp+1C0h] [rbp-C8h] BYREF
  UNICODE_STRING Expression; // [rsp+1D0h] [rbp-B8h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+1E0h] [rbp-A8h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+1F0h] [rbp-98h] BYREF
  _DWORD *v255; // [rsp+208h] [rbp-80h]
  PVOID PoolWithTag; // [rsp+210h] [rbp-78h]
  _OWORD v257[2]; // [rsp+220h] [rbp-68h] BYREF
  __int64 v258; // [rsp+240h] [rbp-48h]
  __int64 v262; // [rsp+2A8h] [rbp+20h]

  v262 = a4;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = a1;
  LocalIndexCcb = a5;
  v196 = a5;
  v244 = a5;
  v8 = 0;
  P = 0LL;
  v198 = 0LL;
  Entry = 0LL;
  v216 = 0LL;
  v220 = 0LL;
  v225 = 0LL;
  v209 = 0;
  v194 = 0;
  v211 = 0;
  v200[0] = 0;
  v210 = 0;
  v218 = CurrentStackLocation;
  FileName = CurrentStackLocation->Parameters.QueryDirectory.FileName;
  Flags = CurrentStackLocation->Flags;
  v11 = Flags & 1;
  v206 = Flags & 1;
  v12 = Flags & 2;
  v215 = Flags & 2;
  v197 = Flags & 4;
  v13 = Flags & 0x10;
  Length = CurrentStackLocation->Parameters.Read.Length;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v214 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v15 = FileName && FileName->Length;
  if ( (*(_DWORD *)(v6 + 12) & 1) == 0 )
  {
    if ( !v13 )
    {
      goto LABEL_620;
    }
    if ( v12 )
    {
      goto LABEL_4;
    }
    if ( !v15 || FsRtlDoesNameContainWildCards(FileName) )
    {
LABEL_620:
      LOBYTE(LowPart) = 1;
      Status = NtfsPostRequest((char *)v6, a2, LowPart, 0);
      v173 = Status;
      if ( NtfsStatusDebugFlags
        && Status
        && Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
        && (unsigned int)(Status - 298) > 1
        && (unsigned int)Status < 0xFFFFFFED
        && Status != STATUS_CANT_WAIT
        && Status != STATUS_MORE_PROCESSING_REQUIRED
        && Status != STATUS_END_OF_FILE
        && (unsigned int)(Status + 2147483643) > 1
        && Status != STATUS_PENDING )
      {
        NtfsStatusTraceAndDebugInternal(0LL, Status, 0xD027Du);
      }
      return (unsigned int)v173;
    }
    LocalIndexCcb = v196;
    LODWORD(LowPart) = v214;
    a4 = v262;
  }
LABEL_4:
  if ( v13 )
  {
    if ( LocalIndexCcb[10] )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xD0292u);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v6, 0xC019005A, 0xD0293u);
      }
      NtfsExtendedCompleteRequestInternal(v6, a2, -1072103334, a2 != 0LL, 0);
      return 3222863962LL;
    }
    LocalIndexCcb = AllocateLocalIndexCcb((__int64)LocalIndexCcb);
    v196 = LocalIndexCcb;
    a5 = LocalIndexCcb;
    LODWORD(LowPart) = v214;
    a4 = v262;
  }
  if ( Length >= 0x10000 )
  {
    *(_DWORD *)(v6 + 4) |= 0x2000000u;
  }
  if ( (CurrentStackLocation->FileObject->Flags & 2) == 0 && !v13 )
  {
    memset(v257, 0, sizeof(v257));
    v258 = 0LL;
    NtfsAcquireIndexCcb(a4, (__int64)LocalIndexCcb, (__int64)v257);
    v211 = 1;
    LODWORD(LowPart) = v214;
  }
  if ( (_DWORD)LowPart != 38 )
  {
    switch ( (int)LowPart )
    {
      case 1:
        v207 = 64;
        goto LABEL_12;
      case 2:
        v207 = 68;
        goto LABEL_12;
      case 3:
        v207 = 94;
        goto LABEL_12;
      case 12:
        v207 = 12;
        goto LABEL_12;
      case 37:
        v207 = 104;
        goto LABEL_12;
      case 50:
        v207 = 92;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x60uLL, 'dFtN');
        v225 = PoolWithTag;
        goto LABEL_12;
      case 60:
        v207 = 88;
        goto LABEL_12;
      case 63:
        v207 = 114;
        goto LABEL_12;
      case 78:
        break;
      case 79:
        v207 = 106;
        goto LABEL_12;
      case 80:
        v207 = 96;
        goto LABEL_12;
      case 81:
        v207 = 122;
        goto LABEL_12;
      default:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 0xD031Au);
        }
        Status = STATUS_INVALID_INFO_CLASS;
        goto LABEL_36;
    }
  }
  v207 = 80;
LABEL_12:
  if ( v13 || (v37 = (unsigned __int8 *)v196[19]) == 0LL )
  {
    v199 = 1;
    goto LABEL_14;
  }
  v199 = 0;
  if ( v15 && (v11 || v197) )
  {
LABEL_14:
    if ( !v15 )
    {
      v232 = 68;
      v157 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x44uLL, 'dFtN');
      v255 = v157;
      v221 = (unsigned __int8 *)v157;
      v42 = v262;
      *(_QWORD *)v157 = *(_QWORD *)(*(_QWORD *)(v262 + 184) + 8LL);
      v157[16] = 2752513;
      goto LABEL_67;
    }
    v16 = FileName->Length;
    if ( (unsigned __int16)v16 <= 0x1FEu )
    {
      v233 = 0;
      v17 = 1;
      v217 = 1;
      v18 = 1;
      v208 = 1;
      if ( !(_WORD)v16 || (v16 & 1) != 0 )
      {
        v208 = 0;
      }
      else
      {
        v19 = v16 >> 1;
        v20 = 0;
        v233 = 0;
        while ( v20 < v19 )
        {
          LOWORD(v222) = 0;
          v21 = FileName->Buffer[v20];
          LOWORD(v222) = v21;
          if ( (unsigned __int16)v21 <= 0xFFu
            && ((v21 & 0x80u) != 0LL ? (v22 = 1) : (v22 = (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v21) & 0xC) != 0),
                !v22)
            || (_DWORD)v21 == 58
            || (_DWORD)v21 == 92 )
          {
            v18 = 0;
            v208 = 0;
            break;
          }
          if ( (_DWORD)v21 != 46 )
          {
            v17 = 0;
          }
          v217 = v17;
          v233 = ++v20;
        }
        if ( v17 && v19 - 1 <= 1 )
        {
          v18 = 0;
          v208 = 0;
        }
        if ( v18 )
        {
          goto LABEL_66;
        }
      }
    }
    if ( v199
      || (unsigned __int16)(FileName->Length - 1) > 3u
      || (Buffer = FileName->Buffer, *Buffer != 46)
      || FileName->Length == 4 && Buffer[1] != 46 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xD035Fu);
      }
      Status = STATUS_OBJECT_NAME_INVALID;
LABEL_36:
      v23 = a5;
      v24 = a2;
      v25 = Entry;
      v196 = a5;
      goto LABEL_37;
    }
LABEL_66:
    v40 = FileName->Length;
    v41 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v40 + 66), 'dFtN');
    v255 = v41;
    v221 = (unsigned __int8 *)v41;
    memmove(v41 + 33, FileName->Buffer, (unsigned int)v40);
    v232 = v40 + 66;
    v42 = v262;
    *(_QWORD *)v41 = *(_QWORD *)(*(_QWORD *)(v262 + 184) + 8LL);
    v41[32] = (unsigned __int8)(v40 >> 1);
LABEL_67:
    if ( !v199 && v197 )
    {
      P = v221;
      v39 = 0;
      v195 = 0;
      v38 = v196;
      goto LABEL_77;
    }
    Name = 0LL;
    v43 = (volatile signed __int32 *)v196;
    if ( !v199 )
    {
      v162 = (_QWORD *)v196[19];
      if ( (*((_DWORD *)v196 + 1) & 0x1000000) != 0 )
      {
        NtOfsFreeReadContext(v162);
      }
      else
      {
        ExFreePoolWithTag(v162, 0);
      }
      v196[19] = 0LL;
      if ( (v43[1] & 0x1000000) != 0 )
      {
        _InterlockedAnd(v43 + 1, 0xFEFFFFFF);
      }
      v43 = (volatile signed __int32 *)a5;
    }
    if ( (v43[1] & 0x1000000) != 0 )
    {
      _InterlockedAnd(v43 + 1, 0xFEFFFFFF);
    }
    v44 = v221;
    *((_QWORD *)a5 + 19) = v221;
    *((_DWORD *)a5 + 36) = v232;
    Name.Length = 2 * v44[64];
    Name.MaximumLength = Name.Length;
    Name.Buffer = (PWCH)(v44 + 66);
    if ( (v43[1] & 0x300) != 0 )
    {
      _InterlockedAnd(v43 + 1, 0xFFFFFCFF);
    }
    v39 = v206;
    v195 = v206;
    if ( v42 == *(_QWORD *)(a3 + 32) )
    {
      goto LABEL_76;
    }
    if ( FsRtlDoesNameContainWildCards(&Name) )
    {
      if ( !FsRtlIsNameInUnUpcasedExpression(&Name, &::Name, 0, 0LL) )
      {
        goto LABEL_479;
      }
      v156 = (volatile signed __int32 *)a5;
      if ( (*((_DWORD *)a5 + 1) & 0x300) == 0x300 )
      {
        goto LABEL_479;
      }
    }
    else
    {
      v195 = v206;
      if ( Name.Length != ::Name.Length )
      {
        goto LABEL_76;
      }
      v195 = v206;
      if ( memcmp(Name.Buffer, ::Name.Buffer, Name.Length) )
      {
        goto LABEL_76;
      }
      v156 = (volatile signed __int32 *)a5;
      v161 = *((_DWORD *)a5 + 1);
      v195 = v206;
      if ( (v161 & 0x300) == 0x300 )
      {
        goto LABEL_76;
      }
    }
    _InterlockedOr(v156 + 1, 0x300u);
LABEL_479:
    v195 = v206;
LABEL_76:
    v38 = a5;
    v196 = a5;
    v198 = Entry;
    goto LABEL_77;
  }
  v38 = v196;
  if ( (*((_DWORD *)v196 + 1) & 0x1000000) != 0 )
  {
    v221 = 0LL;
  }
  else
  {
    v221 = v37;
  }
  v39 = v11;
  v195 = v11;
LABEL_77:
  a2->IoStatus.Information = 0LL;
  v213 = 0;
  if ( (*(_DWORD *)(v6 + 12) & 0x200) != 0 || v38[22] )
  {
    v45 = 3932169;
    goto LABEL_457;
  }
  v45 = 3932169;
  if ( v214 - 60 <= 0x15 && _bittest(&v45, v214 - 60) )
  {
LABEL_457:
    v151 = *(_DWORD *)(v6 + 12) & 1;
    v152 = (v151 != 0 ? 4 : 0) != 0 || v151 != 0;
    while ( 1 )
    {
      v153 = *(_DWORD *)(v6 + 288);
      if ( !v153 )
      {
        break;
      }
      v154 = v153 - 1;
      *(_DWORD *)(v6 + 288) = v154;
      v155 = *(void **)(v6 + 16 * (v154 + 19LL));
      if ( v155 )
      {
        CcUnpinData(v155);
        *(_QWORD *)(v6 + 16 * (*(unsigned int *)(v6 + 288) + 19LL)) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a3 + 2160), v152) )
    {
      NtfsRaiseStatusInternal(v6, 0xC00000D8, 0LL, 0LL, 1901753LL);
    }
    v194 = 1;
    v38 = v196;
  }
  if ( !v38[22] )
  {
    goto LABEL_85;
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 656), 0);
  v137 = *(_QWORD **)(a3 + 1344);
  v243 = v137;
  v213 = 0;
  if ( !v137 )
  {
    goto LABEL_373;
  }
  while ( 1 )
  {
    v246 = v38[22];
    v245 = *(v137 - 2);
    if ( (v246 & 0xFFFFFFFFFFFFuLL) >= (v245 & 0xFFFFFFFFFFFFLL) )
    {
      if ( (v246 & 0xFFFFFFFFFFFFuLL) > (v245 & 0xFFFFFFFFFFFFLL) )
      {
        goto LABEL_368;
      }
      if ( HIWORD(v246) >= HIWORD(v245) )
      {
        break;
      }
    }
    v137 = (_QWORD *)*v137;
LABEL_370:
    if ( !v137 )
    {
      goto LABEL_373;
    }
    v243 = v137;
  }
  if ( HIWORD(v246) > HIWORD(v245) )
  {
LABEL_368:
    v137 = (_QWORD *)v137[1];
    goto LABEL_370;
  }
  v213 = 1;
  v216 = *(v137 - 1);
  _InterlockedIncrement((volatile signed __int32 *)(v216 + 28));
  v196 = a5;
  v198 = Entry;
  v39 = v195;
LABEL_373:
  ExReleasePushLockEx(a3 + 656, 0LL);
  if ( v216 )
  {
    NtfsAcquireSharedFcb(v6, v216, 0LL, 1);
  }
  v38 = v196;
  v196[22] = 0LL;
LABEL_85:
  NtfsAcquireSharedFcb(v6, *(_QWORD *)(v262 + 184), v262, 0);
  v200[0] = 1;
  if ( v194 && (*(_DWORD *)(v6 + 12) & 0x200) == 0 && (v214 - 60 > 0x15 || !_bittest(&v45, v214 - 60)) )
  {
    NtfsReleaseVcb(v6, a3);
    v194 = 0;
  }
  v46 = *((_DWORD *)v38 + 1);
  v197 = (v46 & 1) != 0 && ((v46 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v262 + 184) + 16LL) & 0x400) == 0);
  Status = TxfSetupTransactionContextFromCcb(v6, CurrentStackLocation->FileObject, 0, 0, 0LL);
  if ( Status )
  {
    if ( NtfsStatusDebugFlags
      && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
      && (unsigned int)Status < 0xFFFFFFED
      && Status != STATUS_CANT_WAIT
      && Status != STATUS_MORE_PROCESSING_REQUIRED
      && Status != STATUS_END_OF_FILE
      && (unsigned int)(Status + 2147483643) > 1
      && Status != STATUS_PENDING )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v6, Status, 0xD0455u);
    }
    ExRaiseStatus(Status);
  }
  v47 = v38[10];
  v48 = v47 && (*(_DWORD *)(v47 + 4) & 2) != 0 && *(_DWORD *)(v47 + 36);
  v210 = v48;
  if ( (*(_DWORD *)(v262 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xD0466u);
    }
    Status = STATUS_VOLUME_DISMOUNTED;
    v23 = a5;
    v196 = a5;
    v25 = Entry;
    v24 = a2;
    goto LABEL_37;
  }
  v241 = NtfsMapUserBuffer(a2, 16);
  if ( v199 || v39 )
  {
    v203 = 1;
    v193 = 0;
    if ( (*((_DWORD *)v38 + 1) & 0xC00) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)v38 + 1, 0xFFFFF3FF);
    }
    goto LABEL_97;
  }
  if ( !P )
  {
    v203 = 0;
    v193 = 0;
    goto LABEL_205;
  }
  v203 = 1;
  v193 = 1;
  v116 = v221;
  v117 = v221[64];
  if ( v117 > 2u || *((_WORD *)v221 + 33) != 46 )
  {
    if ( (*((_DWORD *)v38 + 1) & 0xC00) != 0xC00 )
    {
      _InterlockedOr((volatile signed __int32 *)v38 + 1, 0xC00u);
    }
LABEL_97:
    v38 = a5;
    v25 = Entry;
    v196 = a5;
    v198 = Entry;
    goto LABEL_98;
  }
  if ( v117 == 1 )
  {
    if ( (*((_DWORD *)v38 + 1) & 0x800) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)v38 + 1, 0xFFFFF7FF);
    }
    if ( (*((_DWORD *)a5 + 1) & 0x400) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)a5 + 1, 0x400u);
    }
    *((_WORD *)v221 + 33) = 42;
    v193 = 0;
    goto LABEL_97;
  }
  if ( *((_WORD *)v221 + 34) == 46 )
  {
    if ( (*((_DWORD *)v38 + 1) & 0xC00) != 0xC00 )
    {
      _InterlockedOr((volatile signed __int32 *)v38 + 1, 0xC00u);
    }
    *((_WORD *)v221 + 34) = 42;
    *((_WORD *)v116 + 33) = 42;
    v193 = 0;
    goto LABEL_97;
  }
LABEL_205:
  v25 = v198;
LABEL_98:
  v235 = 0;
  v49 = 0;
  v212 = 0;
  v206 = *((_WORD *)v221 + 33) == 42
      && ((v88 = v221[64], v88 == 1) || v88 == 3 && *((_WORD *)v221 + 34) == 46 && *((_WORD *)v221 + 35) == 42);
  while ( 1 )
  {
    v224 = 0LL;
    v240 = 0LL;
    v237 = 0LL;
    v219 = 0LL;
    v50 = 0;
    v223 = 0;
    v192 = 0;
    if ( v220 )
    {
      if ( *(_WORD *)v220 == 1794 )
      {
        v108 = (_ERESOURCE *)(*(_QWORD *)(v220 + 104) + 64LL);
      }
      else
      {
        v108 = *(_ERESOURCE **)(v220 + 8);
      }
      ExReleaseResourceLite(v108);
      v220 = 0LL;
    }
    v51 = v225;
    if ( v225 )
    {
      *(_OWORD *)v225 = 0LL;
      v51[4] = 0;
    }
    if ( v25 && (v25[165] & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v6 + 96) + 656LL, 0LL);
      v25[165] &= ~1u;
    }
    v236 = 0LL;
    if ( v203 )
    {
      break;
    }
    v52 = NtfsContinueIndexEnumeration(v6, (__int64)v38, v262, v193, &v224, (__int64)v225);
    v202 = v52 >= 0;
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
    if ( v215 && v49 )
    {
      goto LABEL_155;
    }
    v53 = 0LL;
    v219 = 0LL;
    v54 = (char *)&NtfsDotDotName;
    v240 = (char *)&NtfsDotDotName;
    v55 = *(_QWORD **)(v262 + 184);
    v56 = v55 + 16;
    v237 = (__int64)(v55 + 16);
    v193 = 0;
    v205 = 0;
    v57 = (volatile signed __int32 *)v196;
    v58 = *((_DWORD *)v196 + 1);
    if ( (v58 & 0x500) == 0x100 )
    {
      v50 = 2;
      v223 = 2;
      v202 = 1;
      v219 = v55[1];
      v205 = 1;
      if ( v214 == 50 )
      {
        memset(v225, 0, 0x60uLL);
        v57 = (volatile signed __int32 *)v196;
      }
      if ( (v57[1] & 0x400) == 0 )
      {
        _InterlockedOr(v57 + 1, 0x400u);
        v196 = a5;
        v60 = Entry;
        v198 = Entry;
        v53 = v219;
        v49 = v212;
        goto LABEL_114;
      }
      goto LABEL_440;
    }
    if ( (v58 & 0xA00) == 0x200 )
    {
      v50 = 4;
      v223 = 4;
      v202 = 1;
      v102 = v214;
      if ( v214 != 12 )
      {
        v103 = (_QWORD *)v196[9];
        if ( v103 )
        {
          goto LABEL_235;
        }
        ExAcquireFastMutex((PFAST_MUTEX)(v55[13] + 8LL));
        v103 = 0LL;
        v131 = v55 + 6;
        if ( (_QWORD *)*v131 != v131 )
        {
          while ( 1 )
          {
            if ( v103 )
            {
              v132 = (_QWORD *)v103[7];
              if ( v132 == v131 )
              {
                break;
              }
            }
            else
            {
              v132 = (_QWORD *)*v131;
            }
            v103 = v132 - 7;
            if ( (*((_DWORD *)v103 + 1) & 2) == 0 )
            {
              goto LABEL_386;
            }
          }
        }
        v103 = 0LL;
LABEL_386:
        ExReleaseFastMutex((PFAST_MUTEX)(v55[13] + 8LL));
        if ( v103 )
        {
LABEL_235:
          v104 = v103[3];
          v105 = *(_QWORD *)(v104 + 184);
          if ( *(_WORD *)v105 == 1794 )
          {
            v106 = *(_QWORD *)(v104 + 184);
          }
          else
          {
            v106 = *(_QWORD *)(v105 + 184);
          }
          if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v106 + 104) + 64LL), v194) )
          {
            *(_DWORD *)(a1 + 12) |= 0x200u;
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 853404LL);
          }
          v220 = v105;
          if ( (*(_DWORD *)(v105 + 4) & 8) == 0 )
          {
            if ( *(_WORD *)v105 == 1794 )
            {
              v126 = (_ERESOURCE *)(*(_QWORD *)(v105 + 104) + 64LL);
            }
            else
            {
              v126 = *(_ERESOURCE **)(v105 + 8);
            }
            ExReleaseResourceLite(v126);
            v220 = 0LL;
            if ( *(_WORD *)v105 == 1794 )
            {
              v127 = v105;
            }
            else
            {
              v127 = *(_QWORD *)(v105 + 184);
            }
            if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v127 + 104) + 64LL), v194) )
            {
              *(_DWORD *)(a1 + 12) |= 0x200u;
              NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 853417LL);
            }
            v220 = v105;
            if ( (*(_DWORD *)(v105 + 4) & 8) == 0 )
            {
              NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v105, 0LL, 0LL);
            }
            ExConvertExclusiveToSharedLite((PERESOURCE)(*(_QWORD *)(v105 + 104) + 64LL));
          }
          if ( v194 )
          {
            if ( v102 - 60 > 0x15 || (v107 = 3932169, !_bittest(&v107, v102 - 60)) )
            {
              NtfsReleaseVcb(a1, a3);
              v194 = 0;
              *(_DWORD *)(a1 + 12) &= ~0x200u;
            }
          }
          v219 = *(_QWORD *)(v105 + 8);
          v56 = (_QWORD *)(v105 + 128);
          v205 = 1;
        }
        else
        {
          v56 = VirtualAddress;
        }
        v237 = (__int64)v56;
      }
      if ( v102 == 50 )
      {
        memset(v225, 0, 0x60uLL);
      }
      if ( (*((_DWORD *)v196 + 1) & 0x800) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v196 + 1, 0x800u);
        v196 = a5;
        v60 = Entry;
        v198 = Entry;
        v53 = v219;
        v49 = v212;
        goto LABEL_114;
      }
LABEL_440:
      v196 = a5;
      v60 = Entry;
      v198 = Entry;
      v53 = v219;
      v49 = v212;
      goto LABEL_114;
    }
    if ( v202 )
    {
      v53 = *(_QWORD *)v224;
      v219 = *(_QWORD *)v224;
      v54 = (char *)(v224 + 16);
      v240 = (char *)(v224 + 16);
      v59 = *(unsigned __int16 *)(v224 + 10);
      if ( v59 < 0x42 || (v50 = 2 * *(unsigned __int8 *)(v224 + 80), v223 = v50, v50 != v59 - 66) )
      {
        v144 = v198;
        if ( v198 && (*((_BYTE *)v198 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          v144[165] &= ~1u;
          v57 = (volatile signed __int32 *)v196;
        }
        NtfsAttachRepairInfo_IndexOffset(
          a1,
          (__int64)v57,
          (_LIST_ENTRY *)0x78000D061BLL,
          0,
          v191,
          v262,
          *((_QWORD *)v57 + 17),
          0LL,
          0LL,
          0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xD061Bu);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(v262 + 184) + 8LL),
          *(_QWORD *)(v262 + 184),
          853531LL);
      }
      v56 = (_QWORD *)(v224 + 24);
      v237 = v224 + 24;
      v193 = 1;
      if ( (unsigned int)v53 < 0x10 )
      {
        goto LABEL_248;
      }
    }
    v60 = v198;
LABEL_114:
    if ( !v202 )
    {
      if ( v49 )
      {
        v25 = v198;
LABEL_155:
        Status = 0;
        CurrentStackLocation = v218;
        v23 = v196;
        v24 = a2;
      }
      else if ( v199 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0xD0652u);
        }
        Status = STATUS_NO_SUCH_FILE;
        v23 = a5;
        v196 = a5;
        v25 = Entry;
        CurrentStackLocation = v218;
        v24 = a2;
      }
      else
      {
        Status = STATUS_NO_MORE_FILES;
        v23 = a5;
        v196 = a5;
        v25 = Entry;
        CurrentStackLocation = v218;
        v24 = a2;
      }
      goto LABEL_37;
    }
    if ( (v54[65] & 3) == 2 )
    {
      if ( v60 )
      {
        v76 = v60;
        v231 = 0;
        if ( (v60[330] & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          v76[165] &= ~1u;
        }
        if ( *((_QWORD *)v76 + 44) )
        {
          ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v76 + 44) + 28LL));
          ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
          v133 = *((_QWORD *)v76 + 44);
          if ( *(_WORD *)v133 == 1794 )
          {
            v134 = (_ERESOURCE *)(*(_QWORD *)(v133 + 104) + 64LL);
          }
          else
          {
            v134 = *(_ERESOURCE **)(v133 + 8);
          }
          ExReleaseResourceLite(v134);
          *((_QWORD *)v76 + 44) = 0LL;
          v196 = a5;
          v198 = Entry;
          v53 = v219;
        }
        for ( i = 0; ; ++i )
        {
          v231 = i;
          if ( i >= (unsigned __int16)v76[164] )
          {
            break;
          }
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
        v83 = (char *)v198;
      }
      else
      {
        v83 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
        v198 = v83;
        Entry = v83;
        memset(v83 + 88, 0, 0x118uLL);
        memset(v83, 0, 0x58uLL);
        *((_QWORD *)v83 + 12) = v83 + 112;
        *((_WORD *)v83 + 164) = 3;
      }
      if ( v206 )
      {
        goto LABEL_256;
      }
      v236 = v54;
      v23 = v196;
      v54 = NtfsRetrieveOtherFileName((_LIST_ENTRY *)a1, v196, (__int64 *)v262, v224, (PVOID *)v83, v216, &v192, 0LL);
      v240 = v54;
      if ( !v54 )
      {
        if ( v192 )
        {
          v24 = a2;
          if ( !a2->IoStatus.Information )
          {
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 853675LL);
          }
          Status = 0;
          v25 = v198;
          CurrentStackLocation = v218;
          goto LABEL_37;
        }
LABEL_256:
        v49 = v212;
        v6 = a1;
        v25 = v198;
        v38 = v196;
        continue;
      }
      if ( (*((_DWORD *)v23 + 1) & 4) != 0 )
      {
        QueryFileName = NtfsGetQueryFileName((__int64)v23);
        v92 = *(WCHAR **)(a3 + 784);
        Expression = 0LL;
        v251 = 0LL;
        Expression.MaximumLength = 2 * *(unsigned __int8 *)(QueryFileName + 64);
        Expression.Length = Expression.MaximumLength;
        Expression.Buffer = (PWCH)(QueryFileName + 66);
        v251.MaximumLength = 2 * (unsigned __int8)v54[64];
        v251.Length = v251.MaximumLength;
        v251.Buffer = (PWCH)(v54 + 66);
        if ( !FsRtlIsNameInUnUpcasedExpression(&Expression, &v251, v197, v92) )
        {
LABEL_219:
          v50 = 2 * (unsigned __int8)v54[64];
          v223 = v50;
          goto LABEL_116;
        }
        v49 = v212;
      }
      else
      {
        v138 = NtfsGetQueryFileName((__int64)v23);
        v139 = *(const WCHAR **)(a3 + 784);
        ConstantNameA = 0LL;
        ConstantNameB = 0LL;
        v140 = 2 * *(unsigned __int8 *)(v138 + 64);
        ConstantNameA.MaximumLength = v140;
        ConstantNameA.Length = v140;
        v141 = (const void *)(v138 + 66);
        ConstantNameA.Buffer = (PWCH)(v138 + 66);
        v142 = 2 * (unsigned __int8)v54[64];
        ConstantNameB.MaximumLength = v142;
        ConstantNameB.Length = v142;
        ConstantNameB.Buffer = (PWCH)(v54 + 66);
        if ( v197 )
        {
          v143 = FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, v197, v139);
        }
        else
        {
          v143 = v140 == v142 && !memcmp(v141, v54 + 66, v140);
        }
        if ( !v143 )
        {
          goto LABEL_219;
        }
        v49 = v212;
      }
LABEL_248:
      v6 = a1;
      v25 = v198;
      v38 = v196;
      continue;
    }
LABEL_116:
    v61 = Length - v212;
    v234 = Length - v212;
    if ( v212 && (v50 + v207 > v61 || Length < v212) )
    {
      Status = 0;
      v25 = v198;
      CurrentStackLocation = v218;
      v23 = v196;
      v24 = a2;
      goto LABEL_37;
    }
    v62 = v207;
    v228 = (char *)(v212 + v207);
    memset((char *)v241 + a2->IoStatus.Information, 0, (size_t)&v228[-a2->IoStatus.Information]);
    if ( v61 < v50 + v62 )
    {
      v63 = v61 - v207;
    }
    else
    {
      v63 = v50;
    }
    v222 = v63;
    memmove(&v228[(_QWORD)v241], v54 + 66, v63);
    v64 = (char *)v241 + v212;
    v228 = v64;
    v65 = v64;
    v238 = v64;
    if ( v214 == 79 )
    {
      if ( (v54[65] & 3) == 1 )
      {
        v84 = v224;
        v246 = v224;
        *(_OWORD *)v250 = 0LL;
        if ( v198 )
        {
          v85 = v198;
          v229 = 0;
          if ( (*((_BYTE *)v198 + 330) & 1) != 0 )
          {
            ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            v85[165] &= ~1u;
          }
          if ( *((_QWORD *)v85 + 44) )
          {
            ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v85 + 44) + 28LL));
            ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
            v147 = *((_QWORD *)v85 + 44);
            if ( *(_WORD *)v147 == 1794 )
            {
              v148 = (_ERESOURCE *)(*(_QWORD *)(v147 + 104) + 64LL);
            }
            else
            {
              v148 = *(_ERESOURCE **)(v147 + 8);
            }
            ExReleaseResourceLite(v148);
            *((_QWORD *)v85 + 44) = 0LL;
            v196 = a5;
            v64 = v228;
            v198 = Entry;
            v53 = v219;
          }
          v86 = 0;
          v229 = 0;
          while ( v86 < (unsigned __int16)v85[164] )
          {
            v245 = (unsigned __int64)v86 << 6;
            v87 = *(void **)(v245 + *((_QWORD *)v85 + 12));
            if ( v87 )
            {
              CcUnpinData(v87);
              *(_QWORD *)(v245 + *((_QWORD *)v85 + 12)) = 0LL;
            }
            v229 = ++v86;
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
          v84 = v246;
          v96 = (char *)v198;
        }
        else
        {
          v96 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
          v198 = v96;
          Entry = v96;
          memset(v96 + 88, 0, 0x118uLL);
          memset(v96, 0, 0x58uLL);
          *((_QWORD *)v96 + 12) = v96 + 112;
          *((_WORD *)v96 + 164) = 3;
        }
        v97 = v196;
        v250[0] = v196[17];
        v250[1] = 0LL;
        v98 = v236;
        if ( v236 )
        {
          v100 = (_LIST_ENTRY *)a1;
        }
        else
        {
          v99 = v84;
          v100 = (_LIST_ENTRY *)a1;
          v98 = NtfsRetrieveOtherFileName(
                  (_LIST_ENTRY *)a1,
                  v196,
                  (__int64 *)v262,
                  v99,
                  (PVOID *)v96,
                  v216,
                  &v192,
                  (LARGE_INTEGER **)v250);
        }
        if ( v98 )
        {
          if ( (unsigned __int8)v98[64] > 0xCu )
          {
            if ( (v96[330] & 1) != 0 )
            {
              ExReleasePushLockEx((__int64)&v100[6].Flink[41], 0LL);
              *((_WORD *)v96 + 165) &= ~1u;
            }
            NtfsAttachRepairInfo_IndexOffset(
              (__int64)v100,
              (__int64)v97,
              (_LIST_ENTRY *)0x7A000D0A0FLL,
              0,
              v191,
              v262,
              v250[0],
              0LL,
              0LL,
              v250[1]);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(v100, 0xC0000102, 0xD0A0Fu);
            }
            NtfsRaiseStatusInternal(
              (__int64)v100,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(v262 + 184) + 8LL),
              *(_QWORD *)(v262 + 184),
              854543LL);
          }
          v101 = (unsigned __int8)(2 * v98[64]);
          v64[80] = v101;
          memmove(v64 + 82, v98 + 66, (char)v101);
        }
        else if ( v192 )
        {
          v24 = a2;
          if ( !a2->IoStatus.Information )
          {
            NtfsRaiseStatusInternal((__int64)v100, 0xC00000D8, 0LL, 0LL, 853886LL);
          }
          Status = 0;
          v25 = v198;
          CurrentStackLocation = v218;
          v23 = v196;
          goto LABEL_37;
        }
      }
    }
    else if ( v214 != 78 )
    {
      switch ( v214 )
      {
        case 1u:
          goto LABEL_135;
        case 2u:
          goto LABEL_132;
        case 3u:
          goto LABEL_264;
        case 0xCu:
          *((_DWORD *)v64 + 2) = v50;
          goto LABEL_142;
        case 0x25u:
          *((_QWORD *)v64 + 12) = v53;
LABEL_264:
          if ( (v54[65] & 3) != 1 )
          {
            goto LABEL_132;
          }
          v109 = v224;
          *(_OWORD *)v249 = 0LL;
          v110 = (char *)v198;
          if ( v198 )
          {
            v111 = (_LIST_ENTRY *)a1;
            NtfsReinitializeIndexContext(a1, (__int64)v198);
          }
          else
          {
            v110 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
            v198 = v110;
            Entry = v110;
            memset(v110 + 88, 0, 0x118uLL);
            memset(v110, 0, 0x58uLL);
            *((_QWORD *)v110 + 12) = v110 + 112;
            *((_WORD *)v110 + 164) = 3;
            v111 = (_LIST_ENTRY *)a1;
          }
          v249[0] = v196[17];
          v249[1] = 0LL;
          v112 = v236;
          if ( v236 )
          {
            v114 = v262;
          }
          else
          {
            v113 = v109;
            v114 = v262;
            v112 = NtfsRetrieveOtherFileName(
                     v111,
                     v196,
                     (__int64 *)v262,
                     v113,
                     (PVOID *)v110,
                     v216,
                     &v192,
                     (LARGE_INTEGER **)v249);
          }
          if ( v112 )
          {
            if ( (unsigned __int8)v112[64] > 0xCu )
            {
              if ( (v110[330] & 1) != 0 )
              {
                ExReleasePushLockEx((__int64)&v111[6].Flink[41], 0LL);
                *((_WORD *)v110 + 165) &= ~1u;
              }
              NtfsAttachRepairInfo_IndexOffset(
                (__int64)v111,
                (__int64)v112,
                (_LIST_ENTRY *)0x7A000D0A0FLL,
                0,
                v191,
                v114,
                v249[0],
                0LL,
                0LL,
                v249[1]);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(v111, 0xC0000102, 0xD0A0Fu);
              }
              NtfsRaiseStatusInternal(
                (__int64)v111,
                0xC0000102,
                (__int64 *)(*(_QWORD *)(v114 + 184) + 8LL),
                *(_QWORD *)(v114 + 184),
                854543LL);
            }
            v115 = (unsigned __int8)(2 * v112[64]);
            v64[68] = v115;
            memmove(v64 + 70, v112 + 66, (char)v115);
          }
          else if ( v192 )
          {
            v24 = a2;
            if ( !a2->IoStatus.Information )
            {
              NtfsRaiseStatusInternal((__int64)v111, 0xC00000D8, 0LL, 0LL, 854053LL);
            }
            Status = 0;
            v25 = v198;
            CurrentStackLocation = v218;
            v23 = v196;
            goto LABEL_37;
          }
          goto LABEL_132;
        case 0x26u:
          *((_QWORD *)v64 + 9) = v53;
          goto LABEL_132;
        case 0x32u:
          *((_QWORD *)v64 + 1) = *v56;
          *((_QWORD *)v64 + 2) = v56[3];
          v128 = v56[6] & 0x5AFFB7;
          v129 = (int *)(v64 + 56);
          *((_DWORD *)v64 + 14) = v128;
          if ( v205 )
          {
            *((_QWORD *)v228 + 3) = v56[1];
            v64 = v228;
            *((_QWORD *)v228 + 4) = v56[2];
            v128 = *v129;
            v196 = a5;
            v198 = Entry;
            v53 = v219;
          }
          else
          {
            *((_QWORD *)v64 + 3) = v56[1];
            *((_QWORD *)v64 + 4) = v56[2];
          }
          if ( (v56[6] & 0x30000000) != 0 )
          {
            v128 |= 0x10u;
            *v129 = v128;
          }
          if ( !v128 )
          {
            *v129 = 128;
          }
          *((_DWORD *)v64 + 15) = v50;
          *((_QWORD *)v64 + 5) = v56[5];
          *((_QWORD *)v64 + 6) = v56[4];
          *((_QWORD *)v64 + 8) = v53;
          v130 = (char *)v225;
          *((_DWORD *)v64 + 22) = *(_DWORD *)v225;
          *(_OWORD *)(v64 + 72) = *(_OWORD *)(v130 + 4);
          goto LABEL_142;
        case 0x3Cu:
          goto LABEL_124;
        case 0x3Fu:
          if ( (v54[65] & 3) != 1 )
          {
            goto LABEL_124;
          }
          v118 = v224;
          *(_OWORD *)v247 = 0LL;
          if ( v198 )
          {
            v119 = (_LIST_ENTRY *)a1;
            NtfsReinitializeIndexContext(a1, (__int64)v198);
          }
          else
          {
            v135 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
            v198 = v135;
            Entry = v135;
            memset(v135 + 88, 0, 0x118uLL);
            memset(v135, 0, 0x58uLL);
            *((_QWORD *)v135 + 12) = v135 + 112;
            *((_WORD *)v135 + 164) = 3;
            v119 = (_LIST_ENTRY *)a1;
          }
          v247[0] = v196[17];
          v247[1] = 0LL;
          v120 = v236;
          if ( v236 )
          {
            v23 = v196;
          }
          else
          {
            v121 = v118;
            v23 = v196;
            v120 = NtfsRetrieveOtherFileName(
                     v119,
                     v196,
                     (__int64 *)v262,
                     v121,
                     (PVOID *)v198,
                     v216,
                     &v192,
                     (LARGE_INTEGER **)v247);
          }
          if ( v120 )
          {
            if ( (unsigned __int8)v120[64] > 0xCu )
            {
              v149 = v198;
              if ( (*((_BYTE *)v198 + 330) & 1) != 0 )
              {
                ExReleasePushLockEx((__int64)&v119[6].Flink[41], 0LL);
                v149[165] &= ~1u;
              }
              NtfsAttachRepairInfo_IndexOffset(
                (__int64)v119,
                (__int64)v120,
                (_LIST_ENTRY *)0x7A000D0A0FLL,
                0,
                v191,
                v262,
                v247[0],
                0LL,
                0LL,
                v247[1]);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(v119, 0xC0000102, 0xD0A0Fu);
              }
              NtfsRaiseStatusInternal(
                (__int64)v119,
                0xC0000102,
                (__int64 *)(*(_QWORD *)(v262 + 184) + 8LL),
                *(_QWORD *)(v262 + 184),
                854543LL);
            }
            v145 = (unsigned __int8)(2 * v120[64]);
            v64[88] = v145;
            memmove(v64 + 90, v120 + 66, (char)v145);
          }
          else if ( v192 )
          {
            if ( !a2->IoStatus.Information )
            {
              NtfsRaiseStatusInternal((__int64)v119, 0xC00000D8, 0LL, 0LL, 853807LL);
            }
            Status = 0;
            v25 = v198;
            CurrentStackLocation = v218;
            v24 = a2;
            goto LABEL_37;
          }
LABEL_124:
          *((_QWORD *)v64 + 10) = 0LL;
          *((_QWORD *)v64 + 9) = v53;
          goto LABEL_125;
        case 0x50u:
          goto LABEL_404;
        case 0x51u:
          if ( (v54[65] & 3) != 1 )
          {
            goto LABEL_404;
          }
          v122 = v224;
          *(_OWORD *)v248 = 0LL;
          if ( v198 )
          {
            v123 = (_LIST_ENTRY *)a1;
            NtfsReinitializeIndexContext(a1, (__int64)v198);
          }
          else
          {
            v136 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
            v198 = v136;
            Entry = v136;
            memset(v136 + 88, 0, 0x118uLL);
            memset(v136, 0, 0x58uLL);
            *((_QWORD *)v136 + 12) = v136 + 112;
            *((_WORD *)v136 + 164) = 3;
            v123 = (_LIST_ENTRY *)a1;
          }
          v248[0] = v196[17];
          v248[1] = 0LL;
          v124 = v236;
          if ( v236 )
          {
            v23 = v196;
          }
          else
          {
            v125 = v122;
            v23 = v196;
            v124 = NtfsRetrieveOtherFileName(
                     v123,
                     v196,
                     (__int64 *)v262,
                     v125,
                     (PVOID *)v198,
                     v216,
                     &v192,
                     (LARGE_INTEGER **)v248);
          }
          if ( v124 )
          {
            if ( (unsigned __int8)v124[64] > 0xCu )
            {
              v150 = v198;
              if ( (*((_BYTE *)v198 + 330) & 1) != 0 )
              {
                ExReleasePushLockEx((__int64)&v123[6].Flink[41], 0LL);
                v150[165] &= ~1u;
              }
              NtfsAttachRepairInfo_IndexOffset(
                (__int64)v123,
                (__int64)v124,
                (_LIST_ENTRY *)0x7A000D0A0FLL,
                0,
                v191,
                v262,
                v248[0],
                0LL,
                0LL,
                v248[1]);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(v123, 0xC0000102, 0xD0A0Fu);
              }
              NtfsRaiseStatusInternal(
                (__int64)v123,
                0xC0000102,
                (__int64 *)(*(_QWORD *)(v262 + 184) + 8LL),
                *(_QWORD *)(v262 + 184),
                854543LL);
            }
            v146 = (unsigned __int8)(2 * v124[64]);
            v64[96] = v146;
            memmove(v64 + 98, v124 + 66, (char)v146);
          }
          else if ( v192 )
          {
            if ( !a2->IoStatus.Information )
            {
              NtfsRaiseStatusInternal((__int64)v123, 0xC00000D8, 0LL, 0LL, 853965LL);
            }
            Status = 0;
            v25 = v198;
            CurrentStackLocation = v218;
            v24 = a2;
            goto LABEL_37;
          }
LABEL_404:
          *((_QWORD *)v64 + 9) = v53;
          *((_QWORD *)v64 + 11) = 0LL;
          *((_QWORD *)v64 + 10) = v53;
LABEL_125:
          if ( (v56[6] & 0x400) == 0 )
          {
            goto LABEL_132;
          }
          *((_DWORD *)v64 + 17) = *((_DWORD *)v56 + 13);
          if ( (v56[6] & 0x40000) == 0 || !(_DWORD)v53 )
          {
            goto LABEL_132;
          }
          v38 = v196;
          v6 = a1;
          if ( !NtfsQueryDirectoryGetEaSize(
                  (_LIST_ENTRY *)a1,
                  a3,
                  v262,
                  (__int64)v196,
                  v220,
                  &v219,
                  (__int64)v56,
                  (__int64 *)&Entry,
                  v200,
                  (unsigned int *)v64 + 16) )
          {
            goto LABEL_129;
          }
          goto LABEL_209;
        default:
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 0xD08DBu);
          }
          Status = STATUS_INVALID_INFO_CLASS;
          v23 = a5;
          v196 = a5;
          v25 = Entry;
          CurrentStackLocation = v218;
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
          v38 = v196;
          v6 = a1;
          if ( !NtfsQueryDirectoryGetEaSize(
                  (_LIST_ENTRY *)a1,
                  a3,
                  v262,
                  (__int64)v196,
                  v220,
                  &v219,
                  (__int64)v56,
                  (__int64 *)&Entry,
                  v200,
                  (unsigned int *)v64 + 16) )
          {
LABEL_129:
            v203 = 1;
            v209 = 1;
            v193 = 0;
            v25 = Entry;
            v198 = Entry;
            v49 = v212;
            continue;
          }
LABEL_209:
          v198 = Entry;
        }
      }
    }
LABEL_132:
    if ( (v56[6] & 0x400) != 0 )
    {
      if ( v214 - 60 > 0x15 || (v89 = 3932169, !_bittest(&v89, v214 - 60)) )
      {
        *((_DWORD *)v64 + 16) = *((_DWORD *)v56 + 13);
      }
    }
    else
    {
      v66 = *((unsigned __int16 *)v56 + 26);
      *((_DWORD *)v64 + 16) = v66;
      if ( *((_WORD *)v56 + 26) )
      {
        if ( *((unsigned __int16 *)v56 + 27) <= 4u )
        {
          v90 = 4;
        }
        else
        {
          v90 = *((unsigned __int16 *)v56 + 27);
        }
        *((_DWORD *)v64 + 16) = v90 + v66;
      }
    }
    v65 = v238;
LABEL_135:
    *((_QWORD *)v64 + 1) = *v56;
    *((_QWORD *)v64 + 2) = v56[3];
    v226 = 0;
    v67 = *((_DWORD *)v56 + 12);
    v68 = v67 & 0x5AFFB7;
    v226 = v67 & 0x5AFFB7;
    if ( (v67 & 0x30000000) != 0 )
    {
      v68 = v67 & 0x5AFFA7 | 0x10;
      v226 = v68;
    }
    if ( !v68 )
    {
      v68 = 128;
    }
    v226 = v68;
    *((_DWORD *)v64 + 14) = v68;
    v69 = v205 == 0;
    *((_QWORD *)v65 + 3) = v56[1];
    *((_QWORD *)v65 + 4) = v56[2];
    if ( !v69 )
    {
      v196 = a5;
      v64 = v228;
      v198 = Entry;
    }
    *((_DWORD *)v64 + 15) = v50;
    *((_QWORD *)v64 + 5) = v56[5];
    *((_QWORD *)v64 + 6) = v56[4];
LABEL_142:
    if ( v234 < v50 + v207 )
    {
      Status = STATUS_BUFFER_OVERFLOW;
      v70 = a5;
      v196 = a5;
      v198 = Entry;
    }
    else
    {
      v70 = v196;
    }
    v71 = v216;
    if ( v216 && v56 != (_QWORD *)(*(_QWORD *)(v262 + 184) + 128LL) && *(_DWORD *)v224 == *((_DWORD *)v70 + 44) )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 656), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v71 + 28));
      ExReleasePushLockEx(a3 + 656, 0LL);
      v6 = a1;
      NtfsReleaseFcbEx(a1, v216, 0);
      v216 = 0LL;
      v38 = a5;
      v196 = a5;
      v25 = Entry;
      v198 = Entry;
    }
    else
    {
      v6 = a1;
      v25 = v198;
      v38 = v196;
    }
    v72 = v212;
    *(_DWORD *)((char *)v241 + v235) = v212 - v235;
    v73 = v222;
    a2->IoStatus.Information = v207 + v222 + ((a2->IoStatus.Information + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( Status < 0 )
    {
      CurrentStackLocation = v218;
      v23 = v196;
      v24 = a2;
      goto LABEL_37;
    }
    v235 = v72;
    v49 = ((v73 + v207 + 7) & 0xFFFFFFF8) + v72;
    v212 = v49;
  }
  if ( v209 )
  {
    v74 = v38[21] + 16LL;
  }
  else
  {
    v74 = (__int64)v221;
  }
  restarted = NtfsRestartIndexEnumeration(
                (_LIST_ENTRY *)v6,
                (__int64)v38,
                v262,
                v74,
                v197,
                v193,
                &v224,
                v216,
                (__int64)v225);
  v202 = restarted >= 0;
  v52 = 0;
  if ( restarted != -1073741275 )
  {
    v52 = restarted;
  }
  v203 = 0;
  v209 = 0;
  if ( v52 >= 0 )
  {
    goto LABEL_106;
  }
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
  v196 = a5;
  v25 = Entry;
  CurrentStackLocation = v218;
  v24 = a2;
LABEL_37:
  v26 = a1;
  v27 = *(_QWORD *)(a1 + 136);
  if ( a1 != v27 && *(_BYTE *)(a1 + 28) == 3 )
  {
    v27 = a1;
  }
  v28 = *(_DWORD *)(v27 + 20);
  if ( v28 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v28, 0LL, 0LL, 0LL);
  }
  if ( Status < 0 && *(_DWORD *)(v27 + 24) )
  {
    NtfsRaiseStatusInternal(a1, Status, 0LL, 0LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v160 = *(_DWORD *)(v27 + 20);
    if ( v160 < 0 )
    {
      NtfsRaiseStatusInternal(a1, v160, 0LL, 0LL, 0LL);
    }
    v26 = a1;
  }
  if ( Status >= 0 || (unsigned int)(Status + 2147483643) <= 1 || Status == STATUS_NO_SUCH_FILE )
  {
    v29 = *(_QWORD *)(v262 + 184);
    FileObject = CurrentStackLocation->FileObject;
    v31 = *(_QWORD *)(v29 + 104);
    v32 = *(_WORD *)(v31 + 4);
    if ( v23
      && (*((_DWORD *)v23 + 1) & 0x40) == 0
      && ((dword_140099DC4 & 1) == 0 || (v32 & 6) != 0 || (*(_DWORD *)(v29 + 4) & 0x10) != 0) )
    {
      v33 = *(_QWORD *)(v29 + 104);
      if ( (*(_WORD *)(v33 + 4) & 7) == 0 )
      {
        goto LABEL_52;
      }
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
        v36 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        if ( (v34 & 2) != 0 )
        {
          *(_QWORD *)(v29 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v34 & 4) != 0 )
        {
          *(_QWORD *)(v29 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v34 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v34 & 6) != 0 || (*(_DWORD *)(v29 + 4) & 0x10) != 0) )
        {
          *(_QWORD *)(v29 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
      }
      else
      {
LABEL_52:
        v36 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v32 & 1) == 0 )
      {
LABEL_54:
        *(_QWORD *)(v29 + 192) = v36;
      }
    }
    else if ( (*(_WORD *)(v31 + 4) & 7) != 0 )
    {
      _m_prefetchw((const void *)(v31 + 4));
      v158 = *(_WORD *)(v31 + 4);
      do
      {
        v159 = v158;
        v158 = _InterlockedCompareExchange16((volatile signed __int16 *)(v31 + 4), v158 & 0xFFF8, v158);
      }
      while ( v159 != v158 );
      if ( (v158 & 7) != 0 )
      {
        v36 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        if ( (v158 & 2) != 0 )
        {
          *(_QWORD *)(v29 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v158 & 4) != 0 )
        {
          *(_QWORD *)(v29 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v158 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v158 & 6) != 0 || (*(_DWORD *)(v29 + 4) & 0x10) != 0) )
        {
          goto LABEL_54;
        }
      }
    }
    FileObject->Flags |= 0x80000u;
    v23 = a5;
    v196 = a5;
    v25 = Entry;
  }
  if ( v194 )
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
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v26 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v25 + 44) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v187 = *((_QWORD *)v25 + 44);
      if ( *(_WORD *)v187 == 1794 )
      {
        v188 = (_ERESOURCE *)(*(_QWORD *)(v187 + 104) + 64LL);
      }
      else
      {
        v188 = *(_ERESOURCE **)(v187 + 8);
      }
      ExReleaseResourceLite(v188);
      *((_QWORD *)v25 + 44) = 0LL;
      v23 = a5;
      v196 = a5;
      v25 = Entry;
    }
    for ( j = 0; j < (unsigned __int16)v25[164]; ++j )
    {
      v177 = (unsigned __int64)j << 6;
      v178 = *(void **)(v177 + *((_QWORD *)v25 + 12));
      if ( v178 )
      {
        CcUnpinData(v178);
        *(_QWORD *)(v177 + *((_QWORD *)v25 + 12)) = 0LL;
      }
    }
    v179 = (char *)*((_QWORD *)v25 + 12);
    if ( v179 != (char *)(v25 + 56) )
    {
      ExFreePoolWithTag(v179, 0);
    }
    v180 = (void *)*((_QWORD *)v25 + 2);
    if ( v180 )
    {
      CcUnpinData(v180);
      *((_QWORD *)v25 + 2) = 0LL;
    }
    v181 = (void *)*((_QWORD *)v25 + 5);
    if ( v181 )
    {
      CcUnpinData(v181);
      *((_QWORD *)v25 + 5) = 0LL;
    }
    v182 = (void *)*((_QWORD *)v25 + 9);
    if ( v182 )
    {
      CcUnpinData(v182);
      *((_QWORD *)v25 + 9) = 0LL;
    }
    ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, v25);
  }
  if ( v220 )
  {
    if ( *(_WORD *)v220 == 1794 )
    {
      v190 = (_ERESOURCE *)(*(_QWORD *)(v220 + 104) + 64LL);
    }
    else
    {
      v190 = *(_ERESOURCE **)(v220 + 8);
    }
    ExReleaseResourceLite(v190);
  }
  v164 = v216;
  if ( v216 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v164 + 28));
    ExReleasePushLockEx(a3 + 656, 0LL);
    v165 = (_LIST_ENTRY *)a1;
    NtfsReleaseFcbEx(a1, v216, 0);
    v23 = a5;
    v196 = a5;
  }
  else
  {
    v165 = (_LIST_ENTRY *)a1;
  }
  if ( v200[0] )
  {
    NtfsReleaseFcbEx((__int64)v165, *(_QWORD *)(v262 + 184), 0);
  }
  v166 = v23[17];
  if ( v166 )
  {
    if ( (*(_BYTE *)(v166 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx((__int64)&v165[6].Flink[41], 0LL);
      *(_WORD *)(v166 + 330) &= ~1u;
    }
    if ( *(_QWORD *)(v166 + 352) )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)&v165[6].Flink[41], 0);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v166 + 352) + 28LL));
      ExReleasePushLockEx((__int64)&v165[6].Flink[41], 0LL);
      v183 = *(_QWORD *)(v166 + 352);
      if ( *(_WORD *)v183 == 1794 )
      {
        v184 = (_ERESOURCE *)(*(_QWORD *)(v183 + 104) + 64LL);
      }
      else
      {
        v184 = *(_ERESOURCE **)(v183 + 8);
      }
      ExReleaseResourceLite(v184);
      *(_QWORD *)(v166 + 352) = 0LL;
      v196 = a5;
    }
    for ( k = 0; k < *(unsigned __int16 *)(v166 + 328); ++k )
    {
      v168 = (unsigned __int64)k << 6;
      v169 = *(void **)(v168 + *(_QWORD *)(v166 + 96));
      if ( v169 )
      {
        CcUnpinData(v169);
        *(_QWORD *)(v168 + *(_QWORD *)(v166 + 96)) = 0LL;
      }
    }
    v170 = *(void **)(v166 + 16);
    if ( v170 )
    {
      CcUnpinData(v170);
      *(_QWORD *)(v166 + 16) = 0LL;
    }
    v171 = *(void **)(v166 + 40);
    if ( v171 )
    {
      CcUnpinData(v171);
      *(_QWORD *)(v166 + 40) = 0LL;
    }
    v172 = *(void **)(v166 + 72);
    if ( v172 )
    {
      CcUnpinData(v172);
    }
    memset((void *)v166, 0, 0x58uLL);
    v23 = v196;
  }
  if ( v210 )
  {
    TxfDereferenceForDefaultReader((__int64)v23);
  }
  if ( v211 )
  {
    FsRtlAcquireHeaderMutex(v262 + 120, v262 + 160);
    v185 = v23 + 24;
    v186 = (__int64 *)v23[24];
    if ( v186 == v23 + 24 )
    {
      *v185 = 0LL;
    }
    else
    {
      v189 = *v186;
      if ( (_QWORD *)v186[1] != v185 || *(__int64 **)(v189 + 8) != v186 )
      {
        __fastfail(3u);
      }
      *v185 = v189;
      *(_QWORD *)(v189 + 8) = v185;
      KeSetEvent((PRKEVENT)(v186 + 2), 0, 0);
    }
    FsRtlReleaseHeaderMutex(v262 + 120, v262 + 160);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v225 )
  {
    ExFreePoolWithTag(v225, 0);
  }
  if ( v23 != v244 )
  {
    DeallocateLocalIndexCcb(v23);
  }
  v173 = Status;
  if ( NtfsStatusDebugFlags )
  {
    v174 = Status < 0;
    if ( Status )
    {
      if ( Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
        && (unsigned int)(Status - 298) > 1
        && (unsigned int)Status < 0xFFFFFFED
        && Status != STATUS_CANT_WAIT
        && Status != STATUS_MORE_PROCESSING_REQUIRED
        && Status != STATUS_END_OF_FILE
        && (unsigned int)(Status + 2147483643) > 1
        && Status != STATUS_PENDING )
      {
        NtfsStatusTraceAndDebugInternal(v165, Status, 0xD09A4u);
      }
      goto LABEL_577;
    }
  }
  else
  {
LABEL_577:
    v174 = v173 < 0;
  }
  LOBYTE(v8) = !v174;
  NtfsExtendedCompleteRequestInternal((__int64)v165, v24, v173, v24 != 0LL, v8);
  return (unsigned int)v173;
}
