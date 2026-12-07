/*
 * XREFs of NtfsSetRenameInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpi_EtwWriteTransfer
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpidpwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpii_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddLink
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsChangeStorageReserveId
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckLinkForRename
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckScbForLinkRemoval
 *     NtfsCleanupAttributeContext
 *     NtfsCreateLcb
 *     NtfsFindIndexEntry
 *     NtfsGetNextScb
 *     NtfsHasSubdirectory
 *     NtfsLookupEntry
 *     NtfsLookupPrimaryLink
 *     NtfsMoveLinkToNewDir
 *     NtfsPostRequest
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveScbIfOwned
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseSharedResources
 *     NtfsRemoveLink
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameCleanup
 *     NtfsRenameLinkInDir
 *     NtfsReportDirNotify
 *     NtfsSetTunneledData
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsStreamRename
 *     NtfsTeardownStructures
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateStandardInformation
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfCheckTargetForRename
 *     TxfConvertMungedNameToTxfFileId
 *     TxfDeleteFile
 *     TxfGetCurrentFileInfo
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfRemoveLink
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSearchNoRenameList
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, _WORD *a5, __int64 a6)
{
  int v8; // r13d
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v10; // r12
  int *v11; // rax
  int v12; // ecx
  char v13; // dl
  __int64 v14; // r10
  LARGE_INTEGER ByteOffset; // rbx
  int v16; // edi
  int v17; // r9d
  _QWORD *v18; // rdi
  __int64 v19; // r14
  _WORD *v20; // r12
  __int64 v21; // rsi
  __int64 v22; // r10
  __int64 v23; // rcx
  int v24; // eax
  int v25; // r14d
  int v26; // eax
  unsigned int v27; // r9d
  __int16 v28; // r8
  __m128i v29; // xmm0
  unsigned __int16 v30; // ax
  __int64 v31; // rcx
  unsigned __int16 *v32; // rbx
  unsigned __int16 v33; // ax
  char v34; // r10
  char v35; // r12
  unsigned int v36; // r11d
  unsigned int v37; // r9d
  __int64 v38; // rax
  unsigned int v39; // r8d
  __int64 v40; // r12
  __int64 v41; // r9
  int v42; // r10d
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdi
  __int64 v47; // r13
  __int64 v48; // r10
  int v49; // edx
  char v50; // si
  unsigned int v51; // edi
  unsigned int v52; // ebx
  _WORD *v53; // rbx
  char v54; // r9
  __int64 v55; // rsi
  __int64 v56; // rdi
  char IndexEntry; // dl
  char v58; // dl
  __int64 v59; // rbx
  __int64 v60; // r13
  char v61; // bl
  int v62; // r13d
  unsigned int v63; // r9d
  __int64 v64; // r12
  _QWORD *v65; // r14
  NTSTATUS v66; // edi
  int v67; // esi
  __int64 *v68; // rax
  __int64 v69; // rbx
  __int64 v70; // rdi
  int v71; // r8d
  char v72; // cl
  int v73; // eax
  int v74; // esi
  __int64 v75; // rbx
  __int64 v76; // r8
  ULONG v77; // eax
  _LIST_ENTRY *v78; // rdi
  UNICODE_STRING *v79; // rcx
  __int128 *v80; // r8
  char v81; // r10
  char v82; // bl
  __int64 v83; // rdx
  __int64 v84; // r8
  unsigned __int16 v85; // r9
  unsigned __int16 v86; // ax
  unsigned __int16 v87; // tt
  __int64 v88; // r8
  __int64 v89; // r14
  __int64 v90; // rsi
  __int64 v91; // r15
  PVOID v92; // rbx
  char v93; // al
  __int64 v94; // r8
  __int64 v95; // r8
  __int64 v96; // rdx
  __int16 v97; // r9
  signed __int16 v98; // ax
  signed __int16 v99; // tt
  _WORD *v100; // rdx
  int v101; // r11d
  __int64 v102; // rdx
  __int16 v103; // r9
  signed __int16 v104; // ax
  signed __int16 v105; // tt
  __int64 v106; // rdx
  unsigned int v107; // r11d
  char v108; // al
  int v109; // edi
  int v110; // ebx
  __int64 v111; // rsi
  __int64 v112; // r14
  char v113; // dl
  __int64 v114; // rdi
  int v115; // eax
  int v116; // esi
  __int64 v117; // rdi
  unsigned int v118; // edx
  char *v119; // r14
  char *v120; // rbx
  char *v121; // rcx
  __int16 v122; // si
  unsigned int v123; // esi
  char v124; // di
  unsigned __int8 *v125; // rbx
  __int64 v126; // rdx
  _WORD *v127; // rbx
  __int64 v128; // rdx
  unsigned int v129; // eax
  unsigned __int16 v130; // cx
  char v131; // cl
  __int64 v132; // rax
  __int64 v133; // rax
  int v134; // eax
  int v135; // r8d
  int v136; // edx
  unsigned __int64 v137; // rdx
  unsigned int v138; // esi
  __int64 v139; // rdx
  int v140; // ebx
  int v141; // ebx
  __int64 v142; // r15
  __int64 v143; // rdx
  int v144; // r8d
  BOOL v145; // ecx
  unsigned __int64 v146; // rdx
  int v147; // eax
  char v148; // r8
  int v149; // eax
  UNICODE_STRING *v150; // rdx
  UNICODE_STRING *v151; // xmm1_8
  UNICODE_STRING *v152; // rdx
  UNICODE_STRING *v153; // xmm0_8
  int v154; // ecx
  __int64 v155; // rax
  int v156; // eax
  __int64 v157; // r9
  int v158; // eax
  char *v159; // rbx
  int v160; // eax
  _IRP *v161; // rdx
  ULONG_PTR Information; // rdi
  __int64 v163; // rdx
  unsigned int v164; // eax
  CLFS_LSN *v165; // rax
  ULONGLONG v166; // rcx
  __int64 v167; // r8
  unsigned int v168; // eax
  unsigned __int16 v169; // cx
  __int64 v170; // rdx
  unsigned int v171; // eax
  unsigned __int16 v172; // cx
  ULONG CurrentFileInfo; // eax
  _QWORD *NextScb; // rax
  __int64 v175; // rdx
  unsigned int v176; // eax
  unsigned __int16 v177; // cx
  char v178; // al
  int v179; // ebx
  int v180; // eax
  __int64 **Lcb; // rdi
  __int64 *v182; // rax
  char *v183; // rbx
  __int64 v184; // r14
  __int64 v185; // rcx
  char *v186; // rax
  __int64 v187; // rbx
  __int64 v188; // rdi
  _DWORD *v189; // rbx
  unsigned int v191; // r8d
  __int64 v192; // rax
  unsigned __int16 v193; // cx
  __int64 v194; // r8
  unsigned __int16 v195; // dx
  __int64 v196; // rcx
  int v197; // eax
  __int64 v198; // rcx
  ULONG Flags[2]; // [rsp+98h] [rbp-558h]
  void *Data; // [rsp+A8h] [rbp-548h]
  char v201[4]; // [rsp+F8h] [rbp-4F8h] BYREF
  NTSTATUS Status; // [rsp+FCh] [rbp-4F4h]
  __int64 v203; // [rsp+100h] [rbp-4F0h]
  char v204; // [rsp+108h] [rbp-4E8h]
  int v205[2]; // [rsp+110h] [rbp-4E0h]
  __int64 v206; // [rsp+118h] [rbp-4D8h] BYREF
  __int64 v207[2]; // [rsp+120h] [rbp-4D0h]
  PVOID Bcb[2]; // [rsp+130h] [rbp-4C0h] BYREF
  char v209[16]; // [rsp+140h] [rbp-4B0h] BYREF
  char v210; // [rsp+150h] [rbp-4A0h]
  char v211; // [rsp+151h] [rbp-49Fh]
  __int64 v212; // [rsp+158h] [rbp-498h]
  __int64 v213; // [rsp+160h] [rbp-490h]
  int v214; // [rsp+168h] [rbp-488h]
  NTSTATUS v215; // [rsp+16Ch] [rbp-484h]
  unsigned __int16 v216[2]; // [rsp+170h] [rbp-480h] BYREF
  int v217; // [rsp+174h] [rbp-47Ch]
  __int64 v218; // [rsp+178h] [rbp-478h]
  void *Src[2]; // [rsp+180h] [rbp-470h] BYREF
  char v220; // [rsp+190h] [rbp-460h]
  char v221; // [rsp+191h] [rbp-45Fh]
  PVOID P; // [rsp+198h] [rbp-458h] BYREF
  char v223[8]; // [rsp+1A0h] [rbp-450h] BYREF
  _WORD *v224; // [rsp+1A8h] [rbp-448h]
  PIRP Irp; // [rsp+1B0h] [rbp-440h] BYREF
  unsigned __int16 v226; // [rsp+1B8h] [rbp-438h]
  __int64 v227; // [rsp+1C0h] [rbp-430h]
  __int64 v228; // [rsp+1C8h] [rbp-428h]
  __int64 v229; // [rsp+1D0h] [rbp-420h] BYREF
  int v230[2]; // [rsp+1D8h] [rbp-418h] BYREF
  int v231[4]; // [rsp+1E8h] [rbp-408h]
  __m128i v232; // [rsp+1F8h] [rbp-3F8h] BYREF
  UNICODE_STRING *v233; // [rsp+208h] [rbp-3E8h]
  __int64 v234; // [rsp+210h] [rbp-3E0h]
  unsigned int v235; // [rsp+218h] [rbp-3D8h]
  int v236; // [rsp+21Ch] [rbp-3D4h]
  int v237; // [rsp+224h] [rbp-3CCh]
  __int64 v238; // [rsp+228h] [rbp-3C8h]
  ULONG v239; // [rsp+230h] [rbp-3C0h] BYREF
  unsigned int v240; // [rsp+234h] [rbp-3BCh]
  int v241; // [rsp+238h] [rbp-3B8h]
  unsigned int v242; // [rsp+23Ch] [rbp-3B4h]
  int v243; // [rsp+240h] [rbp-3B0h]
  int v244; // [rsp+244h] [rbp-3ACh]
  PVOID v245; // [rsp+248h] [rbp-3A8h]
  int v246; // [rsp+250h] [rbp-3A0h]
  void *Buf2[2]; // [rsp+258h] [rbp-398h] BYREF
  __int128 v248; // [rsp+268h] [rbp-388h]
  char *v249; // [rsp+278h] [rbp-378h]
  PVOID v250; // [rsp+280h] [rbp-370h]
  PVOID v251[2]; // [rsp+288h] [rbp-368h] BYREF
  CLFS_LSN plsn; // [rsp+298h] [rbp-358h] BYREF
  __int128 v253; // [rsp+2A8h] [rbp-348h]
  int v254; // [rsp+2B8h] [rbp-338h]
  unsigned int v255; // [rsp+2BCh] [rbp-334h]
  int v256; // [rsp+2C0h] [rbp-330h]
  int v257; // [rsp+2C4h] [rbp-32Ch]
  __int128 v258; // [rsp+2C8h] [rbp-328h]
  __int128 v259; // [rsp+2D8h] [rbp-318h]
  __int128 v260; // [rsp+2E8h] [rbp-308h]
  __int128 v261; // [rsp+2F8h] [rbp-2F8h]
  PVOID v262[2]; // [rsp+308h] [rbp-2E8h] BYREF
  int v263; // [rsp+318h] [rbp-2D8h]
  __int128 v264; // [rsp+320h] [rbp-2D0h] BYREF
  __int64 v265; // [rsp+330h] [rbp-2C0h] BYREF
  __int64 v266; // [rsp+338h] [rbp-2B8h]
  void *v267; // [rsp+340h] [rbp-2B0h] BYREF
  __int64 v268; // [rsp+348h] [rbp-2A8h]
  __int64 v269; // [rsp+350h] [rbp-2A0h]
  __int64 v270; // [rsp+358h] [rbp-298h]
  __int64 v271; // [rsp+360h] [rbp-290h]
  __int64 v272; // [rsp+368h] [rbp-288h]
  PVOID v273; // [rsp+370h] [rbp-280h]
  __int64 v274; // [rsp+378h] [rbp-278h]
  PVOID PoolWithTag; // [rsp+380h] [rbp-270h]
  char *v276; // [rsp+388h] [rbp-268h]
  __int64 **v277; // [rsp+390h] [rbp-260h]
  char *v278; // [rsp+398h] [rbp-258h]
  char *v279; // [rsp+3A0h] [rbp-250h]
  struct _KTHREAD *v280; // [rsp+3A8h] [rbp-248h]
  struct _KTHREAD *CurrentThread; // [rsp+3B0h] [rbp-240h]
  struct _KTHREAD *v282; // [rsp+3B8h] [rbp-238h]
  PVOID v283; // [rsp+3C0h] [rbp-230h]
  struct _KTHREAD *v284; // [rsp+3C8h] [rbp-228h]
  struct _KTHREAD *v285; // [rsp+3D0h] [rbp-220h]
  PVOID v286[12]; // [rsp+3D8h] [rbp-218h] BYREF
  __int128 v287; // [rsp+438h] [rbp-1B8h]
  __int128 v288; // [rsp+448h] [rbp-1A8h]
  __int128 v289; // [rsp+458h] [rbp-198h]
  UNICODE_STRING ShortName[7]; // [rsp+468h] [rbp-188h] BYREF
  _OWORD v291[7]; // [rsp+4D8h] [rbp-118h] BYREF
  __int64 v292[10]; // [rsp+548h] [rbp-A8h] BYREF
  char v293; // [rsp+598h] [rbp-58h] BYREF

  v203 = a4;
  Irp = a3;
  v228 = a2;
  *(_QWORD *)v205 = a1;
  v269 = a1;
  v271 = a4;
  v224 = a5;
  v213 = a6;
  v8 = 0;
  Status = 0;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v10 = *(_QWORD *)(a6 + 72);
  v218 = v10;
  v212 = 0LL;
  v237 = 0;
  *(_OWORD *)Src = 0LL;
  v232 = 0LL;
  v250 = 0LL;
  v201[0] = 0;
  P = 0LL;
  v216[0] = 0;
  v245 = 0LL;
  *(_OWORD *)Buf2 = 0LL;
  *(_OWORD *)v251 = 0LL;
  v204 = 10;
  *(_OWORD *)v262 = 0LL;
  v226 = 0;
  *(_QWORD *)v230 = 0LL;
  v249 = 0LL;
  v235 = 0;
  v264 = 0LL;
  memset(ShortName, 0, sizeof(ShortName));
  memset(v292, 0, sizeof(v292));
  v239 = 0;
  memset(v291, 0, sizeof(v291));
  v233 = 0LL;
  v210 = 0;
  plsn.Internal = CLFS_LSN_NULL_EXT;
  v214 = 0;
  v11 = *(int **)(*(_QWORD *)(a1 + 104) + 24LL);
  if ( CurrentStackLocation->Parameters.Create.Options == 10 )
  {
    LOBYTE(v12) = **(_BYTE **)(*(_QWORD *)(a1 + 104) + 24LL) != 0;
    v217 = (unsigned __int8)v12;
  }
  else
  {
    v12 = *v11;
    v217 = v12;
    if ( (v12 & 0xFFFFFE00) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF28AAu);
      }
      return 3221225659LL;
    }
  }
  if ( (v12 & 2) != 0 && !*(_QWORD *)(a4 + 200) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0xF28B4u);
    }
    return 3221226140LL;
  }
  *(_OWORD *)v207 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v209 = 0LL;
  v206 = a1;
  v13 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 1)) | 0x58;
  v209[1] = v13;
  v14 = *((_QWORD *)v224 + 23);
  v207[0] = v14;
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  if ( !ByteOffset.QuadPart && (unsigned int)v11[4] >= 2 && *((_WORD *)v11 + 10) == 58 )
  {
    Src[1] = v11 + 5;
    LOWORD(Src[0]) = *((_WORD *)v11 + 8);
    WORD1(Src[0]) = Src[0];
    return NtfsStreamRename(a1, v228, v14, (__int64)v224, a6, v12 & 1, (__int128 *)Src);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 && v10 && (*(_DWORD *)(v14 + 4) & 0x100) == 0 )
  {
    v16 = *(_DWORD *)(v10 + 4);
    if ( (v16 & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v194 = *(_QWORD *)(v203 + 248);
        v195 = *(_WORD *)(v194 + 6);
        if ( v195 > 0x40u || (v195 & 1) != 0 )
        {
          v195 = 0;
        }
        v196 = *(_QWORD *)(v10 + 192);
        v270 = v196 + 66;
        v272 = v194 + 32;
        v197 = *(unsigned __int8 *)(v196 + 65);
        v198 = *(unsigned __int8 *)(v196 + 64) >> 1;
        McTemplateU0ppwwpidpwdd_EtwWriteTransfer(
          v198,
          v195 >> 1,
          KeGetCurrentThread(),
          v203,
          *(unsigned __int16 *)(v203 + 7872) >> 1,
          *(_QWORD *)(v203 + 7880),
          v195 >> 1,
          v194 + 32,
          *(_QWORD *)(v10 + 48),
          *(_QWORD *)(*(_QWORD *)(v10 + 48) + 8LL),
          *(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL),
          v10,
          v198,
          v270,
          v197,
          v16);
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225506LL;
      }
      v191 = 993542;
LABEL_684:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v191);
      return 3221225506LL;
    }
    v17 = *(_DWORD *)(v14 + 176);
    if ( v17 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v192 = *(_QWORD *)(v203 + 248);
        v193 = *(_WORD *)(v192 + 6);
        if ( v193 > 0x40u || (v193 & 1) != 0 )
        {
          v193 = 0;
        }
        v270 = v192 + 32;
        McTemplateU0ppwwpid_EtwWriteTransfer(
          v193 >> 1,
          &fileinfo_c10511,
          KeGetCurrentThread(),
          v203,
          *(unsigned __int16 *)(v203 + 7872) >> 1,
          *(_QWORD *)(v203 + 7880),
          v193 >> 1,
          v192 + 32,
          v14,
          *(_QWORD *)(v14 + 8),
          v17);
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225506LL;
      }
      v191 = 993564;
      goto LABEL_684;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      return NtfsPostRequest((char *)a1, Irp, 0LL, 0);
    }
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a6 + 100);
    v18 = *(_QWORD **)(v10 + 24);
    Bcb[0] = v18;
    ShortName[0].Buffer = &ShortName[2].Length;
    ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
    *(_DWORD *)&ShortName[0].Length = 1572864;
    *(_DWORD *)&ShortName[1].Length = 3407872;
    v19 = *(_QWORD *)(a1 + 392);
    *(_QWORD *)v231 = v19;
    v227 = v19;
    v238 = v19;
    if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
    {
      v209[1] = v13 | 1;
    }
    v251[1] = 0LL;
    v262[1] = 0LL;
    if ( (*(_DWORD *)(v14 + 176) & 0x10000000) == 0 )
    {
      v20 = v224;
      goto LABEL_16;
    }
    v137 = *(_QWORD *)(v14 + 328);
    if ( v137 )
    {
      v160 = *(_DWORD *)(v137 + 128);
      if ( v160 )
      {
        if ( !v19 || v160 != 1 || !TxfSearchNoRenameList(v19, v137) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190037, 0xF295Cu);
          }
          ExRaiseStatus(STATUS_CANT_BREAK_TRANSACTIONAL_DEPENDENCY);
        }
      }
    }
    v236 = 0;
    v265 = 0LL;
    LODWORD(v229) = 0;
    v20 = v224;
    v8 = NtfsCheckScbForLinkRemoval(a1, (__int64)v224, 0, &v265, &v229, &plsn);
    v236 = v8;
    if ( v8 != 259 )
    {
LABEL_349:
      Status = v8;
      if ( v8 )
      {
        goto LABEL_328;
      }
      if ( v19 )
      {
        _InterlockedOr((volatile signed __int32 *)(v19 + 16), 0x10000u);
        v8 = Status;
        *(_QWORD *)v231 = v227;
      }
      if ( !ClfsLsnNull(&plsn) )
      {
        v165 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
        LODWORD(v165[2].Internal) |= 0x8000u;
        v165[5].Internal = plsn.Internal;
        v166 = *(_QWORD *)(v207[0] + 320);
        v165[4].Internal = v166;
        _InterlockedIncrement((volatile signed __int32 *)(v166 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(v165[4].Internal + 48));
        ExRaiseStatus(STATUS_CANT_WAIT);
      }
      v18 = Bcb[0];
LABEL_16:
      if ( ByteOffset.QuadPart )
      {
        v266 = 0LL;
        v21 = *(_QWORD *)(ByteOffset.QuadPart + 24);
        v212 = v21;
        if ( v21 )
        {
          v22 = *(_QWORD *)(ByteOffset.QuadPart + 32);
          *(_QWORD *)&v248 = v22;
          v23 = *(_QWORD *)(v21 + 192);
          v266 = v23;
          v234 = v22;
          v24 = *(_DWORD *)(v23 + 4);
          if ( (v24 & 1) == 0 && (!v22 || *(_BYTE *)(v22 + 88) != 4 || (v24 & 2) == 0) )
          {
            NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
          }
          v25 = 1;
          if ( v22 )
          {
            v26 = *(unsigned __int8 *)(v22 + 88);
          }
          else
          {
            v26 = 5;
          }
        }
        else
        {
          v23 = 0LL;
          v266 = 0LL;
          v22 = 0LL;
          *(_QWORD *)&v248 = 0LL;
          v234 = 0LL;
          v25 = 1;
          v26 = 1;
        }
        v243 = v26;
        if ( v26 != 3 || v18 && v23 != v18[24] )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF48E2u);
          }
          NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 1001698LL);
        }
        if ( (*(_DWORD *)(v22 + 4) & 0x2000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF48EDu);
          }
          NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 1001709LL);
        }
        if ( (*(_DWORD *)(v22 + 8) & 0x10) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190001, 0xF48FBu);
          }
          NtfsRaiseStatusInternal(a1, 0xC0190001, 0LL, 0LL, 1001723LL);
        }
        v27 = *(unsigned __int16 *)(ByteOffset.QuadPart + 88);
        v28 = *(_WORD *)(ByteOffset.QuadPart + 90);
        *(_WORD *)(ByteOffset.QuadPart + 88) = v28;
        v29 = *(__m128i *)(ByteOffset.QuadPart + 88);
        v232 = v29;
        v30 = v27 + 2;
        if ( *(_WORD *)(*(_QWORD *)(ByteOffset.QuadPart + 96) + 2 * ((unsigned __int64)v27 >> 1)) != 92 )
        {
          v30 = v27;
        }
        LOWORD(Src[0]) = v28 - v30;
        WORD1(Src[0]) = v28 - v30;
        v31 = *(_QWORD *)(ByteOffset.QuadPart + 96) + v30;
        Src[1] = (void *)v31;
        *(_WORD *)(ByteOffset.QuadPart + 88) = v27;
        v32 = (unsigned __int16 *)Src[1];
        v33 = (unsigned __int16)Src[0];
        v232.m128i_i64[1] = _mm_srli_si128(v29, 8).m128i_u64[0];
        v18 = Bcb[0];
      }
      else
      {
        v31 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 24LL);
        v21 = (__int64)v18;
        v212 = (__int64)v18;
        *(_QWORD *)&v248 = 0LL;
        v234 = 0LL;
        v33 = *(_WORD *)(v31 + 16);
        LOWORD(Src[0]) = v33;
        WORD1(Src[0]) = v33;
        v32 = (unsigned __int16 *)(v31 + 20);
        Src[1] = (void *)(v31 + 20);
        v232.m128i_i32[0] = 0;
        v232.m128i_i64[1] = 0LL;
        v25 = 1;
      }
      if ( (_WORD *)v21 == v20 )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_51;
        }
        v39 = 993713;
        goto LABEL_50;
      }
      v31 = 510LL;
      if ( v33 > 0x1FEu )
      {
        goto LABEL_48;
      }
      v242 = 0;
      v34 = 1;
      v220 = 1;
      v35 = 1;
      v211 = 1;
      if ( !v33 || (v33 & 1) != 0 )
      {
        v211 = 0;
LABEL_48:
        v8 = -1073741773;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_51:
          Status = v8;
          v40 = v203;
LABEL_635:
          v187 = v206;
          if ( v206 )
          {
            v188 = *(_QWORD *)(v206 + 96);
            if ( (v209[0] & 4) != 0 )
            {
              NtfsReleaseFcbEx(v206, *(_QWORD *)(*(_QWORD *)(v188 + 152) + 184LL), 0);
              v209[0] &= ~4u;
            }
            if ( (v209[0] & 1) != 0 )
            {
              NtfsReleaseFcbEx(v187, *(_QWORD *)(*(_QWORD *)(v188 + 160) + 184LL), 0);
              v209[0] &= ~1u;
            }
            if ( v209[6] )
            {
              NtfsReleaseFcbEx(v187, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v207[0] + 320) + 80LL) + 184LL), 0);
              v209[6] = 0;
            }
            if ( (v209[0] & 0x10) != 0 )
            {
              ExAcquirePushLockSharedEx((PULONG_PTR)(v188 + 656), 0);
              _InterlockedDecrement((volatile signed __int32 *)(v207[1] + 28));
              ExReleasePushLockEx(v188 + 656, 0LL);
              v209[0] &= ~0x10u;
              v8 = Status;
            }
            if ( (v209[2] & 0x40) != 0 )
            {
              ExReleaseResourceLite((PERESOURCE)(v188 + 10688));
              v209[2] &= ~0x40u;
            }
            if ( (v209[0] & 2) != 0 )
            {
              NtfsReleasePagingResourcePriv(v31, *((_QWORD *)Bcb[0] + 23));
              v209[0] &= ~2u;
            }
            if ( Bcb[1] )
            {
              CcUnpinData(Bcb[1]);
              Bcb[1] = 0LL;
            }
          }
          if ( v245 )
          {
            ExFreePoolWithTag(v245, 0);
          }
          if ( v250 )
          {
            ExFreePoolWithTag(v250, 0);
          }
          if ( v251[1] )
          {
            ExFreePoolWithTag(v251[1], 0);
          }
          if ( v262[1] )
          {
            ExFreePoolWithTag(v262[1], 0);
          }
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
          if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
          {
            ExFreePoolWithTag(ShortName[1].Buffer, 0);
          }
          if ( v233 == (UNICODE_STRING *)v291 && *((_OWORD **)&v291[1] + 1) != (_OWORD *)((char *)&v291[3] + 8) )
          {
            ExFreePoolWithTag(*((PVOID *)&v291[1] + 1), 0);
          }
          if ( v209[0] < 0 )
          {
            ExAcquirePushLockSharedEx((PULONG_PTR)(v40 + 656), 0);
            _InterlockedDecrement((volatile signed __int32 *)(v207[1] + 28));
            ExReleasePushLockEx(v40 + 656, 0LL);
            v8 = Status;
          }
          if ( v209[7] && !v209[8] )
          {
            *(_DWORD *)(v207[0] + 176) = *(_DWORD *)&v209[12];
          }
          v189 = *(_DWORD **)v205;
          if ( v8 != 259 && (v209[0] & 8) != 0 )
          {
            NtfsTeardownStructures(*(__int64 *)v205, v207[1], 0LL, 0, 0LL);
          }
          if ( (v209[3] & 1) != 0 && v8 >= 0 && v8 != 259 && v8 != 871 )
          {
            v189[90] = *(unsigned __int8 *)(*(_QWORD *)(v212 + 184) + 38LL);
            v189[91] = v214;
            v189[3] |= 4u;
          }
          return (unsigned int)v8;
        }
        v39 = 993724;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v39);
        goto LABEL_51;
      }
      v36 = v33 >> 1;
      v37 = 0;
      v242 = 0;
      v31 = 255LL;
      while ( v37 < v36 )
      {
        LOWORD(v215) = 0;
        v38 = v32[v37];
        LOWORD(v215) = v38;
        if ( (unsigned __int16)v38 <= 0xFFu )
        {
          v31 = (v38 & 0x80u) != 0LL || (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v38) & 4) != 0;
          if ( !(_DWORD)v31 )
          {
LABEL_45:
            v35 = 0;
            v211 = 0;
            break;
          }
          v31 = 255LL;
        }
        if ( (_DWORD)v38 == 58 || (_DWORD)v38 == 92 )
        {
          goto LABEL_45;
        }
        if ( (_DWORD)v38 != 46 )
        {
          v34 = 0;
        }
        v220 = v34;
        v242 = ++v37;
      }
      if ( v34 && v36 - 1 <= 1 )
      {
        v35 = 0;
        v211 = 0;
      }
      if ( !v35 )
      {
        goto LABEL_48;
      }
      v41 = *(_QWORD *)(v21 + 184);
      v42 = *(_DWORD *)(v41 + 4);
      if ( (v42 & 0x100) != 0 )
      {
        v40 = v203;
        if ( v21 != *(_QWORD *)(v203 + 32) )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            v167 = *(_QWORD *)(v203 + 248);
            v168 = *(unsigned __int16 *)(v167 + 6);
            if ( v168 > 0x40 || (v168 & 1) != 0 )
            {
              v169 = 0;
              v217 = 0;
              LOWORD(v168) = 0;
            }
            else
            {
              v169 = *(_WORD *)(v167 + 6);
              v217 = v169;
            }
            *(_QWORD *)&v259 = v169;
            *((_QWORD *)&v259 + 1) = v167 + 32;
            *(_OWORD *)v231 = v259;
            CurrentThread = KeGetCurrentThread();
            Flags[0] = *(unsigned __int16 *)(v203 + 7872) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              Flags[0],
              &fileinfo_c10695,
              CurrentThread,
              v203,
              *(_QWORD *)Flags,
              *(_QWORD *)(v203 + 7880),
              (unsigned __int16)v168 >> 1,
              v167 + 32,
              v41,
              *(_QWORD *)(v41 + 8),
              v42);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF29D4u);
          }
LABEL_518:
          v8 = -1073741790;
          Status = STATUS_ACCESS_DENIED;
          goto LABEL_635;
        }
      }
      if ( *(int *)(v41 + 176) >= 0 || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
      {
        v43 = *(_QWORD *)v231;
      }
      else
      {
        v31 = *(_QWORD *)(v41 + 320);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v31 + 132), 4, 4)
          || (int)TxfConvertMungedNameToTxfFileId(0LL, (__int64)Src, 0LL) < 0 )
        {
          v40 = v203;
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            v170 = *(_QWORD *)(v203 + 248);
            v171 = *(unsigned __int16 *)(v170 + 6);
            if ( v171 > 0x40 || (v171 & 1) != 0 )
            {
              v172 = 0;
              LODWORD(v218) = 0;
              LOWORD(v171) = 0;
            }
            else
            {
              v172 = *(_WORD *)(v170 + 6);
              LODWORD(v218) = v172;
            }
            *(_QWORD *)&v260 = v172;
            *((_QWORD *)&v260 + 1) = v170 + 32;
            v287 = v260;
            v282 = KeGetCurrentThread();
            Flags[0] = *(unsigned __int16 *)(v203 + 7872) >> 1;
            McTemplateU0ppwwpidd_EtwWriteTransfer(
              *(unsigned int *)(*(_QWORD *)(v212 + 184) + 176LL),
              &fileinfo_c10732,
              v282,
              v203,
              *(_QWORD *)Flags,
              *(_QWORD *)(v203 + 7880),
              (unsigned __int16)v171 >> 1,
              v170 + 32,
              *(_QWORD *)(v212 + 184),
              *(_QWORD *)(*(_QWORD *)(v212 + 184) + 8LL),
              *(_DWORD *)(*(_QWORD *)(v212 + 184) + 176LL),
              *(_DWORD *)(*(_QWORD *)(v212 + 184) + 4LL));
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF29FAu);
          }
          v8 = -1073741790;
          Status = STATUS_ACCESS_DENIED;
          goto LABEL_635;
        }
        v8 = Status;
        *(_QWORD *)&v248 = v234;
        v43 = v227;
        *(_QWORD *)v231 = v227;
        v18 = Bcb[0];
        v21 = v212;
      }
      v44 = v18[23];
      if ( *(_QWORD *)(v44 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v44, 1u);
        v209[0] |= 2u;
        v18 = Bcb[0];
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v18, 0);
      if ( (v209[0] & 2) == 0 )
      {
        v45 = *((_QWORD *)Bcb[0] + 23);
        if ( *(_QWORD *)(v45 + 112) )
        {
          NtfsReleaseFcbEx(a1, v45, 0);
          NtfsAcquirePagingResourceExclusive(a1, *((_QWORD *)Bcb[0] + 23), 1u);
          v209[0] |= 2u;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Bcb[0], 0);
        }
      }
      if ( !*((_WORD *)Bcb[0] + 328) )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(
          a1,
          *((_QWORD *)Bcb[0] + 23),
          (__int64)Bcb[0],
          0,
          0LL,
          0LL,
          (_OWORD *)Bcb[0] + 41);
      }
      v46 = v218;
      if ( v43 )
      {
        if ( (v209[1] & 0x10) != 0 )
        {
          v8 = TxfPrepareFileForPotentialTxLinkDelete(a1, (__int64 **)v218);
          Status = v8;
          if ( v8 )
          {
LABEL_328:
            v40 = v203;
            goto LABEL_635;
          }
        }
      }
      if ( (*(_DWORD *)(v207[0] + 176) & 0x10000000) != 0 && !v224[328] )
      {
        NtfsUpdateNormalizedName((_LIST_ENTRY *)a1, (__int64)Bcb[0], (__int64)v224, 0LL, 0);
      }
      if ( (PVOID)v21 == Bcb[0] )
      {
        if ( LOWORD(Src[0]) == *(_WORD *)(v218 + 72) && !memcmp(Src[1], *(const void **)(v218 + 80), LOWORD(Src[0])) )
        {
          v40 = v203;
          goto LABEL_635;
        }
LABEL_66:
        v47 = v203;
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v21, 0);
        }
        else
        {
          if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v21 + 184), v21, 66) )
          {
            *(_DWORD *)(a1 + 12) |= 0x100u;
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 993900LL);
          }
          if ( (*(_DWORD *)(v21 + 200) & 0x200) != 0 )
          {
            NtfsSnapshotScb((_QWORD *)a1, v21);
          }
        }
        v126 = *(_QWORD *)(v21 + 184);
        if ( (*(_DWORD *)(v126 + 176) & 0x400) != 0 )
        {
          CurrentFileInfo = TxfGetCurrentFileInfo(a1, v126, 0, 0, 0LL);
          if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
          {
            v8 = -1073741183;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_51;
            }
            v39 = 993938;
            goto LABEL_50;
          }
        }
        if ( !*(_WORD *)(*(_QWORD *)(v21 + 184) + 188LL) )
        {
          v8 = -1073741738;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_51;
          }
          v39 = 993951;
          goto LABEL_50;
        }
        v209[2] |= 2u;
        v47 = v203;
        if ( !*(_WORD *)(v21 + 656) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0
            && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
            && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
            && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v203 + 2160)) )
          {
            *(_DWORD *)(a1 + 12) |= 0x100u;
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 993976LL);
          }
          NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v21 + 184), v21, 0, 0LL, 0LL, (_OWORD *)(v21 + 656));
        }
        if ( (*(_DWORD *)(v248 + 4) & 8) != 0 && (*(_DWORD *)(v207[0] + 176) & 0x10000000) != 0 )
        {
          v127 = v224;
          if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
          {
            NextScb = v224;
            do
            {
              NextScb = NtfsGetNextScb(v31, (__int64)NextScb, (__int64)v127, 0);
              if ( !NextScb )
              {
                v25 = 1;
                v46 = v218;
                goto LABEL_66;
              }
            }
            while ( NextScb != (_QWORD *)v21 );
            if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
            {
              v40 = v203;
            }
            else
            {
              v40 = v203;
              if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
              {
                v175 = *(_QWORD *)(v203 + 248);
                v176 = *(unsigned __int16 *)(v175 + 6);
                if ( v176 > 0x40 || (v176 & 1) != 0 )
                {
                  v177 = 0;
                  LODWORD(v203) = 0;
                  LOWORD(v176) = 0;
                }
                else
                {
                  v177 = *(_WORD *)(v175 + 6);
                  LODWORD(v203) = v177;
                }
                *(_QWORD *)&v253 = v177;
                *((_QWORD *)&v253 + 1) = v175 + 32;
                v289 = v253;
                v285 = KeGetCurrentThread();
                LODWORD(Data) = (unsigned __int16)v176 >> 1;
                Flags[0] = *(unsigned __int16 *)(v40 + 7872) >> 1;
                McTemplateU0ppwwpii_EtwWriteTransfer(
                  *((_QWORD *)v127 + 23),
                  *(_QWORD *)(*(_QWORD *)(v212 + 184) + 8LL),
                  v285,
                  v40,
                  *(_QWORD *)Flags,
                  *(_QWORD *)(v40 + 7880),
                  Data,
                  v175 + 32,
                  *((_QWORD *)v127 + 23),
                  *(_QWORD *)(*((_QWORD *)v127 + 23) + 8LL),
                  *(_QWORD *)(*(_QWORD *)(v212 + 184) + 8LL));
              }
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF2B00u);
              v8 = -1073741790;
              Status = STATUS_ACCESS_DENIED;
              goto LABEL_635;
            }
            goto LABEL_518;
          }
          if ( NtfsHasSubdirectory(v31, v224) )
          {
            v40 = v203;
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
            {
              v128 = *(_QWORD *)(v203 + 248);
              v129 = *(unsigned __int16 *)(v128 + 6);
              if ( v129 > 0x40 || (v129 & 1) != 0 )
              {
                v130 = 0;
                LODWORD(v213) = 0;
                LOWORD(v129) = 0;
              }
              else
              {
                v130 = *(_WORD *)(v128 + 6);
                LODWORD(v213) = v130;
              }
              *(_QWORD *)&v261 = v130;
              *((_QWORD *)&v261 + 1) = v128 + 32;
              v288 = v261;
              v284 = KeGetCurrentThread();
              LODWORD(Data) = (unsigned __int16)v129 >> 1;
              Flags[0] = *(unsigned __int16 *)(v203 + 7872) >> 1;
              McTemplateU0ppwwpi_EtwWriteTransfer(
                *((_QWORD *)v127 + 23),
                &fileinfo_c10975,
                v284,
                v203,
                *(_QWORD *)Flags,
                *(_QWORD *)(v203 + 7880),
                Data,
                v128 + 32,
                *((_QWORD *)v127 + 23),
                *(_QWORD *)(*((_QWORD *)v127 + 23) + 8LL));
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF2AEBu);
              v8 = -1073741790;
              Status = STATUS_ACCESS_DENIED;
              goto LABEL_635;
            }
            goto LABEL_518;
          }
        }
      }
      v48 = v213;
      v49 = *(_DWORD *)(v213 + 4);
      if ( (*(_BYTE *)(*(_QWORD *)(v46 + 192) + 65LL) & 3) != 0 && (v49 & 1) != 0 )
      {
        v209[2] |= 4u;
      }
      if ( (v49 & 1) != 0 && ((v49 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v21 + 184) + 16LL) & 0x400) == 0) )
      {
        v50 = 1;
        v256 = 1;
      }
      else
      {
        v50 = 0;
        v256 = 0;
      }
      v51 = LOWORD(Src[0]) + 66;
      v240 = v51;
      if ( v51 > v216[0] )
      {
        if ( v51 > 0xFFFF )
        {
          IndexEntry = 0;
          v221 = 0;
          v55 = v212;
          v56 = *(_QWORD *)v205;
LABEL_81:
          v58 = v209[0] & 0xDF | (32 * (IndexEntry & 1));
          v209[0] = v58;
          if ( *(_DWORD *)(v56 + 24) )
          {
            NtfsCheckpointCurrentTransaction(v56);
            NtfsReleaseSharedResources(v56);
            NtfsReleaseExclusiveScbIfOwned(v56, *(_QWORD *)(v47 + 48));
            v58 = v209[0];
            v48 = v213;
          }
          v59 = *(_QWORD *)v231;
          if ( *(_QWORD *)v231 )
          {
            v157 = *(_QWORD *)(v55 + 184);
            if ( *(_QWORD *)(v207[0] + 320) != *(_QWORD *)(v157 + 320) )
            {
              if ( (v58 & 0x20) == 0 )
              {
                goto LABEL_557;
              }
              LODWORD(Irp) = *(_DWORD *)v209;
              BYTE1(Irp) = v209[1] | 0x20;
              v268 = *(_QWORD *)v230 + 16LL;
              v158 = *(_DWORD *)(v48 + 4);
              if ( (v158 & 1) == 0 || (v158 & 0x4000000) == 0 && (*(_DWORD *)(v157 + 16) & 0x400) != 0 )
              {
                v25 = 0;
              }
              NtfsCheckLinkForRename(
                v207[0],
                v218,
                *(_QWORD *)v230 + 16LL,
                **(_QWORD **)v230,
                (const void **)Src,
                v25,
                (__int64)&Irp);
              if ( (BYTE1(Irp) & 0x20) == 0 || (BYTE1(Irp) & 2) != 0 || (v217 & 1) != 0 )
              {
LABEL_557:
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v56, 0xC0190038, 0xF2BA8u);
                }
                NtfsRaiseStatusInternal(v56, 0xC0190038, 0LL, 0LL, 994216LL);
              }
              v8 = -1073741771;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_51;
              }
              v39 = 994204;
              goto LABEL_50;
            }
          }
          v8 = TxfCheckTargetForRename(v56, (__int64)Src, v55);
          v215 = v8;
          Status = v8;
          if ( v8 )
          {
            goto LABEL_328;
          }
          if ( !v59
            || ((v143 = *(_QWORD *)(v55 + 184), v144 = *(_DWORD *)(v143 + 8), v144 == 5)
              ? (v145 = 1)
              : (v145 = *(_DWORD *)(*(_QWORD *)(v143 + 320) + 88LL) == v144),
                v145
             || (v146 = *(_QWORD *)(v143 + 328)) != 0
             && (*(_QWORD *)(v146 + 24) == v59 || TxfSearchNoRenameList(v59, v146))) )
          {
            v60 = v213;
          }
          else
          {
            TxfPrepareFileForTxfLogging(
              v56,
              *(PERESOURCE *)(v56 + 392),
              *(_QWORD *)(v55 + 184),
              0LL,
              0LL,
              0,
              1,
              (*(_DWORD *)(v56 + 12) & 0x100) == 0);
            *(_QWORD *)v230 = 0LL;
            if ( Bcb[1] )
            {
              CcUnpinData(Bcb[1]);
              Bcb[1] = 0LL;
            }
            v60 = v213;
            v147 = *(_DWORD *)(v213 + 4);
            v148 = (v147 & 1) != 0
                && ((v147 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v55 + 184) + 16LL) & 0x400) == 0);
            v178 = NtfsLookupEntry(
                     (_LIST_ENTRY *)v56,
                     v55,
                     v148,
                     (unsigned __int16 *)Src,
                     (__int64 *)&P,
                     v216,
                     0LL,
                     v230,
                     &Bcb[1],
                     0LL);
            v209[0] = v209[0] & 0xDF | (32 * (v178 & 1));
            if ( *(_DWORD *)(v56 + 24) )
            {
              NtfsCheckpointCurrentTransaction(v56);
              NtfsReleaseSharedResources(v56);
              NtfsReleaseExclusiveScbIfOwned(v56, *(_QWORD *)(v203 + 48));
            }
          }
          v61 = v209[1];
          if ( (v209[0] & 0x20) == 0 )
          {
LABEL_88:
            v62 = 2;
            if ( (v61 & 0x40) != 0 )
            {
              v63 = 4;
              if ( (*(_DWORD *)(v207[0] + 176) & 0x10000000) == 0 )
              {
                v63 = 2;
              }
              v64 = v213;
              NtfsCheckIndexForAddOrDelete(v56, (__int64)Irp, *(_QWORD *)(v55 + 184), v63, v213);
              v61 = v209[1];
            }
            else
            {
              v64 = v213;
            }
            if ( (v209[2] & 2) == 0
              || *(_BYTE *)(*(_QWORD *)(v55 + 184) + 38LL) == *(_BYTE *)(v207[0] + 38)
              || (v217 & 8) != 0 )
            {
              v40 = v203;
            }
            else
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(v203 + 10688), 1u);
              v131 = v209[2] | 0x40;
              v209[2] |= 0x40u;
              v132 = *(unsigned __int8 *)(v207[0] + 38);
              if ( !(_BYTE)v132
                || (v133 = *(_QWORD *)(v203 + 8 * v132 + 10904)) == 0
                || (v134 = *(_DWORD *)(v133 + 4), (v134 & 4) == 0)
                && ((v134 & 0x10) == 0 || *(_WORD *)(v207[0] + 188) == 1) )
              {
                v139 = *(unsigned __int8 *)(*(_QWORD *)(v55 + 184) + 38LL);
                if ( !(_BYTE)v139
                  || (v155 = *(_QWORD *)(v203 + 8 * v139 + 10904)) == 0
                  || (v156 = *(_DWORD *)(v155 + 4), (v156 & 8) == 0)
                  && ((v156 & 0x20) == 0 || *(_WORD *)(v207[0] + 188) == 1) )
                {
                  v209[2] = v131 | 0x80;
                  v140 = v214;
                  if ( (v217 & 0x10) != 0 )
                  {
                    v140 = 1;
                  }
                  v214 = v140;
                  if ( (v217 & 0x20) != 0 )
                  {
                    v214 |= 2u;
                  }
                  if ( (v217 & 0x80u) != 0 )
                  {
                    v214 |= 4u;
                  }
                  if ( (v217 & 0x100) != 0 )
                  {
                    v214 |= 8u;
                  }
                  if ( (*(_DWORD *)(v207[0] + 176) & 0x10000000) != 0 )
                  {
                    if ( !*(_BYTE *)(*(_QWORD *)(v55 + 184) + 38LL) )
                    {
                      v141 = v214;
                      v142 = *(_QWORD *)v205;
                      v8 = NtfsChangeStorageReserveId(*(__int64 *)v205, (__int64)Irp, v207[0], v64, 0, v214);
                      Status = v8;
                      if ( !v8 )
                      {
                        ExReleaseResourceLite((PERESOURCE)(v203 + 10688));
                        v209[2] &= ~0x40u;
                        NtfsCheckpointCurrentTransaction(*(__int64 *)v205);
                        *(_DWORD *)(*(_QWORD *)v205 + 360LL) = *(unsigned __int8 *)(*(_QWORD *)(v55 + 184) + 38LL);
                        *(_DWORD *)(v142 + 364) = v141;
                        *(_DWORD *)(v142 + 12) |= 4u;
                        NtfsRaiseStatusInternal(v142, 0xC00000D8, 0LL, 0LL, 994503LL);
                      }
                      goto LABEL_328;
                    }
                    v209[3] |= 1u;
                  }
                }
              }
              v40 = v203;
              ExReleaseResourceLite((PERESOURCE)(v203 + 10688));
              v209[2] &= ~0x40u;
              v61 = v209[1];
            }
            v31 = *(unsigned __int8 *)(*(_QWORD *)(v218 + 192) + 65LL);
            LOBYTE(v31) = v31 & 3;
            if ( (_BYTE)v31 == 2 )
            {
              memset(v286, 0, 0x58uLL);
              v267 = 0LL;
              NtfsLookupPrimaryLink((_LIST_ENTRY *)v56, v207[0], v286, &v267);
              v125 = (unsigned __int8 *)v267;
              PoolWithTag = ExAllocatePoolWithTag(
                              (POOL_TYPE)(PoolType | 0x10),
                              2LL * *((unsigned __int8 *)v267 + 64) + 66,
                              'FFtN');
              v245 = PoolWithTag;
              memmove(PoolWithTag, v125, 2LL * v125[64] + 66);
              if ( v286[2] )
              {
                CcUnpinData(v286[2]);
                v286[2] = 0LL;
              }
              if ( v286[5] )
              {
                CcUnpinData(v286[5]);
                v286[5] = 0LL;
              }
              v31 = (__int64)v286[9];
              if ( v286[9] )
              {
                CcUnpinData(v286[9]);
                v286[9] = 0LL;
              }
              v61 = v209[1];
            }
            if ( (v209[0] & 0x20) != 0 && (v61 & 0x20) != 0 )
            {
              v117 = *(_QWORD *)v230 + 16LL;
              v268 = *(_QWORD *)v230 + 16LL;
              v118 = *(unsigned __int16 *)(v55 + 656) + 2 * (*(unsigned __int8 *)(*(_QWORD *)v230 + 80LL) + 1);
              v235 = v118;
              if ( v118 > 0xFFFE )
              {
                v8 = -1073741562;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0xF2D30u);
                }
                Status = STATUS_NAME_TOO_LONG;
                goto LABEL_635;
              }
              WORD1(v251[0]) = v118;
              v119 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v118, 'FFtN');
              v276 = v119;
              v251[1] = v119;
              memmove(v119, *(const void **)(v55 + 664), *(unsigned __int16 *)(v55 + 656));
              v120 = &v119[*(unsigned __int16 *)(v55 + 656)];
              v249 = v120;
              v121 = v120;
              v122 = (__int16)v120;
              if ( v212 != *(_QWORD *)(v40 + 32) )
              {
                *(_WORD *)v120 = 92;
                v121 = v120 + 2;
                v120 = v121;
                v249 = v121;
                v122 = (__int16)v121;
              }
              memmove(v121, (const void *)(v117 + 66), 2LL * *(unsigned __int8 *)(v117 + 64));
              Buf2[1] = v120;
              LOWORD(Buf2[0]) = 2 * *(unsigned __int8 *)(v117 + 64);
              WORD1(Buf2[0]) = Buf2[0];
              LOWORD(v251[0]) = LOWORD(Buf2[0]) + v122 - (_WORD)v119;
              if ( (v209[1] & 2) == 0 )
              {
                v65 = (_QWORD *)v212;
                v66 = NtfsRemoveSupersededTarget(
                        *(__int64 *)v205,
                        *(__int64 *)v231,
                        v212,
                        *(_QWORD **)v230,
                        v117,
                        v207[0],
                        Irp,
                        v213,
                        (v217 & 2) != 0,
                        (v217 & 0x40) != 0,
                        (const void **)Buf2,
                        (__int64)&v206);
                v215 = v66;
                Status = v66;
                if ( v66 )
                {
                  goto LABEL_385;
                }
                v61 = v209[1];
                goto LABEL_98;
              }
              v207[1] = v207[0];
              if ( *(_QWORD *)v231 )
              {
                v223[0] = 1;
                v67 = 14;
                v179 = 14;
                v263 = 14;
                v180 = *(_DWORD *)(v213 + 4);
                v65 = (_QWORD *)v212;
                if ( (v180 & 1) != 0
                  && ((v180 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v212 + 184) + 16LL) & 0x400) == 0) )
                {
                  v179 = 15;
                  v263 = 15;
                }
                Lcb = (__int64 **)NtfsCreateLcb(
                                    *(__int64 *)v205,
                                    v212,
                                    v207[0],
                                    (const void **)Buf2,
                                    *(_BYTE *)(v117 + 65),
                                    v223);
                v277 = Lcb;
                v215 = TxfPrepareFileForPotentialTxLinkDelete(*(__int64 *)v205, Lcb);
                Status = v215;
                if ( v215 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)Status < 0xFFFFFFED
                    && Status != STATUS_MORE_PROCESSING_REQUIRED
                    && Status != STATUS_END_OF_FILE
                    && (unsigned int)(Status + 2147483643) > 1
                    && Status != STATUS_CANT_WAIT )
                  {
                    NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v205, Status, 0xF2DA0u);
                  }
                  ExRaiseStatus(Status);
                }
                if ( (v209[1] & 8) != 0 )
                {
                  TxfDeleteFile(*(_LIST_ENTRY **)v205, v207[0], (__int64)Lcb, v179, &v209[6], 0LL, 0LL);
                }
                else
                {
                  v233 = (UNICODE_STRING *)v291;
                  *((_QWORD *)&v291[0] + 1) = &v291[2];
                  *((_QWORD *)&v291[1] + 1) = (char *)&v291[3] + 8;
                  LODWORD(v291[0]) = 1572864;
                  LODWORD(v291[1]) = 3407872;
                  v210 = *((_BYTE *)Lcb[24] + 65);
                  TxfRemoveLink(*(__int64 *)v205, v207[0], (__int64)Lcb, (unsigned __int16 *)v291, 0LL);
                }
                v61 = v209[1];
                v66 = v215;
LABEL_99:
                if ( Bcb[1] )
                {
                  CcUnpinData(Bcb[1]);
                  Bcb[1] = 0LL;
                  v61 = v209[1];
                }
                if ( (v61 & 0x10) == 0 )
                {
                  v74 = 1;
                  v70 = v213;
                  goto LABEL_118;
                }
                if ( (v61 & 8) != 0 )
                {
                  LOBYTE(v292[9]) = 0;
                  if ( *(_QWORD *)v231 )
                  {
                    v254 = 14;
                    v149 = *(_DWORD *)(v213 + 4);
                    if ( (v149 & 1) != 0 && ((v149 & 0x4000000) != 0 || (*(_DWORD *)(v65[23] + 16LL) & 0x400) == 0) )
                    {
                      v67 = 15;
                      v254 = 15;
                    }
                    if ( v66 < 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)Status < 0xFFFFFFED
                        && Status != STATUS_MORE_PROCESSING_REQUIRED
                        && Status != STATUS_END_OF_FILE
                        && (unsigned int)(Status + 2147483643) > 1
                        && Status != STATUS_CANT_WAIT )
                      {
                        NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v205, Status, 0xF2E0Cu);
                      }
                      ExRaiseStatus(Status);
                    }
                    if ( (v61 & 0x40) != 0 )
                    {
                      v233 = ShortName;
                      v69 = v218;
                      v210 = *(_BYTE *)(*(_QWORD *)(v218 + 192) + 65LL);
                      TxfRemoveLink(*(__int64 *)v205, v207[0], v218, &ShortName[0].Length, 0LL);
                    }
                    else
                    {
                      if ( *(int *)(v203 + 4) < 0 || (v182 = v292, (*(_DWORD *)(v228 + 80) & 0x20000) != 0) )
                      {
                        v182 = 0LL;
                      }
                      v69 = v218;
                      TxfDeleteFile(
                        *(_LIST_ENTRY **)v205,
                        v207[0],
                        v218,
                        v67,
                        &v209[6],
                        &ShortName[0].Length,
                        (__int64)v182);
                    }
                  }
                  else
                  {
                    if ( *(int *)(v203 + 4) < 0 || (*(_DWORD *)(v228 + 80) & 0x20000) != 0 )
                    {
                      v68 = 0LL;
                    }
                    else
                    {
                      v68 = v292;
                    }
                    v69 = v218;
                    NtfsRemoveLink(
                      *(__int64 *)v205,
                      v207[0],
                      (__int64)Bcb[0],
                      (const void **)(v218 + 72),
                      (__int64)ShortName,
                      (__int64)v68);
                    ++*(_WORD *)&v209[4];
                  }
                  v70 = v213;
                  v71 = *(_DWORD *)(v213 + 4);
                  if ( (v71 & 8) == 0
                    && (*(_DWORD *)(v207[0] + 176) & 0x10000000) == 0
                    && *(int *)(v203 + 4) >= 0
                    && (*(_DWORD *)(v228 + 80) & 0x20000) == 0 )
                  {
                    v72 = *(_BYTE *)(*(_QWORD *)(v69 + 192) + 65LL);
                    v292[0] = *(_QWORD *)(v207[0] + 128);
                    BYTE1(v292[9]) = (v72 & 2) != 0;
                    if ( (v71 & 0x4000000) == 0 && (*(_DWORD *)(*((_QWORD *)Bcb[0] + 23) + 16LL) & 0x400) != 0 )
                    {
                      v74 = 1;
                      v73 = 1;
                    }
                    else
                    {
                      v73 = 0;
                      v74 = 1;
                    }
                    FsRtlAddToTunnelCacheEx(
                      (TUNNEL *)(v203 + 4720),
                      *(_QWORD *)(*((_QWORD *)Bcb[0] + 23) + 8LL),
                      ShortName,
                      &ShortName[1],
                      (2 * BYTE1(v292[9])) | v73,
                      0x50u,
                      v292);
                    v61 = v209[1];
LABEL_116:
                    if ( (v61 & 1) != 0 )
                    {
                      v283 = ExAllocatePoolWithTag(
                               (POOL_TYPE)(PoolType | 0x10),
                               *(unsigned __int16 *)(v70 + 16),
                               'FFtN');
                      v262[1] = v283;
                      memmove(v283, *(const void **)(v70 + 24), *(unsigned __int16 *)(v70 + 16));
                      LOWORD(v262[0]) = *(_WORD *)(v70 + 16);
                      WORD1(v262[0]) = v262[0];
                      v226 = *(_WORD *)(v70 + 32);
                      v61 = v209[1];
                    }
LABEL_118:
                    if ( (v61 & 0x40) == 0 )
                    {
                      v89 = v213;
LABEL_163:
                      v90 = v212;
                      v91 = *(_QWORD *)v205;
                      if ( v209[2] >= 0 )
                      {
                        goto LABEL_164;
                      }
                      v215 = NtfsChangeStorageReserveId(
                               *(__int64 *)v205,
                               (__int64)Irp,
                               v207[0],
                               v89,
                               *(unsigned __int8 *)(*(_QWORD *)(v212 + 184) + 38LL),
                               v214);
                      Status = v215;
                      if ( !v215 )
                      {
                        v61 = v209[1];
LABEL_164:
                        if ( (*(_DWORD *)(v207[0] + 4) & 0x10) != 0 )
                        {
                          NtfsUpdateStandardInformation((_LIST_ENTRY *)v91, v207[0], 0LL);
                          v61 = v209[1];
                        }
                        if ( (v61 & 2) != 0 )
                        {
                          if ( (v61 & 0x20) != 0 )
                          {
                            v61 |= 0x80u;
                            v209[1] = v61;
                          }
                          else
                          {
                            v209[2] |= 1u;
                          }
                        }
                        if ( (*(_DWORD *)(v207[0] + 176) & 0x10000000) != 0 && (v61 & 0x40) != 0 )
                        {
                          NtfsUpdateNormalizedName((_LIST_ENTRY *)v91, v90, (__int64)v224, (unsigned __int8 *)P, 1);
                        }
                        if ( (_QWORD)v248 && (*(_DWORD *)(v248 + 4) & 8) != 0 )
                        {
                          v31 = *(unsigned __int16 *)(v90 + 656);
                          v138 = v31 + LOWORD(Src[0]) + 2;
                          v235 = v138;
                          if ( v138 > 0xFFFE )
                          {
                            v8 = -1073741562;
                            if ( !NtfsStatusDebugFlags )
                            {
                              goto LABEL_51;
                            }
                            v39 = 995383;
                            goto LABEL_50;
                          }
                          v232.m128i_i16[0] = v31 + LOWORD(Src[0]) + 2;
                          v232.m128i_i16[1] = v232.m128i_i16[0];
                          v183 = (char *)ExAllocatePoolWithTag(
                                           (POOL_TYPE)(PoolType | 0x10),
                                           (unsigned __int16)v138,
                                           'FFtN');
                          v279 = v183;
                          v232.m128i_i64[1] = (__int64)v183;
                          v250 = v183;
                          v184 = v212;
                          memmove(v183, *(const void **)(v212 + 664), *(unsigned __int16 *)(v212 + 656));
                          v185 = *(unsigned __int16 *)(v184 + 656);
                          v186 = &v183[v185];
                          v249 = &v183[v185];
                          if ( (_DWORD)v185 == 2 )
                          {
                            v232.m128i_i16[0] = v138 - 2;
                          }
                          else
                          {
                            *(_WORD *)v186 = 92;
                            v186 += 2;
                            v249 = v186;
                          }
                          memmove(v186, Src[1], LOWORD(Src[0]));
                          v90 = v212;
                          v89 = v213;
                        }
                        v92 = P;
                        v93 = *((_BYTE *)P + 65) & 3;
                        if ( (v209[2] & 2) != 0 )
                        {
                          if ( v93 == 2 )
                          {
                            v92 = 0LL;
                          }
                          NtfsMoveLinkToNewDir(
                            v91,
                            &v232,
                            (const void **)Src,
                            v201[0],
                            v90,
                            v207[0],
                            v237,
                            v218,
                            *(int *)v209,
                            (const void **)Buf2,
                            v204,
                            (__int64)v245,
                            (__int64)v92);
                          FsRtlCheckOplockEx((POPLOCK)(v90 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
                        }
                        else
                        {
                          if ( v93 == 2 )
                          {
                            v92 = 0LL;
                          }
                          NtfsRenameLinkInDir(
                            v91,
                            (__int64)Bcb[0],
                            v207[0],
                            v237,
                            v218,
                            (const void **)Src,
                            v201[0],
                            *(int *)v209,
                            (const void **)Buf2,
                            v204,
                            (__int64)v245,
                            (__int64)v92);
                        }
                        v209[8] = 1;
                        *(_DWORD *)(v91 + 12) |= 0x2000000u;
                        FsRtlCheckOplockEx((POPLOCK)Bcb[0] + 11, Irp, 0x10u, 0LL, 0LL, 0LL);
                        v94 = v207[0];
                        if ( (*(_DWORD *)(v207[0] + 176) & 0x10000000) != 0 && (v209[1] & 0x40) != 0 )
                        {
                          NtfsUpdateNormalizedName((_LIST_ENTRY *)v91, v90, (__int64)v224, (unsigned __int8 *)P, 0);
                          v94 = v207[0];
                        }
                        if ( (v209[1] & 0x10) != 0 )
                        {
                          v95 = *((_QWORD *)Bcb[0] + 23);
                          v224 = *(_WORD **)&SharedUserData.SystemTime.LowPart;
                          v96 = *(_QWORD *)(v95 + 104);
                          v97 = *(_WORD *)(v96 + 4);
                          if ( (v97 & 7) == 0 )
                          {
                            goto LABEL_180;
                          }
                          _m_prefetchw((const void *)(v96 + 4));
                          v98 = *(_WORD *)(v96 + 4);
                          do
                          {
                            v99 = v98;
                            v98 = _InterlockedCompareExchange16((volatile signed __int16 *)(v96 + 4), v98 & 0xFFF8, v98);
                          }
                          while ( v99 != v98 );
                          if ( (v98 & 7) != 0 )
                          {
                            v100 = v224;
                            if ( (v98 & 2) != 0 )
                            {
                              *(_QWORD *)(v95 + 136) = v224;
                            }
                            if ( (v98 & 4) != 0 )
                            {
                              *(_QWORD *)(v95 + 144) = v100;
                            }
                            if ( (v98 & 1) != 0
                              && ((dword_140099D84 & 1) == 0 || (v98 & 6) != 0 || (*(_BYTE *)(v95 + 4) & 0x10) != 0) )
                            {
                              *(_QWORD *)(v95 + 192) = v100;
                            }
                          }
                          else
                          {
LABEL_180:
                            v100 = v224;
                          }
                          if ( (v97 & 2) == 0 )
                          {
                            *(_QWORD *)(v95 + 136) = v100;
                          }
                          if ( (v97 & 4) == 0 )
                          {
                            *(_QWORD *)(v95 + 144) = v100;
                          }
                          if ( (v97 & 1) == 0 )
                          {
                            *(_QWORD *)(v95 + 192) = v100;
                          }
                          *(_DWORD *)(v95 + 4) |= 0x10u;
                          *(_DWORD *)(v95 + 184) |= 0xA0000010;
                          v94 = v207[0];
                        }
                        v101 = ~(*(_DWORD *)(v94 + 176) >> 6) & 0x400000;
                        v246 = v101;
                        v238 = 0LL;
                        if ( (*(_DWORD *)(v89 + 4) & 0x20) != 0 )
                        {
                          if ( (v101 & 0x400000) != 0 )
                          {
                            v246 = v101 | 0x200000;
                          }
                          NtfsUpdateFileTimestampsFromNonpagedFcb(v94, 0LL);
                        }
                        else
                        {
                          v238 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                          v102 = *(_QWORD *)(v207[0] + 104);
                          v103 = *(_WORD *)(v102 + 4);
                          if ( (v103 & 7) == 0 )
                          {
                            goto LABEL_193;
                          }
                          _m_prefetchw((const void *)(v102 + 4));
                          v104 = *(_WORD *)(v102 + 4);
                          do
                          {
                            v105 = v104;
                            v104 = _InterlockedCompareExchange16(
                                     (volatile signed __int16 *)(v102 + 4),
                                     v104 & 0xFFF8,
                                     v104);
                          }
                          while ( v105 != v104 );
                          if ( (v104 & 7) != 0 )
                          {
                            v106 = v238;
                            if ( (v104 & 2) != 0 )
                            {
                              *(_QWORD *)(v94 + 136) = v238;
                            }
                            if ( (v104 & 4) != 0 )
                            {
                              *(_QWORD *)(v94 + 144) = v106;
                            }
                            if ( (v104 & 1) != 0
                              && ((dword_140099D84 & 1) == 0 || (v104 & 6) != 0 || (*(_DWORD *)(v94 + 4) & 0x10) != 0) )
                            {
                              *(_QWORD *)(v94 + 192) = v106;
                            }
                          }
                          else
                          {
LABEL_193:
                            v106 = v238;
                          }
                          if ( (v103 & 4) == 0 )
                          {
                            *(_QWORD *)(v94 + 144) = v106;
                          }
                          v107 = v101 | 0x200000;
                          v246 = v107;
                        }
                        if ( (v107 & *(_DWORD *)(v89 + 4)) != v107 )
                        {
                          _InterlockedOr((volatile signed __int32 *)(v89 + 4), v107);
                        }
                        v108 = v209[1];
                        if ( (v209[1] & 1) == 0 )
                        {
LABEL_214:
                          *(_WORD *)(v207[0] + 190) -= *(_WORD *)&v209[4];
                          v31 = v207[0];
                          *(_WORD *)(v207[0] + 188) -= *(_WORD *)&v209[4];
                          v8 = Status;
                          v40 = v203;
                          goto LABEL_635;
                        }
                        v109 = 0;
                        v241 = 0;
                        v110 = 0;
                        v244 = 0;
                        if ( v251[1] && (v209[1] & 0x20) != 0 )
                        {
                          v113 = v209[2];
                          if ( ((v209[2] & 8) != 0 || (v209[1] & 4) != 0)
                            && ((v209[1] & 0x40) == 0 || (v209[1] & 0x10) == 0 || (v209[2] & 0x20) != 0) )
                          {
                            v111 = v212;
                            v112 = v203;
LABEL_203:
                            if ( (v108 & 0x10) != 0 )
                            {
                              if ( (v113 & 2) == 0 && (v108 & 0x40) != 0 )
                              {
                                v62 = 4;
                              }
                              NtfsReportDirNotify(
                                v91,
                                (__int64)Bcb[0],
                                v112,
                                (unsigned __int16 *)v262,
                                v226,
                                0LL,
                                ((*(_DWORD *)(v207[0] + 176) & 0x10000000) != 0) + 1,
                                v62,
                                *((_QWORD *)Bcb[0] + 23),
                                v207[0]);
                              v113 = v209[2];
                              v108 = v209[1];
                            }
                            if ( (v209[0] & 0x20) == 0
                              || (v113 & 8) != 0 && (v108 & 4) == 0
                              || (v108 & 0x20) != 0 && ((v108 & 4) == 0 || (v108 & 0x40) != 0 && (v108 & 0x10) != 0) )
                            {
                              LOBYTE(v109) = (*(_DWORD *)(v207[0] + 176) & 0x10000000) != 0;
                              ++v109;
                              v110 = (2 * (~v113 & 2)) | 1;
                            }
                            else
                            {
                              if ( (v108 & 0x20) == 0 || (v108 & 2) != 0 )
                              {
                                goto LABEL_211;
                              }
                              v109 = 508;
                              v110 = 3;
                            }
                            v244 = v110;
                            v241 = v109;
LABEL_211:
                            if ( v109 )
                            {
                              NtfsReportDirNotify(
                                v91,
                                v111,
                                v112,
                                (unsigned __int16 *)&v232,
                                v232.m128i_u16[0] - LOWORD(Src[0]),
                                0LL,
                                v109,
                                v110,
                                *(_QWORD *)(v111 + 184),
                                v207[0]);
                            }
                            if ( v209[7] && ((v109 & 4) == 0 || v110 != 3) )
                            {
                              NtfsReportDirNotify(
                                v91,
                                v111,
                                v112,
                                (unsigned __int16 *)&v232,
                                v232.m128i_u16[0] - LOWORD(Src[0]),
                                0LL,
                                4,
                                3,
                                *(_QWORD *)(v111 + 184),
                                v207[0]);
                            }
                            goto LABEL_214;
                          }
                          v111 = v212;
                          v112 = v203;
                          NtfsReportDirNotify(
                            v91,
                            v212,
                            v203,
                            (unsigned __int16 *)v251,
                            LOWORD(v251[0]) - LOWORD(Buf2[0]),
                            0LL,
                            ((*(_DWORD *)(v207[1] + 176) & 0x10000000) != 0) + 1,
                            2,
                            *(_QWORD *)(v212 + 184),
                            v207[1]);
                          v108 = v209[1];
                        }
                        else
                        {
                          v111 = v212;
                          v112 = v203;
                        }
                        v113 = v209[2];
                        goto LABEL_203;
                      }
LABEL_385:
                      v8 = v215;
                      goto LABEL_328;
                    }
                    if ( (v209[2] & 2) == 0 || (v217 & 4) != 0 )
                    {
                      if ( (v209[2] & 2) == 0 )
                      {
                        *(_DWORD *)&v209[12] = *(_DWORD *)(v207[0] + 176);
                        if ( (*(_DWORD *)(v65[23] + 176LL) & 0x180000) != 1572864
                          && (*(_DWORD *)(v207[0] + 176) & 0x180000) == 1572864 )
                        {
                          *(_DWORD *)(v207[0] + 176) &= 0xFFE7FFFF;
                          v209[7] = 1;
                          goto LABEL_608;
                        }
                      }
                    }
                    else
                    {
                      *(_DWORD *)&v209[12] = *(_DWORD *)(v207[0] + 176);
                      v135 = *(_DWORD *)(v207[0] + 176);
                      if ( (*(_DWORD *)(v65[23] + 176LL) & 0x180000) == 0x180000 )
                      {
                        *(_DWORD *)(v207[0] + 176) = v135 | 0x180000;
                      }
                      else
                      {
                        if ( (v135 & 0x180000) == 0x180000 )
                        {
                          *(_DWORD *)(v207[0] + 176) = v135 & 0xFFE7FFFF;
                        }
                        v136 = *(_DWORD *)(v207[0] + 176);
                        if ( (v136 & 0x180000) == 0
                          && ((v136 & 0x10000000) != 0 || (*(_DWORD *)(v65[23] + 176LL) & 0x180000) != 0x100000) )
                        {
                          *(_DWORD *)(v207[0] + 176) = v136 | *(_DWORD *)(v65[23] + 176LL) & 0x180000;
                        }
                      }
                      if ( *(_DWORD *)(v207[0] + 176) != *(_DWORD *)&v209[12] )
                      {
                        v209[7] = 1;
                        goto LABEL_608;
                      }
                    }
                    if ( !v209[7] )
                    {
                      v75 = *(_QWORD *)v231;
LABEL_124:
                      if ( (*(_DWORD *)(v207[0] + 176) & 0x10000000) != 0 )
                      {
                        goto LABEL_135;
                      }
                      v76 = v203;
                      if ( *(int *)(v203 + 4) < 0 || (*(_DWORD *)(v228 + 80) & 0x20000) != 0 )
                      {
                        goto LABEL_135;
                      }
                      if ( v233 == ShortName )
                      {
                        v291[0] = ShortName[0];
                        v291[1] = ShortName[1];
                        v291[2] = ShortName[2];
                        v291[3] = ShortName[3];
                        v291[4] = ShortName[4];
                        v291[5] = ShortName[5];
                        v291[6] = ShortName[6];
                        v150 = (UNICODE_STRING *)((char *)&v291[3] + 8);
                        v151 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[1], 8).m128i_u64[0];
                        if ( v151 != (UNICODE_STRING *)&ShortName[3].Buffer )
                        {
                          v150 = v151;
                        }
                        *((_QWORD *)&v291[1] + 1) = v150;
                        v152 = (UNICODE_STRING *)&v291[2];
                        v153 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[0], 8).m128i_u64[0];
                        if ( v153 != &ShortName[2] )
                        {
                          v152 = v153;
                        }
                        *((_QWORD *)&v291[0] + 1) = v152;
                        v233 = (UNICODE_STRING *)v291;
                      }
                      else if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
                      {
                        ExFreePoolWithTag(ShortName[1].Buffer, 0);
                        v76 = v203;
                      }
                      ShortName[0].Buffer = &ShortName[2].Length;
                      ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
                      *(_DWORD *)&ShortName[1].Length = 3407872;
                      *(_DWORD *)&ShortName[0].Length = 1572864;
                      v239 = 80;
                      v77 = (*(_DWORD *)(v70 + 4) & 0x4000000) == 0 && (*(_DWORD *)(v65[23] + 16LL) & 0x400) != 0;
                      if ( !FsRtlFindInTunnelCacheEx(
                              (TUNNEL *)(v76 + 4720),
                              *(_QWORD *)(v65[23] + 8LL),
                              (UNICODE_STRING *)Src,
                              ShortName,
                              &ShortName[1],
                              v77,
                              &v239,
                              v292)
                        || (v209[0] |= 0x40u, (v209[0] & 1) != 0) )
                      {
LABEL_135:
                        v78 = *(_LIST_ENTRY **)v205;
                      }
                      else
                      {
                        v78 = *(_LIST_ENTRY **)v205;
                        if ( LOBYTE(v292[9]) )
                        {
                          NtfsAcquireExclusiveScbEx(*(_QWORD **)v205, *(_QWORD *)(v203 + 160), 0);
                          v209[0] |= 1u;
                        }
                      }
                      if ( v75 )
                      {
                        LODWORD(v264) = 1572864;
                        *((_QWORD *)&v264 + 1) = &v293;
                      }
                      v79 = ShortName;
                      if ( (v209[0] & 0x40) == 0 )
                      {
                        v79 = 0LL;
                      }
                      v80 = &v264;
                      if ( !v238 )
                      {
                        v80 = 0LL;
                      }
                      v81 = BYTE1(v292[9]);
                      if ( (v209[0] & 0x40) == 0 )
                      {
                        v81 = 0;
                      }
                      NtfsAddLink(
                        (__int64)v78,
                        (v209[2] & 4) != 0,
                        v81,
                        (__int64)v65,
                        v207[0],
                        (__int64)P,
                        0LL,
                        v201,
                        0LL,
                        (__int64)v80,
                        v79,
                        0LL);
                      v82 = v209[0];
                      if ( (v209[0] & 0x20) != 0 )
                      {
                        v124 = v209[1];
                        if ( (v209[1] & 2) != 0
                          && (v209[1] & 4) != 0
                          && (v209[0] & 0x40) != 0
                          && (*(_BYTE *)(*(_QWORD *)(v218 + 192) + 65LL) & 3) != 0
                          && (v204 & 3) == 0
                          && v201[0] == 2
                          && ShortName[0].Length == LOWORD(Buf2[0])
                          && memcmp(ShortName[0].Buffer, Buf2[1], ShortName[0].Length) )
                        {
                          v209[1] = v124 & 0xFB;
                        }
                        v78 = *(_LIST_ENTRY **)v205;
                      }
                      if ( *(_QWORD *)v231 )
                      {
                        v154 = *(_DWORD *)(v213 + 4);
                        if ( v233 )
                        {
                          if ( (v154 & 1) == 0 || (v154 & 0x4000000) == 0 && (*(_DWORD *)(v65[23] + 16LL) & 0x400) != 0 )
                          {
                            v74 = 0;
                          }
                          TxfAddLinkForRename(
                            v78,
                            (_QWORD *)Bcb[0],
                            v65,
                            (__int64)P,
                            v210,
                            v201[0],
                            &v233->Length,
                            (__int64)ShortName,
                            (unsigned __int16 *)&v264,
                            v74,
                            v207[0]);
                        }
                        else
                        {
                          if ( (v154 & 1) == 0 || (v154 & 0x4000000) == 0 && (*(_DWORD *)(v65[23] + 16LL) & 0x400) != 0 )
                          {
                            v74 = 0;
                          }
                          TxfAddHardLink(
                            v78,
                            v65,
                            (__int64)P,
                            v201[0],
                            (__int64)ShortName,
                            (unsigned __int16 *)&v264,
                            v74,
                            v207[0]);
                        }
                        v82 = v209[0];
                      }
                      if ( (v82 & 0x40) != 0 )
                      {
                        NtfsSetTunneledData((__int64)v78, v207[0], (__int64)v292);
                        *(_DWORD *)(v207[0] + 184) |= 0x40u;
                        *(_DWORD *)(v207[0] + 4) |= 0x10u;
                        if ( v201[0] == 2 )
                        {
                          memmove(Src[1], ShortName[0].Buffer, LOWORD(Src[0]));
                        }
                        *(_QWORD *)&v248 = v234;
                        v65 = (_QWORD *)v212;
                      }
                      v31 = (__int64)P;
                      *((_BYTE *)P + 65) = v201[0];
                      if ( Bcb[0] != v65 )
                      {
                        v83 = v65[23];
                        v228 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                        v84 = *(_QWORD *)(v83 + 104);
                        v85 = *(_WORD *)(v84 + 4);
                        v31 = v85;
                        if ( (v85 & 7) == 0 )
                        {
                          goto LABEL_152;
                        }
                        _m_prefetchw((const void *)(v84 + 4));
                        v86 = *(_WORD *)(v84 + 4);
                        do
                        {
                          v87 = v86;
                          v86 = _InterlockedCompareExchange16((volatile signed __int16 *)(v84 + 4), v86 & 0xFFF8, v86);
                        }
                        while ( v87 != v86 );
                        v31 = v86;
                        if ( (v86 & 7) != 0 )
                        {
                          v88 = v228;
                          if ( (v86 & 2) != 0 )
                          {
                            *(_QWORD *)(v83 + 136) = v228;
                          }
                          if ( (v86 & 4) != 0 )
                          {
                            *(_QWORD *)(v83 + 144) = v88;
                          }
                          if ( (v86 & 1) != 0 )
                          {
                            if ( (dword_140099D84 & 1) == 0
                              || (LOBYTE(v31) = (v86 & 6) == 0,
                                  ((unsigned __int8)v31 & ((*(_BYTE *)(v83 + 4) & 0x10) == 0)) == 0) )
                            {
                              *(_QWORD *)(v83 + 192) = v88;
                            }
                          }
                        }
                        else
                        {
LABEL_152:
                          v88 = v228;
                        }
                        if ( (v85 & 2) == 0 )
                        {
                          *(_QWORD *)(v83 + 136) = v88;
                        }
                        if ( (v85 & 4) == 0 )
                        {
                          *(_QWORD *)(v83 + 144) = v88;
                        }
                        if ( (v85 & 1) == 0 )
                        {
                          *(_QWORD *)(v83 + 192) = v88;
                        }
                        *(_DWORD *)(v83 + 4) |= 0x10u;
                        *(_DWORD *)(v83 + 184) |= 0xA0000010;
                        *(_QWORD *)&v248 = v234;
                      }
                      v61 = v209[1];
                      v89 = v213;
                      if ( (v209[1] & 1) != 0 && !v232.m128i_i64[1] )
                      {
                        v123 = LOWORD(Src[0]) + *(unsigned __int16 *)(v213 + 32);
                        v235 = v123;
                        if ( v123 > 0xFFFE )
                        {
                          v8 = -1073741562;
                          if ( !NtfsStatusDebugFlags )
                          {
                            goto LABEL_51;
                          }
                          v39 = 995255;
                          goto LABEL_50;
                        }
                        v232.m128i_i16[1] = v123;
                        v159 = (char *)ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         (unsigned __int16)v123,
                                         'FFtN');
                        v278 = v159;
                        v250 = v159;
                        memmove(v159, *(const void **)(v89 + 24), *(unsigned __int16 *)(v89 + 32));
                        memmove(&v159[*(unsigned __int16 *)(v89 + 32)], Src[1], LOWORD(Src[0]));
                        v232.m128i_i64[1] = (__int64)v159;
                        v232.m128i_i16[0] = v123;
                        v61 = v209[1];
                      }
                      --*(_WORD *)&v209[4];
                      goto LABEL_163;
                    }
LABEL_608:
                    v237 = 0x8000;
                    *(_DWORD *)(v207[0] + 4) |= 0x10u;
                    *(_QWORD *)&v248 = v234;
                    v75 = v227;
                    *(_QWORD *)v231 = v227;
                    v65 = (_QWORD *)v212;
                    goto LABEL_124;
                  }
                  v61 = v209[1];
                }
                else
                {
                  v70 = v213;
                }
                v74 = 1;
                goto LABEL_116;
              }
              v65 = (_QWORD *)v212;
              NtfsRemoveLink(*(__int64 *)v205, v207[0], v212, (const void **)Buf2, 0LL, 0LL);
              ++*(_WORD *)&v209[4];
              v61 = v209[1];
            }
            else
            {
              v65 = (_QWORD *)v212;
            }
            v66 = v215;
LABEL_98:
            v67 = 14;
            goto LABEL_99;
          }
          v61 = v209[1] | 0x20;
          v209[1] |= 0x20u;
          v114 = *(_QWORD *)v230 + 16LL;
          v268 = *(_QWORD *)v230 + 16LL;
          v115 = *(_DWORD *)(v60 + 4);
          if ( (v115 & 1) != 0 && ((v115 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v55 + 184) + 16LL) & 0x400) == 0) )
          {
            v116 = 1;
            v257 = 1;
          }
          else
          {
            v116 = 0;
            v257 = 0;
          }
          v274 = **(_QWORD **)v230;
          if ( (_DWORD)v274 == *(_DWORD *)(v207[0] + 8) )
          {
            v61 |= 2u;
            v209[1] = v61;
          }
          if ( !memcmp((const void *)(*(_QWORD *)v230 + 82LL), Src[1], LOWORD(Src[0])) )
          {
            v61 |= 4u;
            v209[1] = v61;
          }
          if ( (v61 & 2) == 0 )
          {
LABEL_233:
            v201[0] = *(_BYTE *)(v114 + 65);
            v204 = v201[0];
            if ( (v61 & 0x20) != 0 && (v61 & 2) == 0 && (v217 & 1) == 0 )
            {
              v8 = -1073741771;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_51;
              }
              v39 = 994373;
              goto LABEL_50;
            }
            v55 = v212;
            v56 = *(_QWORD *)v205;
            goto LABEL_88;
          }
          v31 = v218;
          if ( (v209[2] & 2) == 0 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v218 + 192) + 65LL) && *(_BYTE *)(v114 + 65) )
            {
              v61 &= ~8u;
              v209[1] = v61;
              v209[2] |= 8u;
              if ( (v61 & 4) == 0 )
              {
                goto LABEL_233;
              }
              v61 &= ~0x10u;
              v209[1] = v61;
            }
            else
            {
              if ( !memcmp(*(const void **)(v218 + 80), (const void *)(v114 + 66), *(unsigned __int16 *)(v218 + 72)) )
              {
                v61 &= ~8u;
                v209[1] = v61;
                v209[2] |= 8u;
              }
              v31 = v218;
            }
          }
          if ( (v61 & 4) != 0 && ((v209[2] & 8) != 0 || !v116 || (*(_BYTE *)(*(_QWORD *)(v31 + 192) + 65LL) & 3) == 0) )
          {
            v61 &= 0x9Fu;
            v209[1] = v61;
          }
          goto LABEL_233;
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
          v216[0] = 0;
        }
        v52 = 0xFFFF;
        if ( 2 * v51 < 0xFFFF )
        {
          v52 = 2 * v51;
        }
        v240 = v52;
        v273 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v52, 'AFtN');
        P = v273;
        v216[0] = v52;
      }
      v53 = P;
      *(_QWORD *)P = *(_QWORD *)(*(_QWORD *)(v212 + 184) + 8LL);
      v53[32] = (unsigned __int8)(LOWORD(Src[0]) >> 1);
      memmove(v53 + 33, Src[1], LOWORD(Src[0]));
      v54 = v50;
      v55 = v212;
      v56 = *(_QWORD *)v205;
      IndexEntry = NtfsFindIndexEntry(*(_LIST_ENTRY **)v205, v212, (__int64)v53, v54, 0LL, &Bcb[1], v230, 0LL);
      v221 = IndexEntry;
      v48 = v213;
      goto LABEL_81;
    }
    v161 = Irp;
    Information = Irp->IoStatus.Information;
    if ( Information )
    {
      v31 = (unsigned int)v229;
      if ( (unsigned int)v229 >= Information )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v163 = *(_QWORD *)(*((_QWORD *)v224 + 24) + 248LL);
          v164 = *(unsigned __int16 *)(v163 + 6);
          if ( v164 > 0x40 || (v164 & 1) != 0 )
          {
            v164 = 0;
          }
          v255 = v164;
          *(_QWORD *)&v258 = (unsigned __int16)v164;
          *((_QWORD *)&v258 + 1) = v163 + 32;
          v248 = v258;
          v280 = KeGetCurrentThread();
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(*((_QWORD *)v224 + 23) + 8LL), &fileinfo_c21096);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF5277u);
        }
        v8 = -1073741790;
        v236 = -1073741790;
LABEL_496:
        v19 = v227;
        *(_QWORD *)v231 = v227;
        goto LABEL_349;
      }
    }
    else
    {
      LODWORD(v31) = v229;
    }
    Irp->IoStatus.Information = (unsigned int)v31;
    v8 = FsRtlCheckOplock((POPLOCK)(v265 + 88), v161, (PVOID)a1, NtfsOplockComplete, NtfsPrePostIrp);
    v236 = v8;
    if ( !v8 )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1004176LL);
    }
    if ( NtfsStatusDebugFlags
      && (((v8 - 294) & 0xFFFFFFFA) != 0 || v8 == 295)
      && (unsigned int)v8 < 0xFFFFFFED
      && v8 != -1073741608
      && v8 != -1073741802
      && v8 != -1073741807
      && (unsigned int)(v8 + 2147483643) > 1
      && v8 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v8, 0xF5294u);
    }
    goto LABEL_496;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF28EBu);
  }
  return 3221225485LL;
}
