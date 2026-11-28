/*
 * XREFs of NtfsReportDirNotify @ 0x1401A4880
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateAllInformation @ 0x1401A44DC (NtfsUpdateAllInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x1401A5180 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1401A75A0 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2248 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsRemoveDataAttributes @ 0x140253800 (NtfsRemoveDataAttributes.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     NtfsGetAnyParentScbInternal @ 0x14001FA40 (NtfsGetAnyParentScbInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfDeleteIsoNames @ 0x14010CFCC (TxfDeleteIsoNames.c)
 *     TxfTransAddTxfScbToPendingList @ 0x14019C4D4 (TxfTransAddTxfScbToPendingList.c)
 *     TxfInsertIsoNames @ 0x14019C5A4 (TxfInsertIsoNames.c)
 */

void __fastcall NtfsReportDirNotify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // r13
  __int64 v14; // rcx
  __int16 *v15; // r15
  int v16; // r12d
  __int64 v17; // rax
  __int64 v18; // r10
  __int64 v19; // rdx
  char v20; // al
  __int64 v21; // rax
  int v22; // esi
  int v23; // ebx
  __int64 i; // rax
  _WORD *v25; // rax
  _WORD *v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rbx
  int v29; // ecx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // r14d
  __int64 v34; // r13
  __int64 AnyParentScbInternal; // rax
  _WORD *v36; // rax
  _WORD *v37; // rdx
  unsigned __int8 v38; // di
  int v39; // edx
  void *v40; // rsi
  __int64 v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rax
  char **v44; // rcx
  char **v45; // rdx
  void *v46; // r8
  unsigned int v47; // r9d
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  char v53; // [rsp+50h] [rbp-138h]
  char v54; // [rsp+51h] [rbp-137h]
  char v55; // [rsp+52h] [rbp-136h]
  __int64 v56; // [rsp+58h] [rbp-130h]
  __int64 v57; // [rsp+60h] [rbp-128h]
  __int16 *v58; // [rsp+68h] [rbp-120h] BYREF
  int v59; // [rsp+70h] [rbp-118h]
  unsigned int v60; // [rsp+74h] [rbp-114h]
  int v61; // [rsp+78h] [rbp-110h]
  int v62; // [rsp+7Ch] [rbp-10Ch]
  int v63; // [rsp+80h] [rbp-108h]
  int v64; // [rsp+84h] [rbp-104h]
  __int64 v65; // [rsp+88h] [rbp-100h]
  __int128 v66; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-E8h]
  __int64 v68; // [rsp+A8h] [rbp-E0h]
  __int64 Buffer; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-D0h]
  _WORD *v71; // [rsp+C0h] [rbp-C8h]
  __int64 v72; // [rsp+C8h] [rbp-C0h]
  __int64 v73; // [rsp+D0h] [rbp-B8h]
  __int64 v74; // [rsp+D8h] [rbp-B0h]
  _QWORD v75[12]; // [rsp+E0h] [rbp-A8h] BYREF

  v74 = a1;
  v60 = a5;
  v68 = a6;
  v72 = a9;
  v13 = 0LL;
  v67 = 0LL;
  v14 = *(_QWORD *)(a1 + 392);
  v65 = v14;
  v15 = 0LL;
  v58 = 0LL;
  v64 = 0;
  v16 = 0;
  v63 = 0;
  v55 = 0;
  v56 = 0LL;
  v17 = 0LL;
  LODWORD(v70) = 0;
  Buffer = 0LL;
  v73 = 0LL;
  v18 = a2;
  v57 = a2;
  if ( a2 && *(_WORD *)a2 == 1803 )
  {
    v17 = a2;
    v73 = a2;
    v18 = *(_QWORD *)(a2 + 24);
    v57 = v18;
    v19 = *(_QWORD *)(a2 + 48);
    v56 = v19;
    a10 = v19;
  }
  else
  {
    v19 = 0LL;
  }
  if ( !v18 )
    return;
  if ( v17 )
    v20 = *(_BYTE *)(*(_QWORD *)(v17 + 192) + 65LL);
  else
    v20 = 0x80;
  v54 = v20;
  v53 = v20 == 2;
  v21 = *(_QWORD *)(a1 + 104);
  if ( v21 && v14 )
  {
    v49 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 48LL);
    v50 = *(_QWORD *)(v49 + 32);
    if ( v50 )
    {
      v51 = *(_QWORD *)(v50 + 80);
      if ( v51 )
      {
        if ( *(_DWORD *)(v51 + 36) || (*(_DWORD *)(v51 + 4) & 2) != 0 )
          v64 = 1;
      }
    }
    v52 = *(_QWORD *)(v49 + 24);
    if ( v52 )
      v19 = *(_QWORD *)(v52 + 184);
    else
      v19 = 0LL;
    v56 = v19;
  }
  if ( !*(_DWORD *)(a3 + 2436) )
    goto LABEL_80;
  v66 = 0LL;
  v61 = 0;
  v62 = 0;
  v71 = 0LL;
  memset(v75, 0, 0x58uLL);
  v18 = v57;
  if ( **((_WORD **)a4 + 1) != 92 || (*(_DWORD *)(*(_QWORD *)(v57 + 184) + 4LL) & 0x20100) != 0 )
    goto LABEL_79;
  v22 = 0;
  v61 = 0;
  v23 = 0;
  v62 = 0;
  for ( i = v57; i; i = NtfsGetAnyParentScbInternal(i) )
    v61 = ++v22;
  v25 = (_WORD *)*((_QWORD *)a4 + 1);
  v26 = v25;
  while ( 1 )
  {
    v71 = v25;
    v27 = *a4;
    if ( v25 >= (_WORD *)((char *)v26 + v27) )
      break;
    if ( *v25 == 92 )
      v62 = ++v23;
    ++v25;
  }
  v18 = v57;
  if ( v22 != v23 )
  {
LABEL_79:
    v19 = v56;
LABEL_80:
    v33 = a8;
    goto LABEL_34;
  }
  *((_QWORD *)&v66 + 1) = (char *)v26 + (unsigned __int16)v60;
  LOWORD(v66) = v27 - v60;
  WORD1(v66) = v27 - v60;
  v28 = v57;
  LODWORD(v75[0]) = 88;
  v75[1] = *(_QWORD *)(a10 + 128);
  v75[2] = *(_QWORD *)(a10 + 136);
  v75[3] = *(_QWORD *)(a10 + 144);
  v75[4] = *(_QWORD *)(a10 + 152);
  v75[5] = *(_QWORD *)(a10 + 160);
  v75[6] = *(_QWORD *)(a10 + 168);
  v59 = 0;
  v29 = *(_DWORD *)(a10 + 176);
  v30 = v29 & 0x5AFFB7;
  v59 = v29 & 0x5AFFB7;
  if ( (v29 & 0x30000000) != 0 )
  {
    v30 = v29 & 0x5AFFA7 | 0x10;
    v59 = v30;
  }
  if ( !v30 )
    v30 = 128;
  v59 = v30;
  LODWORD(v75[7]) = v30;
  if ( (v29 & 0x400) != 0 )
  {
    v32 = *(_DWORD *)(a10 + 180);
  }
  else
  {
    v31 = *(unsigned __int16 *)(a10 + 180);
    if ( (_WORD)v31 )
    {
      if ( *(unsigned __int16 *)(a10 + 182) <= 4u )
        v39 = 4;
      else
        v39 = *(unsigned __int16 *)(a10 + 182);
      v32 = v39 + v31;
    }
    else
    {
      v32 = 0;
    }
  }
  HIDWORD(v75[7]) = v32;
  v75[8] = *(_QWORD *)(a10 + 8);
  v75[9] = *(_QWORD *)(*(_QWORD *)(v57 + 184) + 8LL);
  LOBYTE(v75[10]) = v54;
  v33 = a8;
  v34 = v68;
  FsRtlNotifyFilterReportChangeLiteEx(v57 + 768, v57 + 752, &v66, v68, a7, a8, v72, v65, 1, v75);
  while ( 1 )
  {
    AnyParentScbInternal = NtfsGetAnyParentScbInternal(v28);
    v28 = AnyParentScbInternal;
    if ( !AnyParentScbInternal || (*(_DWORD *)(*(_QWORD *)(AnyParentScbInternal + 184) + 4LL) & 0x20100) != 0 )
      break;
    v36 = (_WORD *)(*((_QWORD *)&v66 + 1) - 4LL);
    *((_QWORD *)&v66 + 1) = v36;
    v37 = v36;
    while ( *v36 != 92 )
    {
      v37 = --v36;
      *((_QWORD *)&v66 + 1) = v36;
    }
    *((_QWORD *)&v66 + 1) = v37 + 1;
    LOWORD(v66) = *a4 + a4[4] - ((_WORD)v37 + 2);
    FsRtlNotifyFilterReportChangeLiteEx(v28 + 768, v28 + 752, &v66, v34, a7, a8, v72, v65, 0, v75);
  }
  v13 = v67;
  v15 = v58;
  v16 = v63;
  v18 = v57;
  v19 = v56;
