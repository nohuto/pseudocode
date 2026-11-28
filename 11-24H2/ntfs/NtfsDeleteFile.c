/*
 * XREFs of NtfsDeleteFile @ 0x140208000
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     Feature_2079555898__private_IsEnabledDeviceUsageNoInline @ 0x14003F3F0 (Feature_2079555898__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x140040EB0 (McTemplateU0pdpw_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     TxfDeleteReparseIsoEntry @ 0x140044778 (TxfDeleteReparseIsoEntry.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsForceProactiveScan @ 0x1400B83F8 (NtfsForceProactiveScan.c)
 *     TxfCloseInternalTxfDirectory @ 0x14011F0E4 (TxfCloseInternalTxfDirectory.c)
 *     NtfsMapAttributeValue @ 0x140138FE0 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAllocationFromRecord @ 0x14013C2E0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsRemovePrefix @ 0x14015C450 (NtfsRemovePrefix.c)
 *     NtfsDeleteIndexEntry @ 0x14015DD10 (NtfsDeleteIndexEntry.c)
 *     NtOfsDeleteRecords @ 0x140160048 (NtOfsDeleteRecords.c)
 *     NtfsDeleteObjectIdInternal @ 0x14016139C (NtfsDeleteObjectIdInternal.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtOfsFindRecord @ 0x140193960 (NtOfsFindRecord.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x14019542C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 *     NtfsPurgeCacheSection @ 0x140207DBC (NtfsPurgeCacheSection.c)
 *     NtfsDeallocateMftRecord @ 0x140209C00 (NtfsDeallocateMftRecord.c)
 *     NtfsTagFileForStorageNotification @ 0x140252F30 (NtfsTagFileForStorageNotification.c)
 *     NtfsDeleteReservedBitmap @ 0x14025EB70 (NtfsDeleteReservedBitmap.c)
 */

