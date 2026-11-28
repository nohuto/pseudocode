/*
 * XREFs of NtfsSetupUsnJournal @ 0x140122E08
 * Callers:
 *     NtfsUsnTrackModifiedRanges @ 0x1402968D8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsInitializeUsnJournal @ 0x1402A6164 (NtfsInitializeUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x14000C7C0 (NtfsPerformPrefetch.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireResourceExclusive @ 0x14001D3C0 (NtfsAcquireResourceExclusive.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     NtfsSetVolumeInformationFlags @ 0x14003E844 (NtfsSetVolumeInformationFlags.c)
 *     Feature_1015009594__private_IsEnabledDeviceUsageNoInline @ 0x14003F1C0 (Feature_1015009594__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAdvanceUsnJournal @ 0x1400422D8 (NtfsAdvanceUsnJournal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledDeviceUsageNoInline @ 0x1400558FC (Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsTelemetryUsnCreate @ 0x14010164C (NtfsTelemetryUsnCreate.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsMapAttributeValue @ 0x140138F60 (NtfsMapAttributeValue.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139710 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x14014FA48 (NtOfsCreateAttributeEx.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsReadMftRecord @ 0x140156C90 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsAllocateDiskFullContext @ 0x140171C84 (NtfsAllocateDiskFullContext.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5520 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsTrimUsnJournal @ 0x140206AA8 (NtfsTrimUsnJournal.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsChangeAttributeCompression @ 0x14021FD70 (NtfsChangeAttributeCompression.c)
 *     NtfsIsNoSpaceForReserve @ 0x140220A10 (NtfsIsNoSpaceForReserve.c)
 *     NtfsAddSparseAllocation @ 0x140232D84 (NtfsAddSparseAllocation.c)
 *     NtfsCleanupExceptionFilter @ 0x14025E368 (NtfsCleanupExceptionFilter.c)
 */

