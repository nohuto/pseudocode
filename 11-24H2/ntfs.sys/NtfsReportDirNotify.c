/*
 * XREFs of NtfsReportDirNotify
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCreateNewFile
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsRemoveDataAttributes
 *     NtfsRenameToPrivateDir
 *     NtfsSetEncryption
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 *     NtfsUpdateAllInformation
 *     NtfsUpdateFileDupInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsGetAnyParentScbInternal
 *     NtfsIncrementCloseCounts
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteIsoNames
 *     TxfInsertIsoNames
 *     TxfTransAddTxfScbToPendingList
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
  __int64 v53; // [rsp+20h] [rbp-168h]
  __int64 v54; // [rsp+20h] [rbp-168h]
  __int64 v55; // [rsp+28h] [rbp-160h]
  __int64 v56; // [rsp+28h] [rbp-160h]
  __int64 v57; // [rsp+40h] [rbp-148h]
  __int64 v58; // [rsp+40h] [rbp-148h]
  char v59; // [rsp+50h] [rbp-138h]
  char v60; // [rsp+51h] [rbp-137h]
  char v61; // [rsp+52h] [rbp-136h]
  __int64 v62; // [rsp+58h] [rbp-130h]
  __int64 v63; // [rsp+60h] [rbp-128h]
  __int16 *v64; // [rsp+68h] [rbp-120h] BYREF
  int v65; // [rsp+70h] [rbp-118h]
  unsigned int v66; // [rsp+74h] [rbp-114h]
  int v67; // [rsp+78h] [rbp-110h]
  int v68; // [rsp+7Ch] [rbp-10Ch]
  int v69; // [rsp+80h] [rbp-108h]
  int v70; // [rsp+84h] [rbp-104h]
  __int64 v71; // [rsp+88h] [rbp-100h]
  __int128 v72; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v73; // [rsp+A0h] [rbp-E8h]
  __int64 v74; // [rsp+A8h] [rbp-E0h]
  __int64 Buffer; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v76; // [rsp+B8h] [rbp-D0h]
  _WORD *v77; // [rsp+C0h] [rbp-C8h]
  __int64 v78; // [rsp+C8h] [rbp-C0h]
  __int64 v79; // [rsp+D0h] [rbp-B8h]
  __int64 v80; // [rsp+D8h] [rbp-B0h]
  _QWORD v81[12]; // [rsp+E0h] [rbp-A8h] BYREF

  v80 = a1;
  v66 = a5;
  v74 = a6;
  v78 = a9;
  v13 = 0LL;
  v73 = 0LL;
  v14 = *(_QWORD *)(a1 + 392);
  v71 = v14;
  v15 = 0LL;
  v64 = 0LL;
  v70 = 0;
  v16 = 0;
  v69 = 0;
  v61 = 0;
  v62 = 0LL;
  v17 = 0LL;
  LODWORD(v76) = 0;
  Buffer = 0LL;
  v79 = 0LL;
  v18 = a2;
  v63 = a2;
  if ( a2 && *(_WORD *)a2 == 1803 )
  {
    v17 = a2;
    v79 = a2;
    v18 = *(_QWORD *)(a2 + 24);
    v63 = v18;
    v19 = *(_QWORD *)(a2 + 48);
    v62 = v19;
    a10 = v19;
  }
  else
  {
    v19 = 0LL;
  }
  if ( !v18 )
  {
    return;
  }
  if ( v17 )
  {
    v20 = *(_BYTE *)(*(_QWORD *)(v17 + 192) + 65LL);
  }
  else
  {
    v20 = 0x80;
  }
  v60 = v20;
  v59 = v20 == 2;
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
        {
          v70 = 1;
        }
      }
    }
    v52 = *(_QWORD *)(v49 + 24);
    if ( v52 )
    {
      v19 = *(_QWORD *)(v52 + 184);
    }
    else
    {
      v19 = 0LL;
    }
    v62 = v19;
  }
  if ( !*(_DWORD *)(a3 + 2436) )
  {
    goto LABEL_80;
  }
  v72 = 0LL;
  v67 = 0;
  v68 = 0;
  v77 = 0LL;
  memset(v81, 0, 0x58uLL);
  v18 = v63;
  if ( **((_WORD **)a4 + 1) != 92 || (*(_DWORD *)(*(_QWORD *)(v63 + 184) + 4LL) & 0x20100) != 0 )
  {
    goto LABEL_79;
  }
  v22 = 0;
  v67 = 0;
  v23 = 0;
  v68 = 0;
  for ( i = v63; i; i = NtfsGetAnyParentScbInternal(i) )
  {
    v67 = ++v22;
  }
  v25 = (_WORD *)*((_QWORD *)a4 + 1);
  v26 = v25;
  while ( 1 )
  {
    v77 = v25;
    v27 = *a4;
    if ( v25 >= (_WORD *)((char *)v26 + v27) )
    {
      break;
    }
    if ( *v25 == 92 )
    {
      v68 = ++v23;
    }
    ++v25;
  }
  v18 = v63;
  if ( v22 != v23 )
  {
LABEL_79:
    v19 = v62;
LABEL_80:
    v33 = a8;
    goto LABEL_34;
  }
  *((_QWORD *)&v72 + 1) = (char *)v26 + (unsigned __int16)v66;
  LOWORD(v72) = v27 - v66;
  WORD1(v72) = v27 - v66;
  v28 = v63;
  LODWORD(v81[0]) = 88;
  v81[1] = *(_QWORD *)(a10 + 128);
  v81[2] = *(_QWORD *)(a10 + 136);
  v81[3] = *(_QWORD *)(a10 + 144);
  v81[4] = *(_QWORD *)(a10 + 152);
  v81[5] = *(_QWORD *)(a10 + 160);
  v81[6] = *(_QWORD *)(a10 + 168);
  v65 = 0;
  v29 = *(_DWORD *)(a10 + 176);
  v30 = v29 & 0x5AFFB7;
  v65 = v29 & 0x5AFFB7;
  if ( (v29 & 0x30000000) != 0 )
  {
    v30 = v29 & 0x5AFFA7 | 0x10;
    v65 = v30;
  }
  if ( !v30 )
  {
    v30 = 128;
  }
  v65 = v30;
  LODWORD(v81[7]) = v30;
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
      {
        v39 = 4;
      }
      else
      {
        v39 = *(unsigned __int16 *)(a10 + 182);
      }
      v32 = v39 + v31;
    }
    else
    {
      v32 = 0;
    }
  }
  HIDWORD(v81[7]) = v32;
  v81[8] = *(_QWORD *)(a10 + 8);
  v81[9] = *(_QWORD *)(*(_QWORD *)(v63 + 184) + 8LL);
  LOBYTE(v81[10]) = v60;
  LODWORD(v57) = 1;
  v33 = a8;
  LODWORD(v55) = a8;
  LODWORD(v53) = a7;
  v34 = v74;
  FsRtlNotifyFilterReportChangeLiteEx(v63 + 768, v63 + 752, (__int64)&v72, v74, v53, v55, v78, v71, v57, (__int64)v81);
  while ( 1 )
  {
    AnyParentScbInternal = NtfsGetAnyParentScbInternal(v28);
    v28 = AnyParentScbInternal;
    if ( !AnyParentScbInternal || (*(_DWORD *)(*(_QWORD *)(AnyParentScbInternal + 184) + 4LL) & 0x20100) != 0 )
    {
      break;
    }
    v36 = (_WORD *)(*((_QWORD *)&v72 + 1) - 4LL);
    *((_QWORD *)&v72 + 1) = v36;
    v37 = v36;
    while ( *v36 != 92 )
    {
      v37 = --v36;
      *((_QWORD *)&v72 + 1) = v36;
    }
    *((_QWORD *)&v72 + 1) = v37 + 1;
    LOWORD(v72) = *a4 + a4[4] - ((_WORD)v37 + 2);
    LODWORD(v58) = 0;
    LODWORD(v56) = a8;
    LODWORD(v54) = a7;
    FsRtlNotifyFilterReportChangeLiteEx(v28 + 768, v28 + 752, (__int64)&v72, v34, v54, v56, v78, v71, v58, (__int64)v81);
  }
  v13 = v73;
  v15 = v64;
  v16 = v69;
  v18 = v63;
  v19 = v62;
LABEL_34:
  if ( v71 )
  {
    if ( !v70 && (!v19 || (v43 = *(_QWORD *)(v19 + 328)) == 0 || *(_QWORD *)(v43 + 24)) )
    {
      v13 = *(_QWORD *)(v18 + 528);
      v73 = v13;
      if ( v13 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 64) + 136LL), 1u);
        v61 = 1;
        v40 = 0LL;
        LOWORD(Buffer) = 0;
        WORD1(Buffer) = (unsigned __int8)((*a4 - v66) >> 1);
        v76 = v66 + *((_QWORD *)a4 + 1);
        v74 = 0LL;
        v15 = (__int16 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v13 + 120), &Buffer);
        if ( !v15 )
        {
          v15 = 0LL;
        }
        v64 = v15;
        if ( v15 )
        {
          v41 = v63;
          v38 = v59;
          goto LABEL_48;
        }
        if ( !v79 || v60 != 2 )
        {
          v44 = (char **)&v64;
          if ( v60 != 2 )
          {
            v44 = 0LL;
          }
          v45 = (char **)&v64;
          if ( v60 == 2 )
          {
            v45 = 0LL;
            v46 = (void *)(v66 + *((_QWORD *)a4 + 1));
          }
          else
          {
            v46 = 0LL;
          }
          if ( v60 != 2 )
          {
            v40 = (void *)(v66 + *((_QWORD *)a4 + 1));
          }
          v47 = (*a4 - v66) >> 1;
          v38 = v59;
          v41 = v63;
          TxfInsertIsoNames(v80, v63, v40, v47, v46, v47, v59, v45, v44);
          v48 = v71;
          v15 = v64;
          if ( v60 == 2 )
          {
            *(_QWORD *)(*((_QWORD *)v64 + 1) + 24LL) = v71;
          }
          else
          {
            *((_QWORD *)v64 + 3) = v71;
            if ( v62 )
            {
              *((_QWORD *)v15 + 2) = *(_QWORD *)(v62 + 8);
            }
          }
          if ( !TxfTransAddTxfScbToPendingList(v48, *(_QWORD *)(v63 + 528), 0) )
          {
            v16 = 1;
            ++*(_DWORD *)(*(_QWORD *)(v63 + 528) + 28LL);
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
          {
            TxfTransAddTxfScbToPendingList(v71, *(_QWORD *)(v41 + 528), 1);
          }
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
  v38 = v59;
LABEL_81:
  if ( v15 && !*((_BYTE *)v15 + 3) && *v15 >= 0 )
  {
    TxfDeleteIsoNames(v13, v15, v38);
  }
  if ( v61 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 64) + 136LL));
  }
}