void __fastcall NtfsDeleteFile(_DWORD *a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdi
  __int128 *p_Entry; // r14
  unsigned int v9; // esi
  __int64 v10; // rbx
  int v11; // r12d
  char v12; // al
  int v13; // r9d
  char v14; // r15
  __int64 v15; // rbx
  int v16; // eax
  unsigned __int8 *v17; // rdi
  __int64 v18; // rbx
  void *v19; // rcx
  __int64 v20; // r8
  int v21; // ebx
  __int128 *v22; // rdx
  unsigned int v23; // ecx
  __int64 j; // rcx
  __int64 v25; // r15
  __int64 v26; // rdx
  __int64 v27; // r8
  __int16 v28; // r9
  signed __int16 v29; // ax
  signed __int16 v30; // tt
  __int64 v31; // r8
  _QWORD *v32; // rcx
  _QWORD *v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdi
  __int64 *v37; // r9
  __int64 *v38; // rax
  __int64 ***v39; // r10
  __int64 *v40; // rcx
  __int64 v41; // r8
  __int64 **v42; // rdx
  __int64 *v43; // r8
  __int64 **v44; // rdx
  __int64 **v45; // rax
  __int64 v46; // rdx
  _BYTE *v47; // rsi
  __int64 v48; // rdx
  int v49; // r12d
  _DWORD *v50; // r15
  unsigned int v51; // r14d
  _DWORD *v52; // rdi
  __int64 v53; // rsi
  _QWORD **v54; // rdi
  _QWORD *v55; // rcx
  char v56; // cl
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rbx
  int v60; // edx
  int v61; // eax
  int v62; // ecx
  int v63; // ecx
  __int64 v64; // r8
  __int128 *v65; // rbx
  PVOID v66; // rcx
  int v67; // edi
  __int64 v68; // r8
  __int128 *v69; // rax
  __int16 v70; // cx
  __int16 *v71; // rbx
  __int64 v72; // rax
  __int64 v73; // rax
  _OWORD *v74; // r8
  __int64 v75; // rcx
  _QWORD *i; // rbx
  _QWORD *v77; // r8
  __int64 v78; // rdx
  signed __int64 *v79; // r9
  signed __int64 v80; // rdx
  int v81; // ecx
  signed __int64 v82; // r9
  signed __int64 v83; // r8
  size_t v84; // [rsp+90h] [rbp-260h]
  char v85; // [rsp+A8h] [rbp-248h]
  char v86; // [rsp+AAh] [rbp-246h]
  char v87; // [rsp+ABh] [rbp-245h]
  char v88; // [rsp+ACh] [rbp-244h]
  char v89; // [rsp+ADh] [rbp-243h]
  char v90; // [rsp+AEh] [rbp-242h]
  __int64 v91; // [rsp+B8h] [rbp-238h]
  __int64 v92; // [rsp+C0h] [rbp-230h]
  __int64 v93; // [rsp+C8h] [rbp-228h]
  unsigned int v94; // [rsp+D4h] [rbp-21Ch]
  char v95; // [rsp+D8h] [rbp-218h]
  unsigned int v96; // [rsp+E0h] [rbp-210h]
  __int64 v97; // [rsp+E8h] [rbp-208h]
  int v98; // [rsp+F0h] [rbp-200h]
  int v101; // [rsp+118h] [rbp-1D8h] BYREF
  int v102; // [rsp+11Ch] [rbp-1D4h]
  int v103; // [rsp+120h] [rbp-1D0h]
  int v104; // [rsp+124h] [rbp-1CCh]
  int *v105; // [rsp+128h] [rbp-1C8h] BYREF
  PVOID v106; // [rsp+130h] [rbp-1C0h] BYREF
  __int64 v107; // [rsp+138h] [rbp-1B8h]
  __int128 *v108; // [rsp+140h] [rbp-1B0h]
  _BYTE *v109; // [rsp+148h] [rbp-1A8h]
  _QWORD v110[12]; // [rsp+158h] [rbp-198h] BYREF
  __int64 v111; // [rsp+1B8h] [rbp-138h]
  __int64 v112; // [rsp+1C0h] [rbp-130h] BYREF
  __int128 *v113; // [rsp+1C8h] [rbp-128h]
  _QWORD *v114; // [rsp+1D0h] [rbp-120h]
  __int64 v115; // [rsp+1D8h] [rbp-118h]
  _QWORD *v116; // [rsp+1E0h] [rbp-110h]
  __int64 v117; // [rsp+1E8h] [rbp-108h]
  __int128 v118; // [rsp+1F0h] [rbp-100h] BYREF
  PVOID v119; // [rsp+200h] [rbp-F0h]
  int v120; // [rsp+208h] [rbp-E8h]
  _OWORD *v121; // [rsp+210h] [rbp-E0h]
  _DWORD *v122; // [rsp+218h] [rbp-D8h]
  __int64 v123; // [rsp+220h] [rbp-D0h]
  UNICODE_STRING v124; // [rsp+228h] [rbp-C8h] BYREF
  __int64 v125[2]; // [rsp+238h] [rbp-B8h] BYREF
  PVOID v126[2]; // [rsp+248h] [rbp-A8h]
  __int128 v127; // [rsp+258h] [rbp-98h] BYREF
  __int64 v128; // [rsp+268h] [rbp-88h]
  int v129; // [rsp+270h] [rbp-80h]
  PVOID PoolWithTag; // [rsp+278h] [rbp-78h]
  _QWORD v131[2]; // [rsp+280h] [rbp-70h] BYREF
  __int128 Entry; // [rsp+290h] [rbp-60h] BYREF
  __int64 v133; // [rsp+2A0h] [rbp-50h]

  v109 = a4;
  v7 = (__int64)a1;
  v122 = a1;
  v123 = a2;
  v107 = a6;
  memset(v110, 0, 0x58uLL);
  v112 = 0LL;
  p_Entry = &Entry;
  v113 = &Entry;
  v94 = 0;
  *(_OWORD *)v125 = 0LL;
  *(_OWORD *)v126 = 0LL;
  v95 = 0;
  v89 = 0;
  v86 = 0;
  v88 = 0;
  v87 = 0;
  v90 = 0;
  v116 = 0LL;
  v85 = 0;
  v117 = 0LL;
  Entry = 0LL;
  v133 = 0LL;
  v93 = *(_QWORD *)(a2 + 96);
  v115 = v93;
  *(_DWORD *)(v7 + 12) |= 0x400u;
  v103 = *(_DWORD *)(a2 + 176);
  v102 = *(_DWORD *)(a2 + 180);
  v104 = v102;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    for ( i = NtfsGetNextChildScb(a2, 0LL, 0); i; i = NtfsGetNextChildScb(a2, (__int64)i, 0) )
    {
      if ( *((_DWORD *)i + 64) == 128 )
      {
        v98 = NtfsTagFileForStorageNotification(v7, *(_QWORD *)(v7 + 104), i, 2LL, i[3]);
        if ( v98 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v98 < 0xFFFFFFED
            && v98 != -1073741802
            && v98 != -1073741807
            && (unsigned int)(v98 + 2147483643) > 1
            && v98 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(v7, v98, 0x325B4u);
          }
          NtfsRaiseStatusInternal(v7, v98, 0, 0, 206260LL);
        }
        v117 = i[3];
        v116 = i;
      }
    }
  }
  if ( *(int *)(a2 + 176) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD **)(a2 + 320));
  v9 = 1;
  v10 = 0LL;