void __fastcall NtfsSetupUsnJournal(void *a1, __int64 a2, void *a3, int a4, int a5, __int64 *a6)
{
  int v9; // r14d
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // rcx
  int v14; // r14d
  __m128i v15; // xmm1
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  char v19; // cl
  __int64 v20; // r8
  unsigned __int64 v21; // r8
  char v22; // cl
  unsigned int v23; // r8d
  __int64 v24; // rcx
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // r11
  unsigned __int64 v27; // rdx
  int v28; // r8d
  __int64 v29; // rax
  signed __int64 v30; // r14
  __int64 v31; // r14
  __int64 v32; // rcx
  struct _ERESOURCE *v33; // rcx
  unsigned int v34; // eax
  int v35; // edx
  __int64 v36; // rdx
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  signed __int64 v42; // rcx
  signed __int64 v43; // rdx
  signed __int64 v44; // rax
  signed __int64 v45; // rdx
  signed __int64 v46; // rax
  __int64 v47; // rdx
  signed __int64 v48; // rdx
  signed __int64 v49; // rcx
  signed __int64 v50; // rax
  signed __int64 v51; // rcx
  signed __int64 v52; // rax
  __int64 v53; // r14
  __int64 v54; // rcx
  struct _ERESOURCE *v55; // rcx
  __int64 v56; // rcx
  int v57; // r13d
  __int64 Scb; // rbx
  const UNICODE_STRING *v59; // r13
  __int64 v60; // rdx
  char v61; // al
  __int64 v62; // rcx
  __m128i v63; // xmm1
  signed __int64 v64; // xmm1_8
  signed __int64 v65; // rax
  __int64 v66; // r9
  __int64 v67; // rbx
  __int64 v68; // rax
  __int64 v69; // rbx
  __int64 v70; // rax
  char v71; // cl
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // r8
  signed __int64 v77; // rdx
  signed __int64 v78; // rcx
  signed __int64 v79; // rax
  signed __int64 v80; // rcx
  signed __int64 v81; // rax
  __int64 v82; // rdx
  signed __int64 v83; // rdx
  signed __int64 v84; // rcx
  signed __int64 v85; // rax
  signed __int64 v86; // rcx
  signed __int64 v87; // rax
  __int16 v88; // ax
  __int64 v89; // r13
  __int64 v90; // rax
  unsigned __int64 v91; // rcx
  unsigned __int64 v92; // rax
  __int128 *v93; // rbx
  __int64 v94; // r8
  __int64 v95; // rbx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rdx
  unsigned __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // r8
  __int64 v102; // r8
  ULONG *v103; // r10
  unsigned int v104; // eax
  ULONG v105; // ecx
  __int64 v106; // r11
  ULONG v107; // eax
  ULONG v108; // r9d
  __int64 v109; // rcx
  __int64 v110; // rax
  _DWORD *inserted; // rax
  bool v112; // cc
  _QWORD *v113; // rcx
  PVOID j; // rax
  __int64 v115; // rdx
  unsigned int v116; // ebx
  int v117; // ebx
  PVOID v118; // rcx
  __int64 v119; // rbx
  __int64 v120; // rbx
  int v121; // r9d
  int v122; // ebx
  __int64 v123; // rax
  int v124; // edx
  __int64 v125; // rdx
  PVOID v126; // rax
  __int64 v127; // rbx
  __int64 v128; // rdx
  __int64 v129; // r10
  __int64 v130; // r8
  __int64 v131; // r9
  __int64 v132; // rdx
  signed __int64 v133; // rdx
  signed __int64 v134; // rcx
  signed __int64 v135; // rax
  signed __int64 v136; // rcx
  signed __int64 v137; // rax
  __int64 v138; // r8
  signed __int64 v139; // rdx
  signed __int64 v140; // rcx
  signed __int64 v141; // rax
  signed __int64 v142; // rcx
  signed __int64 v143; // rax
  PVOID v144; // rcx
  int v145; // edx
  int v146; // edx
  __int64 v147; // r8
  bool v148; // zf
  int v149; // ecx
  __int64 v150; // rdx
  bool v151; // zf
  ULONG *TableContext; // [rsp+20h] [rbp-348h]
  PVOID *Buffer; // [rsp+28h] [rbp-340h]
  PVOID *Buffera; // [rsp+28h] [rbp-340h]
  PVOID *v155; // [rsp+30h] [rbp-338h]
  PVOID *v156; // [rsp+38h] [rbp-330h]
  _BYTE v157[4]; // [rsp+50h] [rbp-318h] BYREF
  ULONG v158; // [rsp+54h] [rbp-314h] BYREF
  char v159; // [rsp+58h] [rbp-310h]
  char v160; // [rsp+59h] [rbp-30Fh]
  __int64 v161; // [rsp+60h] [rbp-308h] BYREF
  char v162; // [rsp+68h] [rbp-300h]
  BOOLEAN NewElement; // [rsp+69h] [rbp-2FFh] BYREF
  char v164; // [rsp+6Ah] [rbp-2FEh]
  char v165; // [rsp+6Bh] [rbp-2FDh]
  int v166; // [rsp+6Ch] [rbp-2FCh]
  PVOID Src; // [rsp+70h] [rbp-2F8h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-2F0h] BYREF
  char v169; // [rsp+80h] [rbp-2E8h]
  __int64 v170; // [rsp+88h] [rbp-2E0h]
  __int64 v171; // [rsp+90h] [rbp-2D8h]
  int v172; // [rsp+98h] [rbp-2D0h]
  ULONG Length[2]; // [rsp+A0h] [rbp-2C8h] BYREF
  int v174[2]; // [rsp+A8h] [rbp-2C0h]
  PVOID v175[3]; // [rsp+B0h] [rbp-2B8h] BYREF
  __int64 v176; // [rsp+C8h] [rbp-2A0h]
  __int128 *v177; // [rsp+D0h] [rbp-298h]
  __int64 v178; // [rsp+D8h] [rbp-290h]
  int v179[2]; // [rsp+E0h] [rbp-288h] BYREF
  __m128i *v180; // [rsp+E8h] [rbp-280h] BYREF
  unsigned __int64 v181; // [rsp+F0h] [rbp-278h]
  __int64 *v182; // [rsp+F8h] [rbp-270h]
  int v183; // [rsp+100h] [rbp-268h]
  __int64 v184; // [rsp+108h] [rbp-260h] BYREF
  __int64 v185; // [rsp+110h] [rbp-258h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+118h] [rbp-250h] BYREF
  __int64 v187; // [rsp+120h] [rbp-248h]
  LARGE_INTEGER v188; // [rsp+128h] [rbp-240h]
  __int128 v189; // [rsp+130h] [rbp-238h]
  PVOID v190; // [rsp+140h] [rbp-228h] BYREF
  __int64 v191; // [rsp+148h] [rbp-220h]
  __int64 v192; // [rsp+150h] [rbp-218h]
  PVOID v193[3]; // [rsp+158h] [rbp-210h] BYREF
  __int64 v194[12]; // [rsp+170h] [rbp-1F8h] BYREF
  __int64 v195; // [rsp+1D0h] [rbp-198h]
  __int64 i; // [rsp+1D8h] [rbp-190h]
  __int64 v197; // [rsp+1E0h] [rbp-188h]
  unsigned __int64 v198; // [rsp+1E8h] [rbp-180h]
  _DWORD *v199; // [rsp+1F0h] [rbp-178h]
  _QWORD v200[12]; // [rsp+200h] [rbp-168h] BYREF
  __int64 v201[2]; // [rsp+260h] [rbp-108h] BYREF
  __m128i v202; // [rsp+270h] [rbp-F8h]
  __int128 v203; // [rsp+280h] [rbp-E8h] BYREF
  __int128 v204; // [rsp+290h] [rbp-D8h]
  _QWORD v205[2]; // [rsp+2A0h] [rbp-C8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+2B0h] [rbp-B8h] BYREF

  *(_QWORD *)v174 = a3;
  v175[2] = a1;
  v187 = a2;
  v178 = a2;
  v193[1] = a3;
  v205[0] = a3;
  v182 = a6;
  memset(&Table, 0, sizeof(Table));
  v161 = 0LL;
  Src = 0LL;
  v160 = 0;
  v188.QuadPart = 0LL;
  v189 = 0LL;
  v170 = 0LL;
  v185 = 0LL;
  v180 = 0LL;
  v203 = 0LL;
  v204 = 0LL;
  v184 = 0LL;
  Bcb = 0LL;
  v175[0] = 0LL;
  v157[0] = 0;
  v165 = 0;
  v164 = 1;
  NewElement = 0;
  v192 = 0LL;
  v158 = 0;
  *(_QWORD *)Length = 0LL;
  v181 = 0LL;
  v9 = *(_DWORD *)(a2 + 4) & 0x2000000;
  v166 = v9;
  v183 = v9;
  v159 = 0;
  if ( (unsigned int)Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)NtOfsCreateAttributeEx(
                         (int)a1,
                         (int)a3,
                         (int)&JournalStreamName,
                         128,
                         (unsigned int)(v9 != 0) + 1,
                         1,
                         (__int64)&v161) == -1073741772
      || (v10 = v161) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B8, 0x2B0B70u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 2820976LL);
    }
  }
  else
  {
    NtOfsCreateAttributeEx((int)a1, (int)a3, (int)&JournalStreamName, 128, (v9 != 0) + 1, 1, (__int64)&v161);
    v10 = v161;
  }
  *(_DWORD *)(v10 + 512) |= 1u;
  memset(v200, 0, 0x58uLL);
  memset(v194, 0, 0x58uLL);
  v190 = 0LL;
  v11 = *v182;
  v201[0] = *v182;
  v201[1] = v182[1];
  v202 = *(__m128i *)(a2 + 1912);
  if ( !a4 || (v162 = 1, (v11 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
    v162 = 0;
  v171 = *(_QWORD *)(v10 + 576);
  v203 = *(_OWORD *)(a2 + 1896);
  v204 = *(_OWORD *)(a2 + 1912);
  v177 = &v203;
  if ( (*(_DWORD *)(v10 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v10, 0LL);
  if ( (*(_DWORD *)(v10 + 200) & 8) != 0 && !v9 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(v10 + 184),
                             (PCUNICODE_STRING)(v10 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v194)
      && (*(_DWORD *)(v10 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        2821060,
        v12,
        *(_QWORD *)(v10 + 184) + 8LL,
        *(_QWORD *)(v10 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0BC4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2B0BC4u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v161 + 184) + 8, *(_QWORD *)(v161 + 184), 2821060LL);
    }
    NtfsConvertToNonresident((int)a1, (int)a3, v194);
    NtfsCleanupAttributeContext(v13, v194);
    memset(v194, 0, 0x58uLL);
  }
  v14 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) == 0 )
    v14 = a5;
  v169 = NtfsLookupInFileRecord((_DWORD)a1, (_DWORD)a3, (PCUNICODE_STRING)_Max, 0LL, 0, 0LL, 0, (__int64)v194);
  if ( !v169 || v14 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)v201, *(_QWORD *)(v10 + 32), v157);
    goto LABEL_42;
  }
  if ( *(_BYTE *)(v194[0] + 8) )
  {
    v158 = *(_DWORD *)(v194[0] + 48);
    v157[0] = 1;
  }
  else
  {
    v158 = *(_DWORD *)(v194[0] + 16);
  }
  NtfsMapAttributeValue(a1, a3, &v180, &v158, &Bcb, v194);
  if ( v158 == 16 )
  {
    v202 = (__m128i)MEMORY[0xFFFFF78000000014];
    v157[0] = 1;
    v10 = v161;
    if ( !a4 )
      *(__m128i *)v201 = *v180;
  }
  else if ( v158 == 32 )
  {
    if ( a4 )
    {
      v157[0] = 1;
      v202 = v180[1];
    }
    else
    {
      *(__m128i *)v201 = *v180;
      v15 = v180[1];
      v202.m128i_i64[0] = v180[1].m128i_i64[0];
      v202.m128i_i64[1] = _mm_srli_si128(v15, 8).m128i_u64[0];
    }
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)v201, *(_QWORD *)(v10 + 32), v157);
  }
  if ( v194[2] )
  {
    if ( !Bcb )
      goto LABEL_42;
    CcUnpinData(Bcb);
  }
  else
  {
    v194[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_42:
  if ( !v157[0] )
  {
    v16 = *(_QWORD *)(v10 + 24);
    if ( v16 )
    {
      if ( v202.m128i_i64[1] != v16 )
      {
        v191 = 0LL;
        v156 = 0LL;
        v155 = 0LL;
        Buffer = (PVOID *)&v185;
        if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, v10, 0LL) || v191 == -1 )
          NtfsAdvanceUsnJournal(a2, (__int64)v201, *(_QWORD *)(v10 + 24), v157);
      }
    }
  }
  v17 = v201[0];
  if ( v201[0] < (unsigned __int64)v203 || v162 )
  {
    v17 = v203;
    v201[0] = v203;
    v18 = v201[1];
    if ( !v201[1] )
      v18 = *((_QWORD *)&v203 + 1);
    v201[1] = v18;
  }
  if ( a4 )
  {
    if ( (dword_140099978 & 0x2000000) != 0
      || (v19 = *(_BYTE *)(a2 + 488), v20 = *(_QWORD *)(a2 + 296), (unsigned __int64)(v20 << v19) <= 0x40000000) )
    {
      v181 = 0x100000LL;
      v17 = 0LL;
      v201[0] = 0LL;
      goto LABEL_62;
    }
  }
  else
  {
    v19 = *(_BYTE *)(a2 + 488);
    v20 = *(_QWORD *)(a2 + 296);
  }
  if ( v162 )
  {
    v21 = v20 << v19;
    if ( v21 > 0x400000000LL )
      v181 = 0x2000000LL;
    else
      v181 = (-(__int64)(v21 < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
  }
LABEL_62:
  if ( v181 > v17 )
  {
    v17 = v181;
    v201[0] = v181;
    v201[1] = v181 >> 2;
  }
  v22 = *(_BYTE *)(a2 + 488);
  if ( v17 > *(_QWORD *)(a2 + 296) << v22 >> 1 )
    v17 = *(_QWORD *)(a2 + 296) << v22 >> 1;
  v201[0] = v17;
  if ( v17 > 0x100000000LL )
    v17 = 0x100000000LL;
  v201[0] = v17;
  if ( v17 < 0x100000 )
    v17 = 0x100000LL;
  v201[0] = v17;
  v23 = *(_DWORD *)(a2 + 356);
  v24 = 4 * v23;
  if ( v17 < v24 )
    v17 = 4 * v23;
  v201[0] = v17 & 0x1FFFC0000LL;
  v25 = *(int *)(a2 + 484) & ((v17 & 0xFFFFFFFFFFFC0000uLL) + *(unsigned int *)(a2 + 480));
  v201[0] = v25;
  v26 = v201[1];
  if ( v201[1] < *((_QWORD *)&v203 + 1) )
    v26 = *((_QWORD *)&v203 + 1);
  v201[1] = v26;
  v27 = v23;
  if ( v23 < 0x40000 )
    v27 = 0x40000LL;
  v198 = v27;
  if ( v26 >= v27 )
  {
    v24 = v25 >> 2;
    v27 = v26;
    if ( v26 > v25 >> 2 )
      v27 = v25 >> 2;
  }
  v201[1] = v27;
  if ( v23 < 0x40000 )
    v23 = 0x40000;
  v28 = -v23;
  v29 = (unsigned int)v27 & v28;
  v201[1] = v29;
  if ( __PAIR128__(v29, v25) != v203 )
    v157[0] = 1;
  v30 = v25 + 2 * v29;
  if ( v166 )
  {
    v31 = 0LL;
    v176 = 0LL;
  }
  else
  {
    v24 = *(_QWORD *)(v10 + 472);
    if ( v30 < v24 )
      v31 = (unsigned int)v27 & v28;
    else
      v31 = v30 - v24;
    v176 = v31;
  }
  NtfsAcquireResourceExclusive(v24, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
  v159 = 1;
  if ( v31 > v171 && (unsigned __int8)NtfsIsNoSpaceForReserve((int)a1) )
  {
    if ( a4 )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      v32 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v32 == 1794 )
        v33 = (struct _ERESOURCE *)(*(_QWORD *)(v32 + 104) + 64LL);
      else
        v33 = *(struct _ERESOURCE **)(v32 + 8);
      ExReleaseResourceLite(v33);
      v159 = 0;
      NtfsAllocateDiskFullContext(a1, v31 - v171, 0x281002B0D6ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000007F, 0x2B0D6Bu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 2821483LL);
    }
    v158 = 0x2000;
    v34 = *(_DWORD *)(a2 + 356);
    v35 = 0x2000;
    if ( v34 > 0x2000 )
    {
      v158 = *(_DWORD *)(a2 + 356);
      v35 = v34;
    }
    v202.m128i_i64[1] = -v35 & (*(_QWORD *)(v10 + 32) + v35 - 1);
    v202.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    v157[0] = 1;
    v165 = 1;
    v31 = v176;
  }
  v36 = *(unsigned int *)(a2 + 480);
  v37 = (v36 + v31) >> *(_BYTE *)(a2 + 488);
  v38 = (v36 + v171) >> *(_BYTE *)(a2 + 488);
  v39 = v37 - v38;
  v40 = *(_QWORD *)(v178 + 328);
  if ( v37 - v38 <= 0 )
  {
    v47 = v40 - (v38 - v37);
    *(_QWORD *)(v178 + 328) = v47;
    if ( v47 < *(_QWORD *)(a2 + 8312) )
      *(_QWORD *)(a2 + 8312) = v47;
    v48 = *(_QWORD *)(a2 + 304) - (v47 + (v47 >> 8) + *(_QWORD *)(a2 + 6368));
    if ( v48 <= 0 )
      v48 = 0LL;
    do
    {
      v49 = *(_QWORD *)(a2 + 8344);
      v50 = v49;
      if ( v48 < v49 )
        v50 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v48, v49);
    }
    while ( v50 != v49 );
    do
    {
      v51 = *(_QWORD *)(a2 + 8352);
      v52 = v51;
      if ( v48 > v51 )
        v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v48, v51);
    }
    while ( v52 != v51 );
  }
  else
  {
    v41 = v40 + v39;
    *(_QWORD *)(v178 + 328) = v40 + v39;
    if ( v40 + v39 > *(_QWORD *)(a2 + 8320) )
      *(_QWORD *)(a2 + 8320) = v41;
    v42 = *(_QWORD *)(a2 + 304) - (v41 + *(_QWORD *)(a2 + 6368) + (v41 >> 8));
    if ( v42 <= 0 )
      v42 = 0LL;
    do
    {
      v43 = *(_QWORD *)(a2 + 8344);
      v44 = v43;
      if ( v42 < v43 )
        v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v42, v43);
    }
    while ( v44 != v43 );
    do
    {
      v45 = *(_QWORD *)(a2 + 8352);
      v46 = v45;
      if ( v42 > v45 )
        v46 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v42, v45);
    }
    while ( v46 != v45 );
  }
  v53 = v161;
  *(_QWORD *)(v161 + 576) = v176;
  *(_DWORD *)(v53 + 512) |= 0x2000u;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v54 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v54 == 1794 )
    v55 = (struct _ERESOURCE *)(*(_QWORD *)(v54 + 104) + 64LL);
  else
    v55 = *(struct _ERESOURCE **)(v54 + 8);
  ExReleaseResourceLite(v55);
  v159 = 0;
  v57 = v166;
  if ( v157[0] && !v166 )
  {
    if ( v169 )
    {
      if ( *(_BYTE *)(v194[0] + 8) )
      {
        Scb = NtfsCreateScb((_DWORD)a1, v174[0], 128, (unsigned int)_Max, 0, 0LL, 0LL);
        v59 = (const UNICODE_STRING *)(Scb + 264);
        do
        {
          NtfsDeleteAttributeRecord((_DWORD)a1, v174[0]);
          v60 = *(_QWORD *)(Scb + 184);
          if ( v194[5] )
          {
            LODWORD(v156) = 0;
            v61 = NtfsLookupExternalAttribute(
                    (_DWORD)a1,
                    v60,
                    *(_DWORD *)(Scb + 256),
                    v59,
                    0LL,
                    0,
                    0LL,
                    (size_t)v156,
                    (__int64)v194);
          }
          else
          {
            v61 = NtfsLookupInFileRecord((_DWORD)a1, v60, v59, 0LL, 0, 0LL, 0, (__int64)v194);
          }
        }
        while ( v61 );
        v57 = v166;
      }
      else
      {
        NtfsDeleteAttributeRecord((_DWORD)a1, v174[0]);
      }
    }
    NtfsCleanupAttributeContext(v56, v194);
    memset(v194, 0, 0x58uLL);
    LODWORD(Buffer) = 32;
    NtfsCreateAttributeWithValue(
      (int)a1,
      *(_QWORD *)(v53 + 184),
      128,
      (int)_Max,
      (__int64)v201,
      (size_t)Buffer,
      0,
      0LL,
      1,
      v194);
  }
  if ( v165 )
  {
    NtfsCheckpointCurrentTransaction(a1);
LABEL_284:
    v93 = v177;
    goto LABEL_285;
  }
  *(_OWORD *)(a2 + 1896) = *(_OWORD *)v201;
  v63 = v202;
  *(__m128i *)(a2 + 1912) = v202;
  v64 = _mm_srli_si128(v63, 8).m128i_u64[0];
  v65 = v64;
  if ( v64 >= *(_QWORD *)(v53 + 32) && !v57 )
  {
    v66 = *(_QWORD *)(v53 + 24);
    if ( v64 > v66 )
    {
      NtfsAddSparseAllocation((int)a1, v64 - v66);
      v65 = v202.m128i_i64[1];
    }
    *(_QWORD *)(v53 + 464) = v65;
    *(_QWORD *)(v53 + 32) = v202.m128i_i64[1];
    *(_QWORD *)(v53 + 40) = v202.m128i_i64[1];
    LOBYTE(Buffer) = 0;
    LOBYTE(v66) = 1;
    NtfsWriteFileSizes((_DWORD)a1, v53, 0, v66, 1, Buffer, v155, v156);
    NtfsDeleteAllocation((_DWORD)a1, (v202.m128i_i64[1] >> *(_BYTE *)(a2 + 488)) - 1, 1, 0);
    v56 = v201[1];
    v67 = v201[0] + 2 * v201[1];
    v68 = *(_QWORD *)(v53 + 472);
    if ( v67 < v68 )
    {
      v69 = v201[1];
      v176 = v201[1];
    }
    else
    {
      v69 = v67 - v68;
      v176 = v69;
    }
    if ( *(_QWORD *)(v53 + 576) != v69 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v53 + 192) + 720LL));
      v70 = *(unsigned int *)(a2 + 480);
      v71 = *(_BYTE *)(a2 + 488);
      v72 = (v70 + *(_QWORD *)(v53 + 576)) >> v71;
      v73 = (v70 + v69) >> v71;
      v74 = v73 - v72;
      v75 = *(_QWORD *)(v178 + 328);
      if ( v73 - v72 <= 0 )
      {
        v82 = v75 - (v72 - v73);
        *(_QWORD *)(v178 + 328) = v82;
        if ( v82 < *(_QWORD *)(a2 + 8312) )
          *(_QWORD *)(a2 + 8312) = v82;
        v83 = *(_QWORD *)(a2 + 304) - (v82 + (v82 >> 8) + *(_QWORD *)(a2 + 6368));
        if ( v83 <= 0 )
          v83 = 0LL;
        do
        {
          v84 = *(_QWORD *)(a2 + 8344);
          v85 = v84;
          if ( v83 < v84 )
            v85 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v83, v84);
        }
        while ( v85 != v84 );
        do
        {
          v86 = *(_QWORD *)(a2 + 8352);
          v87 = v86;
          if ( v83 > v86 )
            v87 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v83, v86);
        }
        while ( v87 != v86 );
      }
      else
      {
        v76 = v75 + v74;
        *(_QWORD *)(v178 + 328) = v75 + v74;
        if ( v75 + v74 > *(_QWORD *)(a2 + 8320) )
          *(_QWORD *)(a2 + 8320) = v76;
        v77 = *(_QWORD *)(a2 + 304) - (v76 + (v76 >> 8) + *(_QWORD *)(a2 + 6368));
        if ( v77 <= 0 )
          v77 = 0LL;
        do
        {
          v78 = *(_QWORD *)(a2 + 8344);
          v79 = v78;
          if ( v77 < v78 )
            v79 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v77, v78);
        }
        while ( v79 != v78 );
        do
        {
          v80 = *(_QWORD *)(a2 + 8352);
          v81 = v80;
          if ( v77 > v80 )
            v81 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v77, v80);
        }
        while ( v81 != v80 );
      }
      v53 = v161;
      *(_QWORD *)(v161 + 576) = v176;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v53 + 192) + 720LL));
    }
  }
  v88 = *(_WORD *)(v53 + 460);
  if ( v88 >= 0 && !v57 )
  {
    NtfsChangeAttributeCompression((int)a1, v88 | 0x8000);
    NtfsUpdateDuplicateInfo((int)a1);
    v177 = 0LL;
    v171 = *(_QWORD *)(v53 + 576);
  }
  if ( !v57 )
  {
    v89 = *(_QWORD *)v174;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             v174[0],
                             (PCUNICODE_STRING)&_Info,
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v200) )
      goto LABEL_195;
    NtfsMapAttributeValue(a1, v89, &v184, &v158, v175, v200);
    if ( v158 < 0x20
      || (v56 = 18762LL, *(_WORD *)v184 != 18762)
      || !*(_WORD *)(v184 + 2)
      || (*(_DWORD *)(v184 + 4) & 1) == 0 )
    {
LABEL_190:
      if ( !v200[2] )
      {
        v200[2] = v175[0];
LABEL_194:
        v175[0] = 0LL;
        goto LABEL_195;
      }
      v56 = (__int64)v175[0];
      if ( v175[0] )
      {
        CcUnpinData(v175[0]);
        goto LABEL_194;
      }
LABEL_195:
      v57 = v166;
      goto LABEL_196;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 8032), 1u);
    v90 = v184;
    v91 = *(_QWORD *)(v184 + 16);
    *(_QWORD *)(a2 + 8016) = v91;
    *(_QWORD *)(a2 + 8024) = *(_QWORD *)(v90 + 8);
    v92 = 0x4000LL;
    if ( v91 >= 0x4000 )
    {
      if ( v91 > 0x100000000LL )
      {
        *(_QWORD *)(a2 + 8016) = 0x100000000LL;
LABEL_187:
        if ( *(__int64 *)(a2 + 8024) < 0x100000 )
          *(_QWORD *)(a2 + 8024) = 0x100000LL;
        *(_DWORD *)(a2 + 8008) |= 1u;
        ExReleaseResourceLite((PERESOURCE)(a2 + 8032));
        goto LABEL_190;
      }
      v195 = 0x4000LL;
      while ( v92 < v91 )
      {
        v92 *= 4LL;
        v195 = v92;
      }
    }
    *(_QWORD *)(a2 + 8016) = v92;
    goto LABEL_187;
  }
