/*
 * XREFs of NtfsTeardownStructures @ 0x140157CB0
 * Callers:
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBuildNormalizedName2 @ 0x1400CABD8 (NtfsBuildNormalizedName2.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400F6678 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400F691C (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFsctlListTransLockedFiles @ 0x140107F1C (TxfFsctlListTransLockedFiles.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401519C0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsIterateMft @ 0x140156060 (NtfsIterateMft.c)
 *     NtfsTryOpenFcb @ 0x1401564E0 (NtfsTryOpenFcb.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DFC0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsFlushLsnStreamsReal @ 0x14019F7A0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5600 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C94D0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     TxfCreateAndAcquireFcb @ 0x14020629C (TxfCreateAndAcquireFcb.c)
 *     NtfsTrimUsnJournal @ 0x140206B88 (NtfsTrimUsnJournal.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402162D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 *     NtfsCreateCorruptLog @ 0x140224398 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x140224828 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x140224A94 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x140224DF4 (TxfInitializeTxfDir.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsOpenSubdirectory @ 0x1402356C0 (NtfsOpenSubdirectory.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsAcquireParentForSystemFile @ 0x14026B9F0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsOpenSystemFile @ 0x140282908 (NtfsOpenSystemFile.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402969B8 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsFreeMdl @ 0x140031BF0 (NtfsFreeMdl.c)
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer @ 0x140041544 (McTemplateK0jqzr1xqzr4q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsDeleteScb @ 0x140159400 (NtfsDeleteScb.c)
 *     NtfsRemoveScb @ 0x140159EA0 (NtfsRemoveScb.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsAddScbToFspClose @ 0x140211AD0 (NtfsAddScbToFspClose.c)
 *     NtfsSystemFileName @ 0x140237188 (NtfsSystemFileName.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsTeardownStructures(__int64 a1, __int64 a2, __int64 a3, char a4, char *a5)
{
  char v5; // r10
  __int64 v6; // r15
  __int64 v7; // rsi
  int v8; // r9d
  __int64 v9; // r8
  __int64 result; // rax
  __int64 v11; // r13
  _QWORD *v12; // r14
  __int64 v13; // r12
  bool v14; // bl
  _QWORD *v15; // rbx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rdi
  _QWORD *v19; // rax
  _QWORD *v20; // rdi
  _QWORD *v21; // rdi
  bool v22; // r15
  char v23; // di
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rax
  LARGE_INTEGER *v27; // rdx
  _QWORD *v28; // rcx
  __int64 *v29; // rbx
  __int64 v30; // rcx
  __int64 **v31; // rax
  __int64 **v32; // rcx
  _QWORD *v33; // r9
  char v34; // r14
  char *v35; // r15
  int v36; // r12d
  _QWORD *v37; // rdi
  char v38; // cl
  _QWORD *v39; // rax
  _QWORD *v40; // rcx
  BOOLEAN v41; // dl
  __int64 v42; // rax
  struct _MDL *v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  unsigned __int16 *v46; // r11
  _OWORD *v47; // rax
  _OWORD *ActivityIdThread; // rax
  const GUID *v49; // r8
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  int v51; // [rsp+20h] [rbp-E8h]
  char v53; // [rsp+52h] [rbp-B6h] BYREF
  BOOLEAN v54; // [rsp+53h] [rbp-B5h]
  char v55; // [rsp+54h] [rbp-B4h]
  char v56; // [rsp+55h] [rbp-B3h]
  char v57; // [rsp+56h] [rbp-B2h] BYREF
  char v58; // [rsp+57h] [rbp-B1h]
  char v59; // [rsp+58h] [rbp-B0h] BYREF
  char v60; // [rsp+59h] [rbp-AFh]
  __int64 v61; // [rsp+60h] [rbp-A8h]
  char *v62; // [rsp+68h] [rbp-A0h]
  __int64 v63; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v64; // [rsp+78h] [rbp-90h]
  _QWORD *v65; // [rsp+80h] [rbp-88h] BYREF
  __int64 v66; // [rsp+88h] [rbp-80h]
  _UNICODE_STRING UnicodeString; // [rsp+90h] [rbp-78h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-68h]
  _BYTE v69[24]; // [rsp+A8h] [rbp-60h] BYREF

  v5 = a4;
  v6 = a3;
  v61 = a3;
  v7 = a1;
  v63 = a1;
  v68 = a1;
  v8 = (int)a5;
  v62 = a5;
  v53 = 0;
  v59 = 0;
  v9 = *(_QWORD *)(a1 + 136);
  result = *(unsigned int *)(v9 + 12);
  if ( (result & 0x80u) == 0LL )
  {
    v11 = a2;
    if ( *(_WORD *)a2 != 1794 )
      v11 = *(_QWORD *)(a2 + 184);
    v12 = 0LL;
    v13 = 0LL;
    if ( *(_WORD *)a2 != 1794 )
      v13 = a2;
    *(_DWORD *)(v9 + 12) = result | 0x80;
    if ( a5 )
      *a5 = 0;
    else
      v62 = &v59;
    v14 = 0;
    if ( !*(_DWORD *)(v11 + 20) )
    {
      v66 = v13;
      v15 = 0LL;
      while ( 1 )
      {
        while ( 1 )
        {
          v16 = (_QWORD *)(v11 + 64);
          v17 = *(_QWORD **)(v11 + 64);
          if ( v17 == (_QWORD *)(v11 + 64) )
          {
            v6 = v61;
            v14 = *(_DWORD *)(v11 + 24) == 0;
            goto LABEL_25;
          }
          if ( v13 )
          {
            v15 = (_QWORD *)v13;
          }
          else
          {
            if ( v15 )
              v17 = (_QWORD *)v15[21];
            if ( v17 == v16 || (v15 = v17 - 21, v17 == (_QWORD *)168) )
            {
LABEL_37:
              v14 = 0;
              v6 = v61;
              goto LABEL_25;
            }
          }
          if ( *((_DWORD *)v15 + 64) != 32 || (v15[64] & 0x40) != 0 || *v16 == *(_QWORD *)(v11 + 72) )
            break;
          v29 = v15 + 21;
          v30 = *v29;
          if ( *v29 == v11 + 64 )
            goto LABEL_37;
          v31 = (__int64 **)v29[1];
          if ( *(__int64 **)(v30 + 8) != v29
            || *v31 != v29
            || (*v31 = (__int64 *)v30,
                *(_QWORD *)(v30 + 8) = v31,
                v32 = *(__int64 ***)(v11 + 72),
                *v32 != (__int64 *)(v11 + 64)) )
          {
LABEL_72:
            __fastfail(3u);
          }
          *v29 = v11 + 64;
          v29[1] = (__int64)v32;
          *v32 = v29;
          *(_QWORD *)(v11 + 72) = v29;
          v15 = 0LL;
          v13 = 0LL;
          v66 = 0LL;
        }
        v65 = v15;
        v58 = 0;
        if ( (v15[64] & 0x100000) != 0 || *((_DWORD *)v15 + 52) )
          goto LABEL_35;
        if ( *(_WORD *)v15 != 1797 && *(_WORD *)v15 != 1798 )
        {
          FsRtlAcquireHeaderMutex(v15 + 15, v15 + 20);
          v20 = (_QWORD *)v15[80];
          FsRtlReleaseHeaderMutex(v15 + 15, v15 + 20);
          if ( v20 != v15 + 80 )
            goto LABEL_35;
          v7 = v63;
          v12 = 0LL;
          v5 = a4;
        }
        if ( v5 && *(_DWORD *)(v15[36] + 4LL) )
        {
          LOBYTE(v8) = v7 == *(_QWORD *)(v7 + 136);
          NtfsAddScbToFspClose(v7, (int)v15, 0, v8, 0LL);
        }
        else
        {
          if ( !*((_DWORD *)v15 + 53) )
            goto LABEL_22;
          if ( v15[35] )
          {
            if ( (v15[25] & 0x400) == 0 )
            {
              v21 = (_QWORD *)v15[23];
              if ( (*((_DWORD *)v21 + 1) & 0x20100) == 0 )
              {
                v22 = *(_WORD *)(v15[23] + 188LL) == 0;
                LODWORD(v64) = v22;
                v55 = 0;
                if ( v15[2] )
                {
                  v41 = 0;
                  v54 = 0;
                  if ( *(_WORD *)v15 == 1794 )
                    v21 = v15;
                  while ( 1 )
                  {
                    if ( (v21[2] & 0x200) != 0
                      && (!v7
                       || (*(_DWORD *)(v7 + 16) & 0x40000000) == 0
                       && (*(_DWORD *)(*(_QWORD *)(v7 + 136) + 16LL) & 0x40000000) == 0) )
                    {
                      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v21[12] + 2160LL));
                      v41 = v54;
                      if ( !IsResourceAcquiredExclusiveLite )
                        break;
                    }
                    if ( v41 )
                      goto LABEL_42;
                    v41 = ExAcquireResourceExclusiveLite((PERESOURCE)v21[14], 0);
                    v54 = v41;
                    if ( !v41 )
                      goto LABEL_60;
                  }
                  if ( v54 )
                  {
                    ExReleaseResourceLite((PERESOURCE)v21[14]);
                    v54 = 0;
                  }
                }
                else
                {
LABEL_42:
                  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v15[23] + 104LL) + 64LL))
                    && (ExIsResourceAcquiredSharedLite((PERESOURCE)(v15[24] + 2160LL))
                     || (*(_DWORD *)(v7 + 16) & 0x40000000) != 0) )
                  {
                    v23 = v55;
                  }
                  else
                  {
                    ExAcquirePushLockExclusiveEx(v15[23] + 200LL, 0LL);
                    v23 = 1;
                    v55 = 1;
                  }
                  memset(v69, 0, sizeof(v69));
                  UnicodeString = 0LL;
                  v57 = 0;
                  v24 = v15[23];
                  if ( (*(_DWORD *)(v24 + 4) & 0x100) != 0 )
                  {
                    v42 = v15[36];
                    if ( *(_QWORD *)(v42 + 48) )
                    {
                      if ( v23 || (ExAcquirePushLockExclusiveEx(v24 + 200, 0LL), v42 = v15[36], *(_QWORD *)(v42 + 48)) )
                      {
                        v43 = *(struct _MDL **)(v42 + 48);
                        *(_QWORD *)(v42 + 48) = 0LL;
                        NtfsFreeMdl(v43);
                        NtfsRepairGetVolumeId(v7, v15[24], 0, (unsigned int)&UnicodeString, (__int64)&v57);
                        v44 = NtfsSystemFileName(v15[23]);
                        v46 = (unsigned __int16 *)&NtfsUnknownFile;
                        if ( v44 )
                          v46 = (unsigned __int16 *)v44;
                        v64 = v46;
                        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
                        {
                          if ( v7 && (v47 = *(_OWORD **)(v7 + 112)) != 0LL )
                          {
                            *(_OWORD *)&v69[8] = *v47;
                            *(_QWORD *)v69 = &v69[8];
                            v49 = (const GUID *)&v69[8];
                          }
                          else
                          {
                            ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v45);
                            if ( ActivityIdThread )
                            {
                              *(_OWORD *)&v69[8] = *ActivityIdThread;
                              *(_QWORD *)v69 = &v69[8];
                              v49 = (const GUID *)&v69[8];
                            }
                            else
                            {
                              *(_QWORD *)v69 = 0LL;
                              v49 = 0LL;
                            }
                            v46 = v64;
                          }
                          McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
                            v15[23],
                            *v46 >> 1,
                            v49,
                            v15[24] + 7824LL,
                            UnicodeString.Length >> 1,
                            (__int64)UnicodeString.Buffer,
                            *(_QWORD *)(v15[23] + 8LL),
                            *v46 >> 1,
                            *((_QWORD *)v46 + 1),
                            1);
                        }
                        if ( !v23 )
                          ExReleasePushLockEx(v15[23] + 200LL, 0LL);
                        if ( v57 )
                          RtlFreeUnicodeString(&UnicodeString);
                      }
                      else
                      {
                        ExReleasePushLockEx(v15[23] + 200LL, 0LL);
                      }
                    }
                  }
                  v25 = v15[35];
                  v15[35] = 0LL;
                  v26 = *(_QWORD *)(v25 + 24);
                  if ( v26 && (*(_DWORD *)(v26 + 200) & 0x4000) == 0 )
                  {
                    *(_DWORD *)(v25 + 88) = 0;
                    *(_QWORD *)(v25 + 96) = 0LL;
                  }
                  if ( v55 )
                    ExReleasePushLockEx(v15[23] + 200LL, 0LL);
                  if ( *(_QWORD *)(v25 + 48) )
                  {
                    v27 = &NtfsLarge0;
                    if ( !v22 )
                      v27 = 0LL;
                    CcUninitializeCacheMap((PFILE_OBJECT)v25, v27, 0LL);
                  }
                  if ( v15[2] )
                  {
                    if ( *(_WORD *)v15 == 1794 )
                      v28 = v15;
                    else
                      v28 = (_QWORD *)v15[23];
                    ExReleaseResourceLite((PERESOURCE)v28[14]);
                  }
                  ObfDereferenceObject((PVOID)v25);
                }
LABEL_60:
                if ( !*((_DWORD *)v15 + 53) )
                {
LABEL_22:
                  NtfsDeleteScb(v7, &v65);
                  v58 = 1;
                  v15 = 0LL;
                  v13 = 0LL;
                  v66 = 0LL;
                  goto LABEL_23;
                }
              }
            }
          }
        }
LABEL_35:
        v7 = v63;
        if ( v13 )
        {
          v14 = 0;
          v12 = 0LL;
          v6 = v61;
          goto LABEL_25;
        }
        v12 = 0LL;
LABEL_23:
        v5 = a4;
      }
    }
    if ( v13 && !*(_DWORD *)(v13 + 208) && *(_DWORD *)(v13 + 256) != 32 )
      NtfsRemoveScb(a1, v13);
LABEL_25:
    v18 = (_QWORD *)(v11 + 48);
    v19 = *(_QWORD **)(v11 + 48);
    if ( v19 == *(_QWORD **)(v11 + 56) )
    {
      if ( v14 )
      {
        if ( v19 != v18 )
          v12 = v19 - 7;
        LOBYTE(v51) = a4;
        NtfsTeardownFromLcb(v7, *(_QWORD *)(v11 + 96), v11, v12, v51, &v53, v62);
      }
    }
    else if ( v7
           && ((*(_DWORD *)(v7 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v7 + 136) + 16LL) & 0x40000000) != 0)
           || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 2160LL))
           || !*(_DWORD *)(v7 + 24) )
    {
      v33 = (_QWORD *)*v18;
      v56 = 0;
      v34 = 0;
      v60 = 0;
      v35 = v62;
      while ( 1 )
      {
        while ( 1 )
        {
          v36 = *((_DWORD *)v33 - 13);
          v37 = (_QWORD *)*v33;
          if ( v34 || v37 == (_QWORD *)(v11 + 48) || (v36 & 2) != 0 )
            break;
          v39 = (_QWORD *)v33[1];
          if ( (_QWORD *)v37[1] != v33 )
            goto LABEL_72;
          if ( (_QWORD *)*v39 != v33 )
            goto LABEL_72;
          *v39 = v37;
          v37[1] = v39;
          v40 = *(_QWORD **)(v11 + 56);
          if ( *v40 != v11 + 48 )
            goto LABEL_72;
          *v33 = v11 + 48;
          v33[1] = v40;
          *v40 = v33;
          *(_QWORD *)(v11 + 56) = v33;
          v33 = v37;
          v34 = 1;
          v60 = 1;
        }
        v53 = 0;
        LOBYTE(v51) = a4;
        NtfsTeardownFromLcb(v7, *(_QWORD *)(v11 + 96), v11, v33 - 7, v51, &v53, v35);
        v38 = v56;
        if ( !v53 && (v36 & 2) == 0 )
          v38 = ++v56;
        if ( *v35 || v37 == (_QWORD *)(v11 + 48) || !v14 && !v38 && *v37 == v11 + 48 )
          break;
        v33 = v37;
      }
    }
    else if ( v6 )
    {
      LOBYTE(v51) = a4;
      NtfsTeardownFromLcb(v7, *(_QWORD *)(v11 + 96), v11, v61, v51, &v53, v62);
    }
    result = *(_QWORD *)(v7 + 136);
    *(_DWORD *)(result + 12) &= ~0x80u;
  }
  return result;
}