LABEL_5:
  if ( v9 <= 3 )
  {
    v11 = 0;
    memset(v110, 0, 0x58uLL);
    v12 = NtfsLookupInFileRecord(v7, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v110);
    v14 = v110[5] != 0LL;
    while ( 1 )
    {
      if ( !v12 )
      {
        if ( v9 == 1 )
        {
          if ( (unsigned int)(LODWORD(v110[8]) - LODWORD(v110[7])) > 0x1000 )
            NtfsCheckpointCurrentTransaction(v7);
          else
            v9 = 2;
        }
        if ( v110[2] )
        {
          CcUnpinData((PVOID)v110[2]);
          v110[2] = 0LL;
        }
        if ( v110[5] )
        {
          CcUnpinData((PVOID)v110[5]);
          v110[5] = 0LL;
        }
        if ( v110[9] )
        {
          CcUnpinData((PVOID)v110[9]);
          v110[9] = 0LL;
        }
        ++v9;
        goto LABEL_5;
      }
      v15 = v110[0];
      v111 = v110[0];
      if ( *(_DWORD *)v110[0] == 192 )
      {
        v86 = 1;
        if ( v9 == 3 )
        {
          v118 = 0LL;
          v119 = 0LL;
          v120 = 0;
          v127 = 0LL;
          v128 = 0LL;
          v129 = 0;
          memset(v131, 0, 12);
          v66 = 0LL;
          v105 = 0LL;
          v106 = 0LL;
          v101 = 0;
          if ( *(_BYTE *)(v110[0] + 8LL) )
          {
            if ( *(__int64 *)(v110[0] + 48LL) > 0x4000 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(v7, 2, 206409, v13, (_DWORD *)(a2 + 8), a2, 0);
              NtfsAttachRepairInfoPriv(v7, 256, v15, (_LIST_ENTRY *)0x3B00032649LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v7, 0xC0000102, 0x32649u);
              NtfsRaiseStatusInternal(v7, -1073741566, a2 + 8, a2, 206409LL);
            }
            NtfsMapAttributeValue(v7, a2, (PVOID *)&v105, &v101, &v106, (LARGE_INTEGER)v110);
            v67 = *v105;
            v66 = v106;
            if ( v106 )
            {
              CcUnpinData(v106);
              v66 = 0LL;
              v106 = 0LL;
            }
          }
          else
          {
            v105 = (int *)(v110[0] + *(unsigned __int16 *)(v110[0] + 20LL));
            v67 = *v105;
          }
          LODWORD(v131[0]) = v67;
          *(_QWORD *)((char *)v131 + 4) = *(_QWORD *)(a2 + 8);
          *((_QWORD *)&v118 + 1) = v131;
          LODWORD(v118) = 12;
          v119 = v66;
          v126[1] = v66;
          v89 = 1;
          v7 = (__int64)a1;
          if ( (int)NtOfsFindRecord(
                      a1,
                      *(_QWORD *)(v93 + 152),
                      (__int64)&v118,
                      (__int64)&v127,
                      (__int64)v125,
                      (__int64)v66) < 0 )
            NtfsForceProactiveScan((__int64)a1, 0x1002u, 206481, -805306318);
          else
            NtOfsDeleteRecords(a1, *(_QWORD *)(v93 + 152), v68, (__int64)&v118);
        }
      }
      if ( *(_BYTE *)(v15 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v15 + 16) && *(_QWORD *)(v15 + 40) )
        {
          if ( v9 == 1 )
          {
            if ( *(_DWORD *)v15 != 80 && *(_DWORD *)v15 != 192 )
            {
              NtfsDeleteAllocationFromRecord(v7, a2, v110, 1, v14);
              if ( (unsigned int)++v11 > 0xA )
              {
                NtfsCheckpointCurrentTransaction(v7);
                v11 = 0;
              }
              v15 = v110[0];
              v111 = v110[0];
            }
          }
          else if ( v9 == 3 && (*(_DWORD *)v15 == 192 || *(_DWORD *)v15 == 80) )
          {
            NtfsDeleteAllocationFromRecord(v7, a2, v110, 0, v14);
            v15 = v110[0];
            v111 = v110[0];
          }
        }
      }
      else if ( *(_DWORD *)v15 == 16 && v9 == 3 )
      {
        if ( !*v109 )
          goto LABEL_61;
        if ( !*(_QWORD *)(a2 + 120) && !v86 && !v88 )
          goto LABEL_11;
        if ( !*v109 )
        {
LABEL_61:
          NtfsAcquireExclusiveScbEx(v7, a3, 0);
          *v109 = 1;
        }
        if ( v88 )
        {
          NtfsAcquireExclusiveScbEx(v7, *(_QWORD *)(v93 + 160), 0);
          v90 = 1;
        }
        if ( v86 && !v87 )
        {
          NtfsAcquireExclusiveScbEx(v7, *(_QWORD *)(v93 + 152), 0);
          v87 = 1;
        }
        if ( *(_DWORD *)(v15 + 16) >= 0x48u && *(_QWORD *)(a2 + 120) )
        {
          v112 = -*(_QWORD *)(*(unsigned __int16 *)(v15 + 20) + v15 + 56);
          NtfsUpdateFileQuota(v7, a2, &v112, 1, 0);
        }
      }
LABEL_11:
      if ( *(_DWORD *)v15 == 64 )
      {
        if ( v9 == 1 )
        {
          v88 = 1;
        }
        else if ( v9 == 3 )
        {
          if ( v107
            && (!(unsigned int)Feature_2079555898__private_IsEnabledDeviceUsageNoInline() || *(_DWORD *)(v15 + 16) == 16) )
          {
            v73 = v107;
            *(_BYTE *)(v107 + 72) = 1;
            v74 = (_OWORD *)(v15 + *(unsigned __int16 *)(v15 + 20));
            *(_OWORD *)(v73 + 8) = *v74;
            v121 = v74;
            NtfsGetObjectIdExtendedInfo((_DWORD *)v7, *(_QWORD *)(a2 + 96), (__int64)v74, (_OWORD *)(v73 + 24));
          }
          NtfsDeleteObjectIdInternal((_DWORD *)v7, a2, v93, 0);
        }
      }
      v16 = *(_DWORD *)v15;
      if ( v9 == 2 )
      {
        if ( v16 == 128 )
        {
          v70 = *(unsigned __int8 *)(v15 + 9);
          if ( (_BYTE)v70 )
          {
            v124 = 0LL;
            v124.Buffer = (PWCH)(v15 + *(unsigned __int16 *)(v15 + 10));
            v124.Length = 2 * v70;
            v71 = NtfsCreateScb(v7, a2, 128, &v124, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(v7, a2, 3, (__int64)v110);
            if ( v71 )
            {
              *((_DWORD *)v71 + 128) |= 0x40u;
              *((_DWORD *)v71 + 64) = 0;
            }
            NtfsCheckpointCurrentTransaction(v7);
          }
        }
        goto LABEL_15;
      }
      if ( v9 == 3 )
      {
        if ( v16 == 48 )
        {
          v17 = (unsigned __int8 *)(v15 + *(unsigned __int16 *)(v15 + 20));
          v18 = a5;
          if ( a5 )
          {
            if ( (v17[65] & 2) != 0 )
            {
              if ( !*(_WORD *)a5 )
              {
                memmove(*(void **)(a5 + 8), v17 + 66, 2LL * v17[64]);
                *(_WORD *)a5 = 2 * v17[64];
              }
            }
            else if ( !*(_WORD *)(a5 + 16) )
            {
              if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v17[64] )
              {
                v19 = *(void **)(a5 + 24);
                if ( v19 == (void *)(a5 + 56) )
                {
                  v18 = a5;
                }
                else
                {
                  ExFreePoolWithTag(v19, 0);
                  *(_QWORD *)(a5 + 24) = a5 + 56;
                  v18 = a5;
                  *(_WORD *)(a5 + 18) = 52;
                }
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v17[64], 0x4146744Eu);
                *(_QWORD *)(v18 + 24) = PoolWithTag;
                *(_WORD *)(v18 + 18) = 2 * v17[64];
              }
              memmove(*(void **)(v18 + 24), v17 + 66, 2LL * v17[64]);
              *(_WORD *)(v18 + 16) = 2 * v17[64];
            }
          }
          v20 = (__int64)v17;
          v7 = (__int64)a1;
          NtfsDeleteIndexEntry((__int64)a1, a3, v20, a2 + 8, 0, 0LL);
        }
        if ( v110[5] )
          v21 = *(_DWORD *)(v110[4] + 16LL);
        else
          v21 = *(_DWORD *)(a2 + 8);
        v22 = p_Entry;
        v108 = p_Entry;
        while ( v22 )
        {
          for ( j = 0LL; (unsigned int)j < 4; j = (unsigned int)(j + 1) )
          {
            if ( *((_DWORD *)v22 + j + 2) == v21 )
            {
              v21 = 0;
              break;
            }
          }
          v22 = *(__int128 **)v22;
          v108 = v22;
        }
        if ( v21 )
        {
          v23 = v94;
          if ( v94 > 3 )
          {
            v69 = (__int128 *)ExAllocateFromLookasideListEx(&NtfsFileRecordsToDeleteLookasideList);
            v108 = v69;
            v23 = 0;
            *v69 = 0LL;
            *((_QWORD *)v69 + 2) = 0LL;
            *(_QWORD *)v69 = p_Entry;
            p_Entry = v69;
            v113 = v69;
          }
          *((_DWORD *)p_Entry + v23 + 2) = v21;
          v94 = v23 + 1;
        }
LABEL_15:
        if ( !v110[5] )
          goto LABEL_16;
        v10 = 0LL;
        LODWORD(v84) = 0;
        v12 = NtfsLookupExternalAttribute(v7, a2, 0, 0LL, 0LL, 0, 0LL, v84, (__int64)v110);
      }
      else
      {
        if ( v16 != 16 )
          goto LABEL_15;
        if ( v110[5] )
        {
          v56 = v95;
          if ( *(_BYTE *)(v110[6] + 8LL) )
            v56 = 1;
          v95 = v56;
          goto LABEL_15;
        }
LABEL_16:
        v10 = 0LL;
        v12 = NtfsLookupInFileRecord(v7, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v110);
      }
    }
  }
  if ( v95 )
  {
    memset(v110, 0, 0x58uLL);
    NtfsLookupInFileRecord(v7, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v110);
    NtfsDeleteAllocationFromRecord(v7, a2, v110, 0, 0);
    NtfsCleanupAttributeContext(v75, v110);
  }
  v25 = a3;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) != a3 )
    NtfsPostUsnChangeWithOverrideOption(v7, a2, 0x80000200, 0, 0LL, 0LL, 0LL);
  while ( p_Entry )
  {
    while ( (unsigned int)v10 < 4 )
    {
      v64 = *((unsigned int *)p_Entry + (unsigned int)v10 + 2);
      if ( (_DWORD)v64 )
        NtfsDeallocateMftRecord(v7, v93, v64);
      LODWORD(v10) = v10 + 1;
    }
    v65 = *(__int128 **)p_Entry;
    v108 = *(__int128 **)p_Entry;
    if ( p_Entry != &Entry )
      ExFreeToLookasideListEx(&NtfsFileRecordsToDeleteLookasideList, p_Entry);
    p_Entry = v65;
    v113 = v65;
    v10 = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
    *(_DWORD *)(a2 + 4) &= ~0x10u;
  NtfsCheckpointCurrentTransaction(v7);
  if ( v86 )
  {
    v72 = *(_QWORD *)(a2 + 328);
    if ( v72 )
    {
      if ( (*(_DWORD *)(v72 + 4) & 1) != 0 )
        TxfDeleteReparseIsoEntry(v93, v102, *(_QWORD *)(a2 + 8));
    }
  }
  if ( a3 )
  {
    v26 = *(_QWORD *)(a3 + 184);
    v92 = MEMORY[0xFFFFF78000000014];
    v27 = *(_QWORD *)(v26 + 104);
    v28 = *(_WORD *)(v27 + 4);
    if ( (v28 & 7) == 0 )
      goto LABEL_81;
    _m_prefetchw((const void *)(v27 + 4));
    v29 = *(_WORD *)(v27 + 4);
    do
    {
      v30 = v29;
      v29 = _InterlockedCompareExchange16((volatile signed __int16 *)(v27 + 4), v29 & 0xFFF8, v29);
    }
    while ( v30 != v29 );
    if ( (v29 & 7) != 0 )
    {
      v31 = v92;
      if ( (v29 & 2) != 0 )
        *(_QWORD *)(v26 + 136) = v92;
      if ( (v29 & 4) != 0 )
        *(_QWORD *)(v26 + 144) = v92;
      if ( (v29 & 1) != 0 && ((dword_140099DC4 & 1) == 0 || (v29 & 6) != 0 || (*(_BYTE *)(v26 + 4) & 0x10) != 0) )
        *(_QWORD *)(v26 + 192) = v92;
    }
    else
    {
LABEL_81:
      v31 = v92;
    }
    if ( (v28 & 2) == 0 )
      *(_QWORD *)(v26 + 136) = v31;
    if ( (v28 & 4) == 0 )
      *(_QWORD *)(v26 + 144) = v31;
    if ( (v28 & 1) == 0 )
      *(_QWORD *)(v26 + 192) = v31;
    *(_DWORD *)(v26 + 4) |= 0x10u;
    *(_DWORD *)(v26 + 184) |= 0xA0000010;
  }
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v32 = (_QWORD *)(a2 + 48);
    if ( (_QWORD *)*v32 != v32 )
    {
      while ( 1 )
      {
        if ( v10 )
        {
          v33 = *(_QWORD **)(v10 + 56);
          if ( v33 == v32 )
            break;
        }
        else
        {
          v33 = (_QWORD *)*v32;
        }
        v10 = (__int64)(v33 - 7);
        if ( (*(_DWORD *)(v10 + 4) & 2) == 0 )
          goto LABEL_96;
      }
    }
    v10 = 0LL;
LABEL_96:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    if ( !v10 )
      break;
    if ( *(_QWORD *)(v10 + 24) == v25 )
    {
      v47 = v109;
      if ( !*v109 )
      {
        NtfsAcquireExclusiveScbEx(v7, v25, 0);
        *v47 = 1;
      }
      NtfsRemovePrefix(v34, v10);
      if ( (*(_DWORD *)(v10 + 4) & 0x20) != 0 )
      {
        v49 = *(_DWORD *)(v10 + 184);
        v50 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 96LL) + 4968LL);
        v114 = 0LL;
        v96 = 0;
        if ( (!v7 || (*(_DWORD *)(v7 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80000000LL) != 0 )
        {
          McTemplateU0pdpw_EtwWriteTransfer(
            *(unsigned __int16 *)(v10 + 72) >> 1,
            v48,
            (__int64)v50,
            v49,
            v10,
            *(_WORD *)(v10 + 72) >> 1,
            *(_QWORD *)(v10 + 80));
        }
        ExAcquirePushLockSharedEx(v50 + 4, 0LL);
        v51 = v49 & (*v50 - 1);
        if ( v51 < v50[1] )
          v51 = v49 & (2 * *v50 - 1);
        v52 = &v50[2 * (v51 >> 10)];
        v53 = 16LL * (v51 & 0x3FF);
        ExAcquirePushLockExclusiveEx(v53 + *((_QWORD *)v52 + 3) + 8LL, 0LL);
        v54 = (_QWORD **)(v53 + *((_QWORD *)v52 + 3));
        v114 = v54;
        while ( 1 )
        {
          v55 = *v54;
          if ( !*v54 )
            break;
          if ( *((_DWORD *)v55 + 4) == v49 && v55[1] == v10 )
          {
            *v54 = (_QWORD *)*v55;
            ExFreePoolWithTag(v55, 0);
          }
          else
          {
            v54 = (_QWORD **)*v54;
            v114 = v55;
            ++v96;
          }
        }
        if ( v96 > 5 && !v50[2] && *v50 < 0x8000u )
          v50[2] = 1;
        ExReleasePushLockEx(*(_QWORD *)&v50[2 * (v51 >> 10) + 6] + 8LL + 16LL * (v51 & 0x3FF), 0LL);
        ExReleasePushLockEx(v50 + 4, 0LL);
        *(_DWORD *)(v10 + 184) = 0;
        v7 = (__int64)a1;
        v25 = a3;
        if ( (*(_DWORD *)(v10 + 4) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFFFFFDF);
      }
      if ( (*(_DWORD *)(v10 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v10 + 4), 2u);
      *(_DWORD *)(v10 + 180) = 0;
      *(_DWORD *)(v10 + 156) = 0;
    }
  }
  *(_DWORD *)(a2 + 184) = 0;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  *(_DWORD *)(a2 + 4) |= 1u;
  v35 = *(_QWORD *)(a2 + 64);
  v36 = v35 - 168;
  if ( v35 == a2 + 64 )
    v36 = 0LL;
  v91 = v36;
  while ( v36 )
  {
    v57 = *(_QWORD *)(v36 + 168);
    if ( v57 == a2 + 64 )
      v58 = 0LL;
    else
      v58 = v57 - 168;
    v97 = v58;
    if ( v58 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v58 + 212));
      v85 = 1;
      v36 = v91;
    }
    *(_DWORD *)(v36 + 512) &= ~0x200u;
    v59 = v91;
    if ( *(_DWORD *)(v91 + 256) == 128 && *(_QWORD *)(v91 + 616) )
      NtfsDeleteReservedBitmap(v91);
    v60 = *(_DWORD *)(v36 + 512);
    if ( (v60 & 0x40) == 0 )
    {
      if ( *(_BYTE *)(v91 + 460) != 0 || (v60 & 1) != 0 )
        *(_QWORD *)(v91 + 464) = 0LL;
      v61 = *(_DWORD *)(v91 + 200);
      if ( (v61 & 0x20000) != 0 && *(__int64 *)(v91 + 24) > 0 && *(__int64 *)(v91 + 464) > 0 )
      {
        if ( (v61 & 0x200) != 0 )
          v59 = v91;
        *(_QWORD *)(v91 + 464) = 0LL;
      }
      *(_QWORD *)(v59 + 24) = 0LL;
      if ( (*(_DWORD *)(v91 + 200) & 0x200) != 0 )
        v59 = v91;
      v62 = *(_DWORD *)(v59 + 200);
      if ( (v62 & 0x20000) == 0 )
      {
LABEL_149:
        *(_QWORD *)(v59 + 40) = 0LL;
        v63 = *(_DWORD *)(v59 + 200);
        if ( (v63 & 0x20000) != 0 && *(__int64 *)(v59 + 32) < 0 )
        {
          v79 = (signed __int64 *)(v59 + 464);
          v80 = 0LL;
          if ( *(__int64 *)(v59 + 464) <= 0 )
            v80 = *(_QWORD *)(v59 + 464);
          if ( v80 > *(_QWORD *)(v59 + 40) )
          {
            if ( (v63 & 0x200) != 0 )
              v59 = v91;
            v81 = *(_DWORD *)(v59 + 200);
            if ( (v81 & 0x20000) != 0 )
            {
              v82 = *v79;
              if ( v82 < v80 )
              {
                if ( (v81 & 0x200) == 0 )
                  goto LABEL_284;
LABEL_283:
                v59 = v91;
                goto LABEL_284;
              }
              if ( *(_QWORD *)(v59 + 40) > v80 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v59 + 288) + 16LL) )
                {
                  if ( v80 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v83 = (v80 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v83 < v82 )
                    {
                      if ( (v81 & 0x200) != 0 )
                        v59 = v91;
                      *(_QWORD *)(v59 + 464) = v83;
                    }
                    goto LABEL_285;
                  }
                  if ( (v81 & 0x200) != 0 && v82 != 0x7FFFFFFFFFFFFFFFLL )
                    goto LABEL_283;
                }
                else if ( (v81 & 0x200) != 0 && v82 != v80 )
                {
                  goto LABEL_283;
                }
LABEL_284:
                *(_QWORD *)(v59 + 464) = v80;
              }
            }
LABEL_285:
            *(_QWORD *)(v59 + 40) = v80;
          }
        }
        *(_QWORD *)(v59 + 32) = 0LL;
        *(_DWORD *)(v59 + 256) = 0;
        *(_DWORD *)(v59 + 512) |= 0x40u;
        goto LABEL_151;
      }
      v77 = (_QWORD *)(v59 + 464);
      v78 = *(_QWORD *)(v59 + 464);
      if ( v78 >= 0 )
      {
        if ( *(__int64 *)(v59 + 40) <= 0 )
          goto LABEL_149;
        if ( *(_QWORD *)(*(_QWORD *)(v59 + 288) + 16LL) )
        {
          if ( v78 > 0 )
          {
            if ( (v62 & 0x200) != 0 )
              v59 = v91;
            *(_QWORD *)(v59 + 464) = 0LL;
          }
          goto LABEL_149;
        }
        if ( (v62 & 0x200) != 0 && v78 )
          goto LABEL_259;
      }
      else
      {
        if ( (v62 & 0x200) == 0 )
          goto LABEL_260;
LABEL_259:
        v59 = v91;
      }