LABEL_196:
  NtfsCleanupAttributeContext(v56, v200);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    *(_DWORD *)(*(_QWORD *)(v53 + 184) + 4LL) |= 0x8000u;
    if ( !v57 )
    {
      RtlInitializeGenericTableAvl(&Table, NtfsUsnTableCompare, NtfsUsnTableAllocate, TxfFreeTableSpace, 0LL);
      v160 = 1;
    }
    v53 = v161;
    NtfsPreloadAllocationInternal((_DWORD)a1, v161, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( *(_QWORD *)(v53 + 24) )
    {
      v95 = 0LL;
      for ( i = 0LL; ; i = v95 )
      {
        Buffera = (PVOID *)&v185;
        TableContext = Length;
        if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, v53, 0LL) )
          break;
        v95 += v185;
        if ( v95 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *(_QWORD *)(v178 + 1928) = *(_QWORD *)(v53 + 32);
          break;
        }
        v94 = v178;
        v109 = (v185 << *(_BYTE *)(a2 + 488)) + *(_QWORD *)(v178 + 1928);
        *(_QWORD *)(v178 + 1928) = v109;
        v110 = *(_QWORD *)(v53 + 32);
        if ( v109 >= v110 )
        {
          *(_QWORD *)(v94 + 1928) = v110;
          break;
        }
      }
    }
    v96 = *(_QWORD *)(a2 + 1928);
    v97 = v202.m128i_i64[1];
    if ( v96 < v202.m128i_i64[1] )
    {
      *(_QWORD *)(a2 + 1928) = v202.m128i_i64[1];
      v96 = v97;
    }
    v98 = *(_QWORD *)(a2 + 1936);
    v170 = v98;
    if ( v98 < v96 )
    {
      v98 = v96;
      v170 = v96;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(v53 + 288) + 16LL) )
    {
      v99 = v96 & 0xFFFFFFFFFFC00000uLL;
      *(_QWORD *)(a2 + 1952) = v99;
      if ( v99 )
        *(_QWORD *)(a2 + 1952) = v99 - 0x400000;
      LOBYTE(v94) = 1;
      NtfsCreateInternalAttributeStream((_DWORD)a1, v53, v94, 0, 0LL, 0LL);
      v98 = v170;
    }
