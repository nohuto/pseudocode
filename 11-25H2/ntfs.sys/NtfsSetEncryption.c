/*
 * XREFs of NtfsSetEncryption
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ClearFlagInterlocked
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     memcmp
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateScb
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteEncryptionContext
 *     NtfsDeleteEncryptionContextOnError
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptStream
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextChildScb
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMapUserBuffer
 *     NtfsPinMappedData
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsReportDirNotify
 *     NtfsRestartChangeValue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryFailedEncryption
 *     NtfsTelemetryGuard
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateLcbDuplicateInfo
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsWriteLog
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsSetEncryption(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *v4; // rbx
  __int64 FileObject; // rcx
  unsigned __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r13
  int v10; // eax
  int v11; // r12d
  unsigned int v12; // r8d
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  bool *v16; // r12
  SIZE_T v17; // rbx
  __int64 v18; // rcx
  unsigned int v19; // r12d
  _DWORD *FsContext; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // r8
  signed int v26; // ebx
  unsigned int v27; // r8d
  unsigned int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned int v31; // eax
  unsigned int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r9
  char v35; // al
  int v36; // eax
  unsigned int v37; // esi
  volatile void *v38; // rbx
  volatile signed __int64 *v39; // rax
  __int16 v40; // ax
  int v41; // eax
  __int64 v42; // rcx
  __m128i *v43; // r8
  _QWORD *NextChildScb; // rax
  char v45; // r10
  char v46; // al
  __int64 v47; // r9
  int v48; // eax
  char v49; // al
  _DWORD *v50; // rax
  int v51; // edx
  _WORD *v52; // rax
  char v53; // si
  __int16 *v54; // rbx
  _DWORD *v55; // rsi
  int v56; // r8d
  int v57; // r8d
  char v58; // bl
  unsigned int v59; // eax
  __int64 v60; // rcx
  __int16 *Scb; // rbx
  int v62; // ecx
  __int16 v63; // si
  const UNICODE_STRING *v64; // r12
  unsigned int v65; // r8d
  __int64 v66; // rdx
  char v67; // al
  _DWORD *v68; // rax
  int v69; // r8d
  unsigned int i; // eax
  __int64 v71; // rcx
  char v72; // al
  __int64 v73; // r9
  __int64 v74; // r8
  int v75; // ebx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rcx
  char v79; // al
  char v80; // dl
  int v81; // eax
  __int64 v82; // rcx
  char v83; // al
  _DWORD *v84; // rax
  int v85; // r8d
  _WORD *v86; // rax
  __int16 *v87; // rbx
  _DWORD *v88; // r12
  int v89; // edx
  int v90; // edx
  unsigned int v91; // r12d
  unsigned int v92; // r12d
  unsigned int v93; // r12d
  volatile signed __int64 *v94; // rax
  __int64 v95; // r9
  __int16 v96; // ax
  volatile void *v97; // rbx
  unsigned int v98; // r12d
  __int64 v99; // rax
  void *v100; // rcx
  unsigned int v101; // ebx
  unsigned int v102; // ebx
  unsigned int v103; // ebx
  char v104[8]; // [rsp+120h] [rbp-2F0h]
  char v105[8]; // [rsp+120h] [rbp-2F0h]
  char v106[8]; // [rsp+120h] [rbp-2F0h]
  char v107; // [rsp+1C8h] [rbp-248h] BYREF
  char v108; // [rsp+1C9h] [rbp-247h]
  char v109; // [rsp+1CAh] [rbp-246h]
  char v110; // [rsp+1CBh] [rbp-245h]
  char j; // [rsp+1CCh] [rbp-244h]
  char v112; // [rsp+1CDh] [rbp-243h]
  char v113; // [rsp+1CEh] [rbp-242h]
  char v114; // [rsp+1CFh] [rbp-241h]
  unsigned int v115; // [rsp+1D0h] [rbp-240h]
  char v116; // [rsp+1D4h] [rbp-23Ch]
  char v117[3]; // [rsp+1D5h] [rbp-23Bh] BYREF
  signed int v118; // [rsp+1D8h] [rbp-238h]
  char v119; // [rsp+1DCh] [rbp-234h]
  char v120; // [rsp+1DDh] [rbp-233h]
  char v121; // [rsp+1DEh] [rbp-232h]
  char v122; // [rsp+1DFh] [rbp-231h]
  char v123; // [rsp+1E0h] [rbp-230h]
  char v124; // [rsp+1E1h] [rbp-22Fh]
  char v125; // [rsp+1E2h] [rbp-22Eh]
  int v126; // [rsp+1E4h] [rbp-22Ch]
  char v127[8]; // [rsp+1E8h] [rbp-228h] BYREF
  volatile signed __int64 *v128; // [rsp+1F0h] [rbp-220h] BYREF
  char v129; // [rsp+1F8h] [rbp-218h]
  char v130; // [rsp+1F9h] [rbp-217h]
  __int64 v131; // [rsp+200h] [rbp-210h]
  int v132; // [rsp+208h] [rbp-208h]
  int v133; // [rsp+20Ch] [rbp-204h]
  SIZE_T Length; // [rsp+210h] [rbp-200h]
  __int64 v135; // [rsp+218h] [rbp-1F8h]
  __int64 v136; // [rsp+220h] [rbp-1F0h]
  _DWORD *v137; // [rsp+228h] [rbp-1E8h] BYREF
  int v138; // [rsp+230h] [rbp-1E0h]
  __int64 v139; // [rsp+238h] [rbp-1D8h] BYREF
  __m128i *v140; // [rsp+240h] [rbp-1D0h]
  unsigned int v141; // [rsp+248h] [rbp-1C8h]
  unsigned int v142; // [rsp+24Ch] [rbp-1C4h]
  unsigned int v143; // [rsp+250h] [rbp-1C0h]
  unsigned int v144; // [rsp+254h] [rbp-1BCh]
  int v145; // [rsp+258h] [rbp-1B8h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+260h] [rbp-1B0h]
  __int16 *v147; // [rsp+268h] [rbp-1A8h] BYREF
  volatile void *Address; // [rsp+270h] [rbp-1A0h]
  unsigned __int64 v149; // [rsp+278h] [rbp-198h]
  _QWORD *v150; // [rsp+280h] [rbp-190h]
  _DWORD *v151; // [rsp+288h] [rbp-188h]
  __int64 v152; // [rsp+290h] [rbp-180h]
  __m128i *v153[12]; // [rsp+298h] [rbp-178h] BYREF
  _IRP *v154; // [rsp+2F8h] [rbp-118h]
  __int64 v155; // [rsp+300h] [rbp-110h]
  bool *v156; // [rsp+308h] [rbp-108h]
  volatile void *v157; // [rsp+310h] [rbp-100h]
  _QWORD v158[12]; // [rsp+328h] [rbp-E8h] BYREF
  __m128i v159[5]; // [rsp+388h] [rbp-88h] BYREF

  v154 = a2;
  v136 = a1;
  v118 = 0;
  v137 = 0LL;
  v147 = 0LL;
  v150 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = CurrentStackLocation;
  v114 = 0;
  v132 = 0;
  v115 = 0;
  memset(v153, 0, 0x58uLL);
  v109 = 0;
  memset(v159, 0, 0x48uLL);
  v140 = 0LL;
  v110 = 0;
  v108 = 0;
  v116 = 0;
  v113 = 0;
  v119 = 0;
  v120 = 0;
  v117[0] = 0;
  v107 = 0;
  v125 = 0;
  v139 = -1LL;
  v126 = 0;
  v121 = 0;
  v127[0] = 0;
  v122 = 0;
  v112 = 0;
  v124 = 0;
  v123 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  FileObject = (__int64)v4->FileObject;
  v6 = *(_QWORD *)(FileObject + 24);
  v149 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(FileObject + 32);
    v135 = v7;
    v8 = *(_QWORD *)(v6 + 192);
    v128 = (volatile signed __int64 *)v8;
    v131 = v8;
    v9 = *(_QWORD *)(v6 + 184);
    v152 = v9;
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( v7 )
    {
      v11 = *(unsigned __int8 *)(v7 + 88);
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    v128 = 0LL;
    v131 = 0LL;
    v7 = 0LL;
    v135 = 0LL;
    v9 = 0LL;
    v152 = 0LL;
    v11 = 1;
  }
  v133 = v11;
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000000) != 0 )
  {
    McTemplateU0ppp_EtwWriteTransfer(FileObject, &fsctrl_c14917, a1, v6, FileObject);
  }
  if ( (unsigned int)(v11 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123A54u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v12 = 1194581;
LABEL_59:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v8 + 24) & 0x40000) == 0 )
  {
    if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
    {
      v13 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x123A68u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v13;
      }
      v14 = 1194601;
      goto LABEL_472;
    }
    if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123A74u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v12 = 1194613;
      goto LABEL_59;
    }
    if ( *(_WORD *)(v6 + 264) == 20 && !memcmp(*(const void **)(v6 + 272), L"$EfsBackup", 0x14uLL) )
    {
      NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
      return 0LL;
    }
    Address = CurrentStackLocation->Parameters.CreatePipe.Parameters;
    v157 = Address;
    LODWORD(Length) = CurrentStackLocation->Parameters.Create.Options;
    v145 = Length;
    v16 = (bool *)NtfsMapUserBuffer((__int64)a2, 16);
    v156 = v16;
    v17 = CurrentStackLocation->Parameters.Read.Length;
    if ( (unsigned int)Length < 8 || (v18 = 0LL, v16) && !(_DWORD)v17 )
    {
      v13 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x123A99u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v13;
      }
      v14 = 1194650;
      goto LABEL_472;
    }
    if ( a2->RequestorMode )
    {
      ProbeForRead(Address, (unsigned int)Length, 1u);
      if ( v16 )
      {
        ProbeForWrite(v16, v17, 1u);
      }
    }
    v19 = *(_DWORD *)Address;
    v115 = *(_DWORD *)Address;
    a2->IoStatus.Information = 0LL;
    if ( v156 )
    {
      *v156 = 0;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v18, &fsctrl_c15032, a1, v19);
    }
    if ( v19 > 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123AC5u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v12 = 1194694;
      goto LABEL_59;
    }
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v135 + 100);
    if ( v19 == 3 && *(_BYTE *)(v6 + 460) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123AE0u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v12 = 1194721;
      goto LABEL_59;
    }
    if ( *(_BYTE *)(v8 + 778) < 2u )
    {
      v13 = -1073741156;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x123AEAu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v13;
      }
      v14 = 1194731;
      goto LABEL_472;
    }
    if ( (*(_DWORD *)(v6 + 512) & 0x400000) != 0 )
    {
      v13 = -1073740617;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004B7, 0x123AF4u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073740617, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v13;
      }
      v14 = 1194741;
      goto LABEL_472;
    }
    FsContext = CurrentStackLocation->FileObject->FsContext;
    if ( FsContext && (*((_BYTE *)FsContext + 7) & 0xF0u) >= 0x40 )
    {
      v21 = FsContext[26];
    }
    else
    {
      v21 = 0;
    }
    if ( v21 )
    {
      v13 = -1073740601;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004C7, 0x123AFFu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073740601, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v13;
      }
      v14 = 1194752;
      goto LABEL_472;
    }
    v22 = *(_QWORD *)(v9 + 328);
    if ( v22 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
      v120 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v9 + 328) + 4LL) & 1) != 0
        || (v24 = v135, TxfIsCurrentHandleInTransaction(a1, v135)) )
      {
        v26 = -1072103362;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_87:
          v118 = v26;
LABEL_412:
          v19 = v115;
          goto LABEL_413;
        }
        v27 = 1194827;
LABEL_86:
        NtfsStatusTraceAndDebugInternal(0LL, v26, v27);
        goto LABEL_87;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v25 + 136));
      v120 = 0;
    }
    else
    {
      v24 = v135;
    }
    v114 = NtfsAcquireSharedVcb(a1, v8, 1);
    if ( *(_QWORD *)(v9 + 112) )
    {
      if ( NtfsAcquirePagingResourceExclusive(a1, v9, 1u) )
      {
        v28 = 0;
        v141 = 0;
        while ( v28 < 2 )
        {
          v29 = v28;
          v30 = *(_QWORD *)(a1 + 8LL * v28 + 40);
          if ( !v30 || v30 == v9 )
          {
            goto LABEL_110;
          }
          v141 = ++v28;
        }
      }
    }
    else
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 4);
      if ( !*(_QWORD *)(v9 + 112) )
      {
        goto LABEL_112;
      }
      if ( NtfsAcquirePagingResourceExclusive(a1, v9, 0) )
      {
        v31 = 0;
        v142 = 0;
        while ( v31 < 2 )
        {
          v23 = *(_QWORD *)(a1 + 8LL * v31 + 40);
          if ( !v23 || v23 == v9 )
          {
            *(_QWORD *)(a1 + 8LL * v31 + 40) = v9;
            break;
          }
          v142 = ++v31;
        }
LABEL_112:
        v34 = 1LL;
        if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
        {
          v26 = -1073741202;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_87;
          }
          v27 = 1194877;
          goto LABEL_86;
        }
        if ( (dword_140099978 & 0x80u) == 0 )
        {
          v26 = -1073740618;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_87;
          }
          v27 = 1194888;
          goto LABEL_86;
        }
        if ( *(_DWORD *)(v6 + 516) == 3 && *(_DWORD *)(v6 + 256) == 128 )
        {
          v26 = -1073740637;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_87;
          }
          v27 = 1194898;
          goto LABEL_86;
        }
        if ( *(_DWORD *)(v6 + 256) == 160 )
        {
          if ( *(_DWORD *)(v6 + 736) )
          {
            v19 = v115;
            goto LABEL_129;
          }
          NtfsUpdateIndexScbFromAttribute((_LIST_ENTRY *)a1, v6, 0LL, 0);
          v19 = v115;
        }
        else
        {
          if ( (*(_DWORD *)(v6 + 200) & 0x20) != 0 )
          {
            goto LABEL_129;
          }
          NtfsUpdateScbFromAttribute(a1, v6, 0LL);
        }
        v34 = 1LL;
LABEL_129:
        if ( (*(_DWORD *)(v9 + 176) & 0x4000) != 0 )
        {
          v23 = 2LL;
          v132 = 2;
          v35 = v119;
          if ( (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
          {
            v35 = 1;
          }
          v119 = v35;
          v36 = 2;
          if ( (*(_WORD *)(v6 + 460) & 0x4000) != 0 )
          {
            v36 = 3;
          }
          v132 = v36;
        }
        v137 = *(_DWORD **)(v24 + 72);
        if ( v19 - 1 <= 1 || v19 == 3 && v133 == 3 )
        {
          NtfsPrepareForUpdateDuplicate(a1, v9, (__int64 *)&v137, (__int64 *)&v147, 1, 0);
          v34 = 1LL;
        }
        v155 = *(_QWORD *)(v6 + 504);
        v151 = (_DWORD *)qword_1400999F8;
        if ( !qword_1400999F8 || v19 == 4 && *(_QWORD *)(v6 + 632) == -1LL )
        {
          goto LABEL_193;
        }
        v37 = Length;
        v38 = Address;
        v118 = ((__int64 (__fastcall *)(volatile void *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, ULONG, __int64, _QWORD, __int64, __int64, _QWORD, unsigned __int64, bool, char, __int64, unsigned __int64, _BYTE, bool, __int64, char *, char *, unsigned __int64, char *, unsigned __int64))v151)(
                 Address,
                 (unsigned int)Length,
                 0LL,
                 0LL,
                 v132,
                 *(unsigned __int16 *)(v135 + 104),
                 (*(_DWORD *)(v8 + 4) >> 25) & 1,
                 CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
                 v9,
                 *(_QWORD *)(a1 + 104),
                 a1,
                 v8 - 384,
                 *(_QWORD *)(v8 + 224),
                 v6,
                 *(_DWORD *)(v6 + 256) == 160,
                 1,
                 *(_QWORD *)(v9 + 208) + 28LL,
                 v6 + 264,
                 0,
                 *(int *)(v6 + 200) < 0,
                 v8 + 24,
                 v117,
                 &v107,
                 v6 + 516,
                 v127,
                 v6 + 504);
        if ( v19 == 1 )
        {
          v34 = 1LL;
          if ( v107 )
          {
            v112 = 1;
            v8 = (__int64)v128;
            _InterlockedAdd64(v128 + 1079, 1uLL);
          }
          else
          {
            v8 = (__int64)v128;
            _InterlockedAdd64(v128 + 1087, 1uLL);
          }
        }
        else
        {
          if ( v19 != 2 )
          {
            if ( v19 == 3 )
            {
              if ( *(_DWORD *)(v6 + 256) == 160 )
              {
                v39 = v128 + 1073;
              }
              else
              {
                if ( v107 )
                {
                  v34 = 1LL;
                  v112 = 1;
                  v39 = v128 + 1081;
                  goto LABEL_152;
                }
                v39 = v128 + 1089;
              }
            }
            else
            {
              if ( v19 != 4 )
              {
                v34 = 1LL;
                goto LABEL_168;
              }
              if ( *(_DWORD *)(v6 + 256) == 160 )
              {
                v39 = v128 + 1075;
              }
              else
              {
                if ( v107 )
                {
                  v34 = 1LL;
                  v112 = 1;
                  v39 = v128 + 1083;
LABEL_152:
                  _InterlockedAdd64(v39, 1uLL);
                  v19 = v115;
LABEL_168:
                  v8 = (__int64)v128;
                  goto LABEL_169;
                }
                v39 = v128 + 1091;
              }
            }
            v34 = 1LL;
            goto LABEL_152;
          }
          v34 = 1LL;
          if ( *(_DWORD *)(v6 + 256) == 160 )
          {
            v8 = (__int64)v128;
            _InterlockedAdd64(v128 + 1077, 1uLL);
          }
          else if ( v107 )
          {
            v112 = 1;
            v8 = (__int64)v128;
            _InterlockedAdd64(v128 + 1085, 1uLL);
          }
          else
          {
            v8 = (__int64)v128;
            _InterlockedAdd64(v128 + 1093, 1uLL);
          }
        }
        v19 = v115;
LABEL_169:
        if ( v117[0] )
        {
          v124 = 1;
          _InterlockedAdd64((volatile signed __int64 *)(v8 + 8760), 1uLL);
          v19 = v115;
        }
        v122 = 1;
        if ( v118 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v118, 0LL, 0LL, 0LL);
        }
        if ( v155 )
        {
          goto LABEL_532;
        }
        if ( *(_QWORD *)(v6 + 504) )
        {
          *(_DWORD *)(v6 + 200) &= ~0x1000000u;
        }
        if ( v155 )
        {
LABEL_532:
          if ( !*(_QWORD *)(v6 + 504) )
          {
            ClearFlagInterlocked((unsigned int *)(v6 + 200), 0x80000000);
          }
        }
        if ( v127[0] )
        {
          if ( v19 == 3 )
          {
            v40 = *(_WORD *)(v6 + 460);
            if ( (v40 & 0x4000) != 0 && !*(_QWORD *)(v6 + 504) )
            {
              *(_WORD *)(v6 + 460) = v40 & 0xBFFF;
            }
          }
          v26 = 0;
          v118 = 0;
          goto LABEL_412;
        }
        if ( v107 && v19 == (_DWORD)v34 && *(_BYTE *)(v6 + 460) )
        {
          if ( *(_QWORD *)(v6 + 504) )
          {
            qword_140099A58(v38, v37, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 184) + 96LL) + 224LL), v6 + 504);
            *(_DWORD *)(v6 + 200) &= ~0x80000000;
            v100 = *(void **)(v6 + 504);
            if ( v100 )
            {
              ExFreePoolWithTag(v100, 0);
              *(_QWORD *)(v6 + 504) = 0LL;
            }
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123CCFu);
          }
          NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 1195215LL);
        }
        if ( v19 != 4 || *(_QWORD *)(v6 + 504) )
        {
          if ( v117[0] )
          {
            SetFlagInterlocked((unsigned int *)(v6 + 200), 0x80000000);
          }
        }
        else
        {
          ClearFlagInterlocked((unsigned int *)(v6 + 200), 0x80000000);
        }
        v24 = v135;
LABEL_193:
        v113 = v34;
        if ( v19 == (_DWORD)v34 )
        {
          v41 = *(_DWORD *)(v9 + 176);
          if ( (v41 & 0x4000) == 0 )
          {
            *(_DWORD *)(v9 + 176) = v41 | 0x4000;
            *(_DWORD *)(v9 + 184) |= 4u;
            *(_DWORD *)(v9 + 4) |= 0x10u;
            *(_DWORD *)(a1 + 16) |= 4u;
            v110 = v34;
            v108 = v34;
            v19 = v115;
          }
        }
        if ( v19 != 3 && (v19 != (_DWORD)v34 || !v107) || (*(_WORD *)(v6 + 460) & 0x4000) != 0 )
        {
LABEL_228:
          if ( v110 )
          {
            v50 = NtfsAddStructToRollbackList(a1, 1827, v9, v34);
            v51 = ~(unsigned __int8)v50[11] & 0x20;
            v50[11] |= v51;
            v50[10] |= v51 & *(_DWORD *)(v9 + 176);
            v50[1] |= 0x10u;
            v52 = NtfsAddStructToRollbackList(a1, 1827, v9, 1);
            *((_QWORD *)v52 + 14) = *(_QWORD *)(v9 + 136);
            *((_QWORD *)v52 + 15) = *(_QWORD *)(v9 + 144);
            *((_QWORD *)v52 + 16) = *(_QWORD *)(v9 + 192);
            *((_DWORD *)v52 + 1) |= 0x1000u;
            NtfsUpdateFileTimestampsForChange(v9, v24, 0x400000u);
          }
          v53 = 0;
          if ( v108 )
          {
            NtfsUpdateScbFromFileObject((__int64)CurrentStackLocation->FileObject, v6, 1);
            NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v9, 0LL);
            v54 = v147;
            v55 = v137;
            if ( !NtfsUpdateDuplicateInfo(a1, v9, (__int64)v137, v147) )
            {
              if ( v54 && (*(_DWORD *)(v135 + 4) & 8) == 0 )
              {
                v56 = *(_DWORD *)(v9 + 184) | v55[45];
                v57 = (v56 & 0x40000000) != 0 ? v56 & 0x1F4 | 8 : v56 & 0x1FC;
                v138 = v57;
                if ( v57 )
                {
                  NtfsReportDirNotify(
                    a1,
                    (__int64)v137,
                    *(_QWORD *)(v9 + 96),
                    (unsigned __int16 *)(v135 + 16),
                    *(unsigned __int16 *)(v135 + 32),
                    0LL,
                    v57,
                    3,
                    *((_QWORD *)v147 + 23),
                    0LL);
                }
              }
              NtfsUpdateLcbDuplicateInfo(v9, (__int64)v137);
              v116 = 1;
            }
            v53 = 0;
            v108 = 0;
          }
          if ( v109 )
          {
            NtfsCleanupAttributeContext(v23, v153);
            v109 = 0;
          }
          if ( v110 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, v6, 0x40000, 0, 0LL, 0LL, 0LL);
          }
          if ( !v107 )
          {
            goto LABEL_255;
          }
          LODWORD(v128) = 0;
          if ( v19 != 2 )
          {
            v118 = qword_140099A60(a1, v9, v6 + 264, &v128, &v139);
            if ( v118 < 0 )
            {
              v101 = v118;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v118 < 0xFFFFFFED
                && v118 != -1073741802
                && (unsigned int)(v118 + 2147483643) > 1
                && v118 != -1073741807
                && v118 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v118, 0x123E30u);
              }
              NtfsRaiseStatusInternal(a1, v101, 0LL, 0LL, 1195568LL);
            }
          }
          if ( ((v19 - 1) & 0xFFFFFFFD) != 0 )
          {
            if ( v19 == 4 && v139 != -1 )
            {
              v126 = 0x4000000;
            }
          }
          else
          {
            v126 = 0x2000000;
          }
          if ( !v107 || v19 != 4 )
          {
LABEL_255:
            if ( ((v19 - 1) & 0xFFFFFFFD) != 0 )
            {
LABEL_297:
              v23 = 1LL;
              if ( v107 && (v126 & 0x6000000) != 0 && v19 - 3 <= 1 && *(__int64 *)(v6 + 632) >= 0 )
              {
                if ( v114 )
                {
                  NtfsReleaseVcb(a1, v8);
                  v114 = 0;
                }
                v26 = NtfsEncryptDecryptOnline(a1, v154, v6, v135, v126);
                v118 = v26;
                if ( v26 < 0 )
                {
LABEL_413:
                  if ( !v122 )
                  {
LABEL_440:
                    if ( v113 )
                    {
                      v23 = 0x4000LL;
                      if ( (v132 & 2) != 0 )
                      {
                        *(_DWORD *)(v9 + 176) |= 0x4000u;
                        if ( v119 )
                        {
                          *(_DWORD *)(v9 + 4) |= 0x2000u;
                        }
                      }
                      else
                      {
                        *(_DWORD *)(v9 + 4) &= ~0x2000u;
                        *(_DWORD *)(v9 + 176) &= ~0x4000u;
                      }
                      v96 = *(_WORD *)(v6 + 460);
                      v97 = Address;
                      v98 = Length;
                      if ( (v132 & 1) != 0 )
                      {
                        *(_WORD *)(v6 + 460) = v96 | 0x4000;
                      }
                      else
                      {
                        *(_WORD *)(v6 + 460) = v96 & 0xBFFF;
                        NtfsDeleteEncryptionContextOnError(v6, (__int64)v97, v98);
                      }
                      if ( v125 )
                      {
                        v99 = (__int64)v150;
                        *((_WORD *)v150 + 230) &= ~0x4000u;
                        NtfsDeleteEncryptionContextOnError(v99, (__int64)v97, v98);
                      }
                    }
                    if ( v114 )
                    {
                      NtfsReleaseVcb(a1, v8);
                    }
                    if ( v109 )
                    {
                      NtfsCleanupAttributeContext(v23, v153);
                    }
                    if ( v120 )
                    {
                      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 328) + 136LL));
                    }
                    v13 = v118;
                    if ( NtfsStatusDebugFlags
                      && v118
                      && v118 != 294
                      && (unsigned int)(v118 - 298) > 1
                      && (unsigned int)v118 < 0xFFFFFFED
                      && v118 != -1073741802
                      && (unsigned int)(v118 + 2147483643) > 1
                      && v118 != -1073741807
                      && v118 != 259
                      && v118 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v118, 0x124286u);
                    }
                    NtfsExtendedCompleteRequestInternal(a1, v154, v13, v154 != 0LL, (v13 & 0x80000000) == 0);
                    return v13;
                  }
                  if ( v26 < 0 )
                  {
                    if ( NtfsTelemetryGuard(0x1000u) )
                    {
                      LOBYTE(v95) = v112;
                      NtfsTelemetryFailedEncryption(
                        v8,
                        v19,
                        (unsigned int)v26,
                        v95,
                        v124,
                        (*(_DWORD *)(a1 + 4) & 0x10000000) != 0,
                        v123);
                    }
                    goto LABEL_440;
                  }
                  v91 = v19 - 1;
                  if ( v91 )
                  {
                    v92 = v91 - 1;
                    if ( v92 )
                    {
                      v93 = v92 - 1;
                      if ( v93 )
                      {
                        if ( v93 != 1 )
                        {
                          goto LABEL_436;
                        }
                        if ( *(_DWORD *)(v6 + 256) == 160 )
                        {
                          v94 = (volatile signed __int64 *)(v8 + 8608);
                        }
                        else
                        {
                          v94 = (volatile signed __int64 *)(v8 + 8672);
                          if ( !v107 )
                          {
                            v94 = (volatile signed __int64 *)(v8 + 8736);
                          }
                        }
                      }
                      else if ( *(_DWORD *)(v6 + 256) == 160 )
                      {
                        v94 = (volatile signed __int64 *)(v8 + 8592);
                      }
                      else
                      {
                        v94 = (volatile signed __int64 *)(v8 + 8656);
                        if ( !v107 )
                        {
                          v94 = (volatile signed __int64 *)(v8 + 8720);
                        }
                      }
                      _InterlockedAdd64(v94, 1uLL);
                    }
                    else if ( *(_DWORD *)(v6 + 256) == 160 )
                    {
                      _InterlockedAdd64((volatile signed __int64 *)(v8 + 8624), 1uLL);
                    }
                    else if ( v107 )
                    {
                      _InterlockedAdd64((volatile signed __int64 *)(v8 + 8688), 1uLL);
                    }
                    else
                    {
                      _InterlockedAdd64((volatile signed __int64 *)(v8 + 8752), 1uLL);
                    }
                  }
                  else if ( v107 )
                  {
                    _InterlockedAdd64((volatile signed __int64 *)(v8 + 8640), 1uLL);
                  }
                  else
                  {
                    _InterlockedAdd64((volatile signed __int64 *)(v8 + 8704), 1uLL);
                  }
LABEL_436:
                  if ( v117[0] )
                  {
                    _InterlockedAdd64((volatile signed __int64 *)(v8 + 8768), 1uLL);
                  }
                  goto LABEL_440;
                }
                v114 = NtfsAcquireSharedVcb(a1, v8, 1);
                v23 = 1LL;
                if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
                {
                  v26 = -1073741202;
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_87;
                  }
                  v27 = 1195890;
                  goto LABEL_86;
                }
                v126 = 0;
              }
              v151 = *(_DWORD **)(v135 + 72);
              v137 = v151;
              if ( v19 == 4 )
              {
                if ( v107 )
                {
                  if ( *(_WORD *)(v6 + 264) )
                  {
                    if ( NtfsAcquirePagingResourceExclusive(a1, v9, 1u) )
                    {
                      v144 = 0;
                      for ( i = 0; ; ++i )
                      {
                        v144 = i;
                        if ( i >= 2 )
                        {
                          break;
                        }
                        v71 = *(_QWORD *)(a1 + 8LL * i + 40);
                        if ( !v71 || v71 == v9 )
                        {
                          *(_QWORD *)(a1 + 8LL * i + 40) = v9;
                          break;
                        }
                      }
                    }
                    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 4);
                    v23 = 1LL;
                  }
                  v113 = 1;
                  *(_DWORD *)(v6 + 200) &= ~0x4000000u;
                }
                if ( !v107 && *(_DWORD *)(v6 + 256) == 128 && *(_QWORD *)(v6 + 632) != -1LL || *(_WORD *)(v6 + 264) )
                {
                  goto LABEL_533;
                }
              }
              if ( v19 == 2
                && ((*(_DWORD *)(v9 + 16) & 0x100) != 0 || *(_DWORD *)(v6 + 256) == 128 && *(_QWORD *)(v6 + 632) == -1LL) )
              {
LABEL_533:
                if ( (v107 || *(_DWORD *)(v6 + 256) == 128 && *(_QWORD *)(v6 + 632) == -1LL) && v19 == 4 )
                {
                  LOBYTE(v34) = 1;
                  v118 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, __int64, __int64))qword_140099A68)(
                           a1,
                           *(_QWORD *)(v6 + 184),
                           v6 + 264,
                           v34,
                           -1LL);
                  if ( v118 < 0 )
                  {
                    v103 = v118;
                    if ( NtfsStatusDebugFlags
                      && (unsigned int)v118 < 0xFFFFFFED
                      && v118 != -1073741802
                      && (unsigned int)(v118 + 2147483643) > 1
                      && v118 != -1073741807
                      && v118 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v118, 0x123FCFu);
                    }
                    NtfsRaiseStatusInternal(a1, v103, 0LL, 0LL, 1195983LL);
                  }
                }
                NtfsDeleteEncryptionContext(v6);
                v72 = v121;
                if ( *(_DWORD *)(v6 + 256) == 128 )
                {
                  v72 = 1;
                }
                v121 = v72;
                if ( _bittest16((const signed __int16 *)(v6 + 460), 0xEu) )
                {
                  memset(v153, 0, 0x58uLL);
                  v109 = 1;
                  if ( v133 == 2 )
                  {
                    if ( !NtfsLookupInFileRecord(
                            (_LIST_ENTRY *)a1,
                            *(_QWORD *)(v6 + 184),
                            (_DWORD *)(*(_QWORD *)(v6 + 184) + 8LL),
                            *(unsigned int *)(v6 + 256),
                            (PCUNICODE_STRING)(v6 + 264),
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v153)
                      && (*(_DWORD *)(v6 + 512) & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        a1,
                        2,
                        0xA900123FE9LL,
                        v73,
                        (_DWORD *)(*(_QWORD *)(v6 + 184) + 8LL),
                        *(_QWORD *)(v6 + 184),
                        0);
                      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123FE9LL);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x123FE9u);
                      }
                      NtfsRaiseStatusInternal(
                        a1,
                        0xC0000102,
                        (__int64 *)(*(_QWORD *)(v6 + 184) + 8LL),
                        *(_QWORD *)(v6 + 184),
                        1196009LL);
                    }
                  }
                  else if ( v19 == 4 )
                  {
                    j = NtfsLookupInFileRecord(
                          (_LIST_ENTRY *)a1,
                          v9,
                          (_DWORD *)(v9 + 8),
                          144LL,
                          &NtfsFileNameIndex,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v153);
                    if ( !j )
                    {
                      NtfsAttachCorruption_IndexAttribute(
                        a1,
                        *(_QWORD *)(v6 + 184) + 8LL,
                        0xC400124000LL,
                        0,
                        (__int64 *)(*(_QWORD *)(v6 + 184) + 8LL),
                        *(_QWORD *)(v6 + 184),
                        *(_DWORD *)(v6 + 256),
                        *(_WORD *)(v6 + 264) >> 1,
                        *(void **)(v6 + 272));
                      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC400124000LL);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x124000u);
                      }
                      NtfsRaiseStatusInternal(
                        a1,
                        0xC0000102,
                        (__int64 *)(*(_QWORD *)(v6 + 184) + 8LL),
                        *(_QWORD *)(v6 + 184),
                        1196032LL);
                    }
                  }
                  if ( v153[6] )
                  {
                    v74 = v153[4][1].m128i_u32[0];
                  }
                  else
                  {
                    v74 = *(unsigned int *)(v9 + 8);
                  }
                  NtfsPinMappedData(
                    a1,
                    *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
                    (LARGE_INTEGER)(v74 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL)),
                    *(unsigned int *)(*(_QWORD *)(v9 + 96) + 360LL),
                    (PVOID *)&v153[2]);
                  v75 = (int)v153[0];
                  v140 = v153[0];
                  v159[0] = *v153[0];
                  v159[1].m128i_i64[0] = v153[0][1].m128i_i64[0];
                  v159[0].m128i_i16[6] = _mm_srli_si128(*v159, 8).m128i_i16[2] & 0xBFFF;
                  if ( v153[6] )
                  {
                    v76 = v153[4][1].m128i_u32[0];
                  }
                  else
                  {
                    v76 = *(unsigned int *)(v9 + 8);
                  }
                  NtfsWriteLog(
                    a1,
                    *(_QWORD *)(v8 + 48),
                    v153[2],
                    7,
                    (unsigned __int64 *)v159,
                    24,
                    7,
                    (unsigned __int64 *)v153[0],
                    24,
                    v76 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL),
                    LOWORD(v153[0]) - LOWORD(v153[1]),
                    0,
                    *(_DWORD *)(v8 + 360));
                  NtfsRestartChangeValue((__int64)v153[1]->m128i_i64, v75 - LODWORD(v153[1]), 0, v159, 0x18u, 0);
                  *(_WORD *)(v6 + 460) &= ~0x4000u;
                  if ( v133 != 2 )
                  {
                    *(_DWORD *)(v9 + 4) &= ~0x2000u;
                    v151 = v137;
                    v19 = v115;
                  }
                  NtfsCleanupAttributeContext(v77, v153);
                  memset(v153, 0, 0x58uLL);
                  LOBYTE(v78) = NtfsLookupInFileRecord(
                                  (_LIST_ENTRY *)a1,
                                  v9,
                                  (_DWORD *)(v9 + 8),
                                  128LL,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)v153);
                  for ( j = v78; (_BYTE)v78; j = v79 )
                  {
                    v140 = v153[0];
                    if ( (!v153[0]->m128i_i8[8] || !v153[0][1].m128i_i64[0]) && (v153[0]->m128i_i16[6] & 0x4000) != 0 )
                    {
                      break;
                    }
                    if ( v153[5] )
                    {
                      *(_DWORD *)v105 = 0;
                      v79 = NtfsLookupExternalAttribute(
                              (_LIST_ENTRY *)a1,
                              v9,
                              0x80u,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              *(size_t *)v105,
                              (__int64)v153);
                    }
                    else
                    {
                      v79 = NtfsLookupInFileRecord(
                              (_LIST_ENTRY *)a1,
                              v9,
                              0LL,
                              128LL,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v153);
                    }
                    LOBYTE(v78) = v79;
                  }
                  if ( !(_BYTE)v78 && (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 )
                  {
                    NtfsCleanupAttributeContext(v78, v153);
                    memset(v153, 0, 0x58uLL);
                    v80 = NtfsLookupInFileRecord(
                            (_LIST_ENTRY *)a1,
                            v9,
                            (_DWORD *)(v9 + 8),
                            144LL,
                            &NtfsFileNameIndex,
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v153);
                    j = v80;
                    if ( !v80 )
                    {
                      NtfsAttachCorruption_IndexAttribute(
                        a1,
                        *(_QWORD *)(v6 + 184) + 8LL,
                        0xC50012407BLL,
                        0,
                        (__int64 *)(*(_QWORD *)(v6 + 184) + 8LL),
                        *(_QWORD *)(v6 + 184),
                        *(_DWORD *)(v6 + 256),
                        *(_WORD *)(v6 + 264) >> 1,
                        *(void **)(v6 + 272));
                      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC50012407BLL);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12407Bu);
                      }
                      NtfsRaiseStatusInternal(
                        a1,
                        0xC0000102,
                        (__int64 *)(*(_QWORD *)(v6 + 184) + 8LL),
                        *(_QWORD *)(v6 + 184),
                        1196155LL);
                    }
                    v140 = v153[0];
                    LOBYTE(v78) = (v153[0]->m128i_i16[6] & 0x4000) != 0 ? v80 : 0;
                    j = v78;
                  }
                  if ( v156 )
                  {
                    *v156 = (_BYTE)v78 == 0;
                    v23 = 1LL;
                    v154->IoStatus.Information = 1LL;
                  }
                  else
                  {
                    v23 = 1LL;
                  }
                  v110 = 1;
                }
                else
                {
                  v23 = 1LL;
                }
              }
              if ( v19 == 2 )
              {
                v81 = *(_DWORD *)(v9 + 176);
                if ( (v81 & 0x4000) != 0 )
                {
                  *(_DWORD *)(v9 + 176) = v81 & 0xFFFFBFFF;
                  *(_DWORD *)(v9 + 184) |= 4u;
                  *(_DWORD *)(v9 + 4) |= 0x10u;
                  *(_DWORD *)(a1 + 16) |= 4u;
                  v110 = 1;
                  v108 = 1;
                  v151 = v137;
                  v19 = v115;
                }
                if ( v19 == 2 && (*(_DWORD *)(v9 + 176) & 0x4000) != 0 && (*(_DWORD *)(v9 + 16) & 0x100) == 0 )
                {
                  memset(v153, 0, 0x58uLL);
                  v109 = 1;
                  LOBYTE(v82) = NtfsLookupInFileRecord(
                                  (_LIST_ENTRY *)a1,
                                  v9,
                                  (_DWORD *)(v9 + 8),
                                  128LL,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)v153);
                  j = v82;
                  while ( (_BYTE)v82 )
                  {
                    v140 = v153[0];
                    if ( (!v153[0]->m128i_i8[8] || !v153[0][1].m128i_i64[0]) && (v153[0]->m128i_i16[6] & 0x4000) != 0 )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004B8, 0x1240EEu);
                      }
                      NtfsRaiseStatusInternal(a1, 0xC00004B8, 0LL, 0LL, 1196270LL);
                    }
                    if ( v153[5] )
                    {
                      *(_DWORD *)v106 = 0;
                      v83 = NtfsLookupExternalAttribute(
                              (_LIST_ENTRY *)a1,
                              v9,
                              0x80u,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              *(size_t *)v106,
                              (__int64)v153);
                    }
                    else
                    {
                      v83 = NtfsLookupInFileRecord(
                              (_LIST_ENTRY *)a1,
                              v9,
                              0LL,
                              128LL,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v153);
                    }
                    LOBYTE(v82) = v83;
                    j = v83;
                  }
                  if ( (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 )
                  {
                    NtfsCleanupAttributeContext(v82, v153);
                    memset(v153, 0, 0x58uLL);
                    j = NtfsLookupInFileRecord(
                          (_LIST_ENTRY *)a1,
                          v9,
                          (_DWORD *)(v9 + 8),
                          144LL,
                          &NtfsFileNameIndex,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v153);
                    if ( !j )
                    {
                      NtfsAttachCorruption_IndexAttribute(
                        a1,
                        *(_QWORD *)(v6 + 184) + 8LL,
                        0xC20012410DLL,
                        0,
                        (__int64 *)(*(_QWORD *)(v6 + 184) + 8LL),
                        *(_QWORD *)(v6 + 184),
                        *(_DWORD *)(v6 + 256),
                        *(_WORD *)(v6 + 264) >> 1,
                        *(void **)(v6 + 272));
                      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC20012410DLL);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12410Du);
                      }
                      NtfsRaiseStatusInternal(
                        a1,
                        0xC0000102,
                        (__int64 *)(*(_QWORD *)(v6 + 184) + 8LL),
                        *(_QWORD *)(v6 + 184),
                        1196301LL);
                    }
                    v140 = v153[0];
                    if ( (v153[0]->m128i_i16[6] & 0x4000) != 0 )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004B8, 0x124117u);
                      }
                      NtfsRaiseStatusInternal(a1, 0xC00004B8, 0LL, 0LL, 1196311LL);
                    }
                  }
                  NtfsCleanupAttributeContext(v82, v153);
                  v109 = 0;
                  v23 = 1LL;
                }
              }
              if ( v110 )
              {
                v84 = NtfsAddStructToRollbackList(a1, 1827, v9, 1);
                v85 = ~(unsigned __int8)v84[11] & 0x20;
                v84[11] |= v85;
                v84[10] |= v85 & *(_DWORD *)(v9 + 176);
                v84[1] |= 0x10u;
                v86 = NtfsAddStructToRollbackList(a1, 1827, v9, 1);
                *((_QWORD *)v86 + 14) = *(_QWORD *)(v9 + 136);
                *((_QWORD *)v86 + 15) = *(_QWORD *)(v9 + 144);
                *((_QWORD *)v86 + 16) = *(_QWORD *)(v9 + 192);
                *((_DWORD *)v86 + 1) |= 0x1000u;
                NtfsUpdateFileTimestampsForChange(v9, v135, 0x400000u);
              }
              if ( ((v19 - 1) & 0xFFFFFFFD) != 0 && v108 )
              {
                NtfsUpdateScbFromFileObject((__int64)CurrentStackLocation->FileObject, v6, 1);
                NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v9, 0LL);
                v87 = v147;
                v88 = v151;
                if ( !NtfsUpdateDuplicateInfo(a1, v9, (__int64)v151, v147) )
                {
                  if ( v87 && (*(_DWORD *)(v135 + 4) & 8) == 0 )
                  {
                    v89 = *(_DWORD *)(v9 + 184) | v88[45];
                    v90 = (v89 & 0x40000000) != 0 ? v89 & 0x1F4 | 8 : v89 & 0x1FC;
                    v138 = v90;
                    if ( v90 )
                    {
                      NtfsReportDirNotify(
                        a1,
                        (__int64)v88,
                        *(_QWORD *)(v9 + 96),
                        (unsigned __int16 *)(v135 + 16),
                        *(unsigned __int16 *)(v135 + 32),
                        0LL,
                        v90,
                        3,
                        *((_QWORD *)v147 + 23),
                        0LL);
                    }
                  }
                  NtfsUpdateLcbDuplicateInfo(v9, (__int64)v88);
                  v116 = 1;
                }
                v108 = 0;
              }
              if ( v109 )
              {
                NtfsCleanupAttributeContext(v23, v153);
                v109 = 0;
              }
              if ( v110 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v6, 0x40000, 0, 0LL, 0LL, 0LL);
              }
              NtfsCheckpointCurrentTransaction(a1);
              if ( v116 )
              {
                *(_DWORD *)(v9 + 184) = 0;
              }
              if ( v121 )
              {
                *(_QWORD *)(v6 + 632) = 0LL;
              }
              *(_DWORD *)(a1 + 4) |= 0x40400u;
              NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
              v113 = 0;
              v26 = v118;
              goto LABEL_412;
            }
          }
          v129 = 0;
          v58 = 0;
          v130 = 0;
          if ( v107
            && v19 - 3 <= 1
            && ((*(_DWORD *)(v6 + 200) & 0x6000000) != 0 && *(_QWORD *)(v6 + 40) <= v139 || !*(_QWORD *)(v6 + 40)) )
          {
            v58 = 1;
            v118 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, bool, __int64))qword_140099A68)(
                     a1,
                     *(_QWORD *)(v6 + 184),
                     v6 + 264,
                     (v126 & 0x2000000) != 0,
                     -1LL);
            if ( v118 < 0 )
            {
              v102 = v118;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v118 < 0xFFFFFFED
                && v118 != -1073741802
                && (unsigned int)(v118 + 2147483643) > 1
                && v118 != -1073741807
                && v118 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v118, 0x123E79u);
              }
              NtfsRaiseStatusInternal(a1, v102, 0LL, 0LL, 1195641LL);
            }
            if ( v19 == 4 )
            {
              v53 = 1;
              v129 = 1;
              v139 = -1LL;
            }
            else
            {
              v139 = 0LL;
            }
            v130 = 1;
          }
          NtfsCheckpointCurrentTransaction(a1);
          if ( v58 )
          {
            *(_DWORD *)(v6 + 200) &= ~v126;
            v126 = 0;
          }
          if ( v53 )
          {
            NtfsDeleteEncryptionContext(v6);
          }
          if ( !v107 || *(_DWORD *)(v6 + 256) != 128 )
          {
LABEL_279:
            if ( v116 )
            {
              *(_DWORD *)(v9 + 184) = 0;
              v116 = 0;
              v19 = v115;
            }
            v110 = 0;
            v113 = 0;
            if ( v19 == 3 )
            {
              memset(v158, 0, 0x58uLL);
              if ( NtfsLookupInFileRecord(
                     (_LIST_ENTRY *)a1,
                     *(_QWORD *)(v6 + 184),
                     (_DWORD *)(*(_QWORD *)(v6 + 184) + 8LL),
                     128LL,
                     (PCUNICODE_STRING)&NtfsEfsBackupName,
                     0LL,
                     0,
                     0LL,
                     0,
                     (__int64)v158)
                && (!v107 || !*(_QWORD *)(v6 + 40)) )
              {
                Scb = NtfsCreateScb(
                        a1,
                        *(_QWORD *)(v6 + 184),
                        128,
                        (const UNICODE_STRING *)&NtfsEfsBackupName,
                        0,
                        0LL,
                        0LL);
                v62 = *((_DWORD *)Scb + 128) | 0x800000;
                *((_DWORD *)Scb + 128) = v62;
                *((_DWORD *)Scb + 128) = v62 | 0x80;
                v63 = *(_WORD *)(v158[0] + 12LL) >> 15;
                v64 = (const UNICODE_STRING *)(Scb + 132);
                do
                {
                  NtfsDeleteAttributeRecord(a1, v9, 7, (__int64)v158);
                  v65 = *((_DWORD *)Scb + 64);
                  v66 = *((_QWORD *)Scb + 23);
                  if ( v158[5] )
                  {
                    *(_DWORD *)v104 = 0;
                    v67 = NtfsLookupExternalAttribute(
                            (_LIST_ENTRY *)a1,
                            v66,
                            v65,
                            (__int64)v64,
                            0LL,
                            0,
                            0LL,
                            *(size_t *)v104,
                            (__int64)v158);
                  }
                  else
                  {
                    v67 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v66, 0LL, v65, v64, 0LL, 0, 0LL, 0, (__int64)v158);
                  }
                }
                while ( v67 );
                if ( ((_BYTE)v63 || Scb[230] < 0) && !NtfsIsSparseStreamRemaining((_LIST_ENTRY *)a1, v9) )
                {
                  v68 = NtfsAddStructToRollbackList(a1, 1827, v9, 1);
                  v69 = ~(unsigned __int16)v68[11] & 0x200;
                  v68[11] |= v69;
                  v68[10] |= v69 & *(_DWORD *)(v9 + 176);
                  v68[1] |= 0x10u;
                  *(_DWORD *)(v9 + 176) &= ~0x200u;
                  *(_DWORD *)(v9 + 184) |= 4u;
                  *(_DWORD *)(v9 + 4) |= 0x10u;
                  *(_DWORD *)(a1 + 16) |= 4u;
                  NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v9, 0LL);
                  NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x8000, 0, 0LL, 0LL, 0LL);
                }
                NtfsCheckpointCurrentTransaction(a1);
                *((_DWORD *)Scb + 128) |= 0x40u;
                NtfsTeardownStructures(a1, (__int64)Scb, 0LL, 0, 0LL);
              }
              NtfsCleanupAttributeContext(v60, v158);
            }
            *(_DWORD *)(a1 + 4) |= 0x40400u;
            NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
            v19 = v115;
            goto LABEL_297;
          }
          *(_DWORD *)(v6 + 200) |= v126;
          if ( ((v19 - 1) & 0xFFFFFFFD) != 0 )
          {
            if ( v19 != 4 || *(_WORD *)(v6 + 264) )
            {
              goto LABEL_278;
            }
            v59 = *(_DWORD *)(v9 + 16) | 0x100;
          }
          else
          {
            v59 = *(_DWORD *)(v9 + 16) & 0xFFFFFEFF;
          }
          *(_DWORD *)(v9 + 16) = v59;
LABEL_278:
          *(_QWORD *)(v6 + 632) = v139;
          goto LABEL_279;
        }
        memset(v153, 0, 0x58uLL);
        v23 = 1LL;
        v109 = 1;
        if ( (*(_DWORD *)(v6 + 200) & 0x10) == 0 && (*(_DWORD *)(v9 + 4) & 0x10000) != 0 && (dword_1400999E4 & 1) != 0 )
        {
          v23 = 128LL;
          if ( *(_DWORD *)(v6 + 256) == 128 )
          {
            if ( NtfsLookupInFileRecord(
                   (_LIST_ENTRY *)a1,
                   v9,
                   (_DWORD *)(v9 + 8),
                   128LL,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   0,
                   (__int64)v153) )
            {
              v43 = v153[0];
              v140 = v153[0];
              if ( !v153[0]->m128i_i8[9] )
              {
                if ( !v153[0]->m128i_i8[8] )
                {
                  if ( v107 )
                  {
                    *(_DWORD *)(v6 + 200) |= 0x2000000u;
                    v126 = 0x2000000;
                  }
                  NtfsConvertToNonresident(a1, v9, (__int64)v43, 1, v153);
                  *(_DWORD *)(v6 + 200) &= ~v126;
                  v126 = 0;
                }
                do
                {
                  NextChildScb = NtfsGetNextChildScb(v9, (__int64)v150, 0);
                  v150 = NextChildScb;
                }
                while ( NextChildScb && (NextChildScb[25] & 0x10) == 0 );
                if ( (*(_WORD *)(v6 + 460) & 0x4000) == 0 )
                {
                  v46 = NtfsEncryptStream(a1, v9, (__int64)v150, v153, v45);
                  v108 |= v46;
                  v125 = 1;
                }
              }
            }
            NtfsCleanupAttributeContext(v42, v153);
            memset(v153, 0, 0x58uLL);
          }
        }
        if ( v133 == 2 )
        {
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)a1,
                  *(_QWORD *)(v6 + 184),
                  (_DWORD *)(*(_QWORD *)(v6 + 184) + 8LL),
                  *(unsigned int *)(v6 + 256),
                  (PCUNICODE_STRING)(v6 + 264),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v153)
            && (*(_DWORD *)(v6 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xA900123D77LL,
              v47,
              (_DWORD *)(*(_QWORD *)(v6 + 184) + 8LL),
              *(_QWORD *)(v6 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123D77LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x123D77u);
            }
            NtfsRaiseStatusInternal(
              a1,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(v6 + 184) + 8LL),
              *(_QWORD *)(v6 + 184),
              1195383LL);
          }
          v48 = *(_DWORD *)(v6 + 200);
          if ( (v48 & 8) != 0 )
          {
            if ( v107 )
            {
              *(_DWORD *)(v6 + 200) = v48 | 0x2000000;
              v126 = 0x2000000;
            }
            NtfsConvertToNonresident(a1, v9, (__int64)v153[0]->m128i_i64, 1, v153);
            *(_DWORD *)(v6 + 200) &= ~v126;
            v126 = 0;
          }
          v49 = NtfsEncryptStream(a1, v9, v6, v153, 0);
        }
        else
        {
          if ( v19 != 3 )
          {
LABEL_227:
            v34 = 1LL;
            v110 = 1;
            goto LABEL_228;
          }
          j = NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                v9,
                (_DWORD *)(v9 + 8),
                144LL,
                &NtfsFileNameIndex,
                0LL,
                0,
                0LL,
                0,
                (__int64)v153);
          if ( !j )
          {
            NtfsAttachCorruption_IndexAttribute(
              a1,
              *(_QWORD *)(v6 + 184) + 8LL,
              0xC300123DAFLL,
              0,
              (__int64 *)(*(_QWORD *)(v6 + 184) + 8LL),
              *(_QWORD *)(v6 + 184),
              *(_DWORD *)(v6 + 256),
              *(_WORD *)(v6 + 264) >> 1,
              *(void **)(v6 + 272));
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC300123DAFLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x123DAFu);
            }
            NtfsRaiseStatusInternal(
              a1,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(v6 + 184) + 8LL),
              *(_QWORD *)(v6 + 184),
              1195439LL);
          }
          v49 = NtfsEncryptStream(a1, v9, v6, v153, 1);
        }
        v108 |= v49;
        goto LABEL_227;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
      if ( NtfsAcquirePagingResourceExclusive(a1, v9, 1u) )
      {
        v32 = 0;
        v143 = 0;
        while ( v32 < 2 )
        {
          v29 = v32;
          v33 = *(_QWORD *)(a1 + 8LL * v32 + 40);
          if ( !v33 || v33 == v9 )
          {
LABEL_110:
            *(_QWORD *)(a1 + 8 * v29 + 40) = v9;
            break;
          }
          v143 = ++v32;
        }
      }
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 4);
    goto LABEL_112;
  }
  v13 = -1073740646;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x123A5Eu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v13;
  }
  v14 = 1194591;
LABEL_472:
  NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
  return v13;
}