LABEL_34:
  if ( v65 )
  {
    if ( !v64 && (!v19 || (v43 = *(_QWORD *)(v19 + 328)) == 0 || *(_QWORD *)(v43 + 24)) )
    {
      v13 = *(_QWORD *)(v18 + 528);
      v67 = v13;
      if ( v13 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 64) + 136LL), 1u);
        v55 = 1;
        v40 = 0LL;
        LOWORD(Buffer) = 0;
        WORD1(Buffer) = (unsigned __int8)((*a4 - v60) >> 1);
        v70 = v60 + *((_QWORD *)a4 + 1);
        v68 = 0LL;
        v15 = (__int16 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v13 + 120), &Buffer);
        if ( !v15 )
          v15 = 0LL;
        v58 = v15;
        if ( v15 )
        {
          v41 = v57;
          v38 = v53;
          goto LABEL_48;
        }
        if ( !v73 || v54 != 2 )
        {
          v44 = (char **)&v58;
          if ( v54 != 2 )
            v44 = 0LL;
          v45 = (char **)&v58;
          if ( v54 == 2 )
          {
            v45 = 0LL;
            v46 = (void *)(v60 + *((_QWORD *)a4 + 1));
          }
          else
          {
            v46 = 0LL;
          }
          if ( v54 != 2 )
            v40 = (void *)(v60 + *((_QWORD *)a4 + 1));
          v47 = (*a4 - v60) >> 1;
          v38 = v53;
          v41 = v57;
          TxfInsertIsoNames(v74, v57, v40, v47, v46, v47, v53, v45, v44);
          v48 = v65;
          v15 = v58;
          if ( v54 == 2 )
          {
            *(_QWORD *)(*((_QWORD *)v58 + 1) + 24LL) = v65;
          }
          else
          {
            *((_QWORD *)v58 + 3) = v65;
            if ( v56 )
              *((_QWORD *)v15 + 2) = *(_QWORD *)(v56 + 8);
          }
          if ( !TxfTransAddTxfScbToPendingList(v48, *(_QWORD *)(v57 + 528), 0) )
          {
            v16 = 1;
            ++*(_DWORD *)(*(_QWORD *)(v57 + 528) + 28LL);
          }
LABEL_48:
          if ( v33 != 2 )
          {
            if ( v33 != 4 )
            {
              switch ( v33 )
              {
                case 1:
                  goto LABEL_76;
                case 3:
                case 8:
                  goto LABEL_53;
                case 5:
                  LOBYTE(v33) = 1;
LABEL_76:
                  *((_BYTE *)v15 + 3) &= ~2u;
                  break;
                case 6:
                  *((_BYTE *)v15 + 3) &= ~0x40u;
                  break;
                case 7:
                  *((_BYTE *)v15 + 3) &= ~0x20u;
                  break;
                default:
                  LOBYTE(v33) = 3;
                  break;
              }
              goto LABEL_53;
            }
            LOBYTE(v33) = 2;
          }
          *((_BYTE *)v15 + 3) &= ~1u;
          if ( !v16 )
            TxfTransAddTxfScbToPendingList(v65, *(_QWORD *)(v41 + 528), 1);
LABEL_53:
          v42 = *((unsigned __int8 *)v15 + 3);
          LODWORD(v42) = v42 | (1 << (v33 - 1));
          *((_BYTE *)v15 + 3) = v42;
          if ( !*(_QWORD *)(v13 + 48) )
          {
            NtfsIncrementCloseCounts(v42, v41, 0, 0);
            *(_QWORD *)(v13 + 48) = v41;
          }
          goto LABEL_81;
        }
      }
    }
  }
  v38 = v53;
LABEL_81:
  if ( v15 && !*((_BYTE *)v15 + 3) && *v15 >= 0 )
    TxfDeleteIsoNames(v13, v15, v38);
  if ( v55 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 64) + 136LL));
}