LABEL_213:
    v100 = *(_QWORD *)(v53 + 32);
    if ( v98 >= v100 || v166 )
    {
      v158 = 0;
      if ( v160 )
        v113 = RtlEnumerateGenericTableAvl(&Table, 1u);
      else
        v113 = 0LL;
      Src = v113;
      for ( j = v113; j; Src = j )
      {
        *(_QWORD *)v179 = 0LL;
        v193[0] = 0LL;
        v172 = 0;
        if ( !a4 && v201[0] + v201[1] + *(_QWORD *)(a2 + 1928) < *(_QWORD *)(v53 + 32) )
        {
          NtfsTrimUsnJournal((int)a1);
          v113 = Src;
        }
        v115 = *(_QWORD *)(v53 + 32);
        v170 = v115;
        v116 = 4096 - (v115 & 0xFFF);
        if ( v116 < *(_DWORD *)v113 )
        {
          NtOfsPutData((_DWORD)a1, v53, -1, v116, 0LL);
          v115 = v116 + v170;
          v170 = v115;
          v113 = Src;
        }
        v113[3] = v115;
        *((_QWORD *)Src + 4) = v192;
        *((_DWORD *)Src + 10) |= 0x80000000;
        NtOfsPutData((_DWORD)a1, v53, -1, *(_DWORD *)Src, (__int64)Src);
        v117 = *((_DWORD *)Src + 10);
        *(_QWORD *)v179 = *((_QWORD *)Src + 1);
        RtlDeleteElementGenericTableAvl(&Table, Src);
        ++v158;
        if ( (v117 & 0x200) == 0 )
        {
          v118 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          LOBYTE(v118) = *(_BYTE *)(a2 + 492);
          v119 = (*(_QWORD *)v179 & 0xFFFFFFFFFFFFLL) << (char)v118;
          NtfsCleanupAttributeContext(v118, v194);
          memset(v194, 0, 0x58uLL);
          if ( v119 + *(unsigned int *)(a2 + 360) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
          {
            v120 = *(_QWORD *)(*(_QWORD *)v174 + 8LL);
            v197 = v120;
            NtfsReadMftRecord((int)a1, a2, (int)v179, 0, (int)TableContext, 0, &Bcb, v193);
            if ( *(_DWORD *)v193[0] == FileSignature
              && (*((_BYTE *)v193[0] + 22) & 1) != 0
              && *((_WORD *)v193[0] + 8) == HIWORD(v179[1]) )
            {
              v194[0] = (__int64)v193[0] + *((unsigned __int16 *)v193[0] + 10);
              if ( *(_DWORD *)v194[0] != 16 )
              {
                v122 = v174[0];
                NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 2822269, v121, v205[0] + 8LL, *(__int64 *)v174, 0);
                NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x140002B107DLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2B107Du);
                NtfsRaiseStatusInternal((__int64)a1, -1073741566, v122 + 8, v122, 2822269LL);
              }
              v194[2] = (__int64)Bcb;
              v194[1] = (__int64)v193[0];
              v194[5] = 0LL;
              v194[6] = 0LL;
              Bcb = 0LL;
              v123 = *(_QWORD *)v179;
              *(_QWORD *)(v205[0] + 8LL) = *(_QWORD *)v179;
              v124 = v174[0];
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v174 + 104LL) + 240LL) = v123;
              LODWORD(TableContext) = 8;
              NtfsChangeAttributeValue((int)a1, v124, (SIZE_T)TableContext, 0, 0, 0, 0, (__int64)v194);
              v125 = *(_QWORD *)v174;
              *(_QWORD *)(*(_QWORD *)v174 + 8LL) = v120;
              *(_QWORD *)(*(_QWORD *)(v125 + 104) + 240LL) = v120;
            }
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        if ( v158 > 0xC8 )
        {
          NtfsCheckpointCurrentTransaction(a1);
          v171 = *(_QWORD *)(v53 + 576);
          v177 = 0LL;
          v158 = 0;
        }
        j = RtlEnumerateGenericTableAvl(&Table, 1u);
        v113 = j;
      }
      if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v166 )
        NtfsSetVolumeInformationFlags((__int64)a1, a2, 0x10u, 0, 1, 0LL);
      v177 = 0LL;
      v171 = *(_QWORD *)(v53 + 576);
      *(_QWORD *)(a2 + 40) = v53;
      v164 = 0;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x80000u);
      ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x400000);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
      v205[0] = 0LL;
      v205[1] = -1LL;
      ExSetTimer(qword_140099920, -600000000LL * (unsigned int)dword_140099D6C, 0LL, v205, TableContext, Buffera);
      goto LABEL_284;
    }
    FileOffset.QuadPart = 0LL;
    v101 = v100 - v98;
    *(_QWORD *)Length = v101;
    if ( v101 > 0x40000 - ((unsigned int)v98 & 0x3FFFF) )
    {
      LODWORD(v101) = 0x40000 - (v98 & 0x3FFFF);
      *(_QWORD *)Length = (unsigned int)v101;
    }
    FileOffset.QuadPart = v98 - *(_QWORD *)(a2 + 1952);
    NtfsPerformPrefetch(*(_FILE_OBJECT **)(v53 + 280), FileOffset.QuadPart, v101);
    CcMapData(*(PFILE_OBJECT *)(v53 + 280), &FileOffset, Length[0], 1u, &v190, &Src);
    v188 = FileOffset;
    v102 = *(_QWORD *)Length;
    LODWORD(v189) = Length[0];
    v103 = (ULONG *)Src;
    *((_QWORD *)&v189 + 1) = Src;
    v98 = v170;
    while ( 1 )
    {
      if ( !v102 )
      {
        if ( v190 )
        {
          CcUnpinData(v190);
          v190 = 0LL;
          v98 = v170;
        }
        goto LABEL_213;
      }
      v104 = 4096 - (v98 & 0xFFF);
      v105 = v104;
      v158 = v104;
      if ( v104 < 0x3E )
        break;
      v106 = *v103;
      if ( !(_DWORD)v106 )
        break;
      v105 = *v103;
      v158 = *v103;
      if ( (v106 & 7) != 0 || v106 > v102 || (unsigned int)v106 > v104 || v98 != *((_QWORD *)v103 + 3) )
      {
        v112 = v104 <= v102;
        goto LABEL_247;
      }
      if ( (unsigned __int16)(*((_WORD *)v103 + 2) - 1) > 1u )
        goto LABEL_249;
      if ( !(unsigned int)Feature_1015009594__private_IsEnabledDeviceUsageNoInline()
        || v158 == ((*((unsigned __int16 *)Src + 28) + 67LL) & 0xFFFFFFFFFFFFFFF8uLL) && *((_WORD *)Src + 29) == 60 )
      {
        if ( *((int *)Src + 10) < 0 )
        {
          RtlDeleteElementGenericTableAvl(&Table, Src);
        }
        else
        {
          inserted = RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, &NewElement);
          v199 = inserted;
          if ( !NewElement )
          {
            if ( *inserted == *(_DWORD *)Src )
            {
              memmove(inserted, Src, *(unsigned int *)Src);
            }
            else
            {
              RtlDeleteElementGenericTableAvl(&Table, Src);
              RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, &NewElement);
            }
          }
        }
        v103 = (ULONG *)Src;
        v192 = *((_QWORD *)Src + 4);
        v98 = v170;
        v105 = v158;
        v102 = *(_QWORD *)Length;
        goto LABEL_249;
      }
      v107 = 4096 - (v170 & 0xFFF);
      v108 = v107;
      v158 = v107;
      if ( v107 > *(__int64 *)Length )
      {
        v158 = Length[0];
        v108 = Length[0];
        v107 = Length[0];
      }
      v98 = v108 + v170;
      v102 = *(_QWORD *)Length - v107;
      v103 = (ULONG *)((char *)Src + v107);