LABEL_260:
      *v77 = 0LL;
      goto LABEL_149;
    }
LABEL_151:
    if ( *(_QWORD *)(*(_QWORD *)(v59 + 288) + 16LL) )
      NtfsPurgeCacheSection((__int64)a1, (__int64 *)v59, 0LL, 0, 0);
    if ( v85 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v97 + 212));
      v85 = 0;
    }
    v36 = v97;
    v91 = v97;
  }
  if ( *(_DWORD *)(a2 + 268) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v93 + 8456));
    if ( *(_DWORD *)(a2 + 268) )
    {
      v37 = *(__int64 **)(*(_QWORD *)(a2 + 272) + 24LL);
      do
      {
        v38 = v37;
        v39 = (__int64 ***)(v37 + 1);
        v37 = (__int64 *)v37[1];
        v40 = v38 - 2;
        v41 = *(v38 - 2);
        v42 = (__int64 **)*(v38 - 1);
        if ( *(__int64 **)(v41 + 8) != v38 - 2 )
          goto LABEL_109;
        if ( *v42 != v40 )
          goto LABEL_109;
        *v42 = (__int64 *)v41;
        *(_QWORD *)(v41 + 8) = v42;
        v43 = (__int64 *)*v38;
        v44 = *v39;
        if ( *(__int64 **)(*v38 + 8) != v38
          || *v44 != v38
          || (*v44 = v43,
              v43[1] = (__int64)v44,
              --*(_DWORD *)(a2 + 268),
              --*(_DWORD *)(v93 + 8428),
              v45 = (__int64 **)(v93 + 8400),
              v46 = *(_QWORD *)(v93 + 8400),
              *(_QWORD *)(v46 + 8) != v93 + 8400) )
        {
LABEL_109:
          __fastfail(3u);
        }
        *v40 = v46;
        v40[1] = (__int64)v45;
        *(_QWORD *)(v46 + 8) = v40;
        *v45 = v40;
        if ( ++*(_DWORD *)(v93 + 8420) > *(_DWORD *)(v93 + 8424) )
          *(_DWORD *)(v93 + 8424) = *(_DWORD *)(v93 + 8420);
      }
      while ( v40 != *(__int64 **)(a2 + 272) );
      *(_QWORD *)(a2 + 272) = 0LL;
      *(_BYTE *)(v93 + 8417) = 1;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v93 + 8456));
  }
  if ( v110[2] )
  {
    CcUnpinData((PVOID)v110[2]);
    v110[2] = 0LL;
  }
  if ( v110[5] )
  {
    CcUnpinData((PVOID)v110[5]);
    v110[5] = 0LL;
  }
  if ( v110[9] )
  {
    CcUnpinData((PVOID)v110[9]);
    v110[9] = 0LL;
  }
  a1[3] &= ~0x400u;
  if ( v87 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v93 + 152) + 184LL), 0);
  if ( v89 && v126[1] )
  {
    CcUnpinData(v126[1]);
    v126[1] = 0LL;
  }
  if ( v90 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v93 + 160) + 184LL), 0);
}