LABEL_232:
      v170 = v98;
      *(_QWORD *)Length = v102;
      Src = v103;
    }
    if ( v104 <= v102 && v104 )
    {
LABEL_249:
      v98 += v105;
      v102 -= v105;
      v103 = (ULONG *)((char *)v103 + v105);
      goto LABEL_232;
    }
    v112 = v104 <= v102;
LABEL_247:
    v105 = 4096 - (v98 & 0xFFF);
    v158 = v105;
    if ( !v112 )
    {
      v105 = v102;
      v158 = v102;
    }
    goto LABEL_249;
  }
  v171 = *(_QWORD *)(v53 + 576);
  v93 = 0LL;
  v177 = 0LL;
LABEL_285:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate((__int64)a1, a2, (__int64 *)&v203, v182);
  if ( v160 )
  {
    while ( 1 )
    {
      v126 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v126;
      if ( !v126 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v126);
    }
  }
  if ( v93 )
  {
    *(_OWORD *)(a2 + 1896) = *v93;
    *(_OWORD *)(a2 + 1912) = v93[1];
  }
  v127 = v171;
  if ( *(_QWORD *)(v53 + 576) != v171 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v53 + 192) + 720LL));
    v128 = *(unsigned int *)(a2 + 480);
    v129 = (v128 + *(_QWORD *)(v53 + 576)) >> *(_BYTE *)(a2 + 488);
    v130 = *(_QWORD *)(v178 + 328);
    v131 = (v127 + v128) >> *(_BYTE *)(a2 + 488);
    if ( v131 - v129 <= 0 )
    {
      v138 = v130 - (v129 - v131);
      *(_QWORD *)(v178 + 328) = v138;
      if ( v138 < *(_QWORD *)(a2 + 8312) )
        *(_QWORD *)(a2 + 8312) = v138;
      v139 = *(_QWORD *)(a2 + 304) - (v138 + (v138 >> 8) + *(_QWORD *)(a2 + 6368));
      if ( v139 <= 0 )
        v139 = 0LL;
      do
      {
        v140 = *(_QWORD *)(a2 + 8344);
        v141 = v140;
        if ( v139 < v140 )
          v141 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v139, v140);
      }
      while ( v141 != v140 );
      do
      {
        v142 = *(_QWORD *)(a2 + 8352);
        v143 = v142;
        if ( v139 > v142 )
          v143 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v139, v142);
      }
      while ( v143 != v142 );
    }
    else
    {
      v132 = v130 + v131 - v129;
      *(_QWORD *)(v178 + 328) = v132;
      if ( v132 > *(_QWORD *)(a2 + 8320) )
        *(_QWORD *)(a2 + 8320) = v132;
      v133 = *(_QWORD *)(a2 + 304) - (v132 + (v132 >> 8) + *(_QWORD *)(a2 + 6368));
      if ( v133 <= 0 )
        v133 = 0LL;
      do
      {
        v134 = *(_QWORD *)(a2 + 8344);
        v135 = v134;
        if ( v133 < v134 )
          v135 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v133, v134);
      }
      while ( v135 != v134 );
      do
      {
        v136 = *(_QWORD *)(a2 + 8352);
        v137 = v136;
        if ( v133 > v136 )
          v137 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v133, v136);
      }
      while ( v137 != v136 );
    }
    v53 = v161;
    *(_QWORD *)(v161 + 576) = v171;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v53 + 192) + 720LL));
  }
  NtfsCleanupAttributeContext(v62, v200);
  v144 = v175[0];
  if ( v175[0] )
  {
    CcUnpinData(v175[0]);
    v175[0] = 0LL;
  }
  NtfsCleanupAttributeContext(v144, v194);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v190 )
  {
    CcUnpinData(v190);
    v190 = 0LL;
  }
  if ( v164 )
    NtfsDecrementCloseCounts((int)a1, v53, 0LL, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    *(_QWORD *)(v53 + 464) = 0LL;
    *(_QWORD *)(v53 + 24) = 0LL;
    v145 = *(_DWORD *)(v53 + 200);
    if ( (v145 & 0x20000) == 0 || *(__int64 *)(v53 + 32) >= 0 || *(__int64 *)(v53 + 40) >= 0 )
      goto LABEL_348;
    if ( (v145 & 0x200) != 0 )
      v53 = v161;
    v146 = *(_DWORD *)(v53 + 200);
    if ( (v146 & 0x20000) != 0 )
    {
      v147 = *(_QWORD *)(v53 + 464);
      if ( v147 < 0 )
      {
        v148 = (*(_DWORD *)(v53 + 200) & 0x200) == 0;
        goto LABEL_344;
      }
      if ( *(__int64 *)(v53 + 40) > 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v53 + 288) + 16LL) )
        {
          if ( v147 > 0 )
          {
            if ( (v146 & 0x200) != 0 )
              v53 = v161;
            *(_QWORD *)(v53 + 464) = 0LL;
          }
          goto LABEL_347;
        }
        if ( (v146 & 0x200) == 0 )
          goto LABEL_346;
        v148 = v147 == 0;
LABEL_344:
        if ( !v148 )
          v53 = v161;
LABEL_346:
        *(_QWORD *)(v53 + 464) = 0LL;
      }
    }
LABEL_347:
    *(_QWORD *)(v53 + 40) = 0LL;
LABEL_348:
    *(_QWORD *)(v53 + 32) = 0LL;
    if ( (*(_DWORD *)(v53 + 200) & 0x200) != 0 )
      v53 = v161;
    v149 = *(_DWORD *)(v53 + 200);
    if ( (v149 & 0x20000) == 0 )
      goto LABEL_362;
    v150 = *(_QWORD *)(v53 + 464);
    if ( v150 < 0 )
      goto LABEL_352;
    if ( *(__int64 *)(v53 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v53 + 288) + 16LL) )
      {
        if ( (v149 & 0x200) == 0 )
        {
LABEL_361:
          *(_QWORD *)(v53 + 464) = 0LL;
          goto LABEL_362;
        }
        v151 = v150 == 0;
LABEL_359:
        if ( !v151 )
          v53 = v161;
        goto LABEL_361;
      }
      if ( v150 > 0 )
      {
LABEL_352:
        v151 = (*(_DWORD *)(v53 + 200) & 0x200) == 0;
        goto LABEL_359;
      }
    }
LABEL_362:
    *(_QWORD *)(v53 + 40) = 0LL;
    *(_DWORD *)(v53 + 256) = 0;
    *(_DWORD *)(v53 + 512) |= 0x40u;
    *(_DWORD *)(*(_QWORD *)(v53 + 184) + 4LL) &= ~0x100u;
    NtfsTeardownStructures((int)a1, 0LL);
  }
}
