/*
 * XREFs of NtfsTeardownStructures
 * Callers:
 *     NtfsAcquireParentForSystemFile
 *     NtfsBuildNormalizedName2
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCloseAttributesFromRestart
 *     NtfsCommonCreate
 *     NtfsConsolidateAllFileRecords
 *     NtfsCreateCorruptLog
 *     NtfsCreateNewFile
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteUsnSpecial
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushLsnStreamsReal
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeRepairLog
 *     NtfsIterateMft
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsOpenSystemFile
 *     NtfsPerformHotFix
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsSetEncryption
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     NtfsTrimUsnJournal
 *     NtfsTryOpenFcb
 *     NtfsUpdateDuplicateInfo
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyAndFixFileNamesInIndices
 *     TxfCreateAndAcquireFcb
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFsctlListTransLockedFiles
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer
 *     NtfsAddScbToFspClose
 *     NtfsDeleteScb
 *     NtfsFreeMdl
 *     NtfsRemoveScb
 *     NtfsRepairGetVolumeId
 *     NtfsSystemFileName
 *     NtfsTeardownFromLcb
 */

__int64 __fastcall NtfsTeardownStructures(__int64 a1, __int64 a2, __int64 a3, char a4, char *a5)
{
  char v5; // r10
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 result; // rax
  __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // r12
  bool v13; // bl
  __int64 v14; // rbx
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  _QWORD *v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rdi
  bool v21; // r15
  char v22; // di
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rax
  LARGE_INTEGER *v26; // rdx
  __int64 v27; // rcx
  __int64 *v28; // rbx
  __int64 v29; // rcx
  __int64 **v30; // rax
  __int64 **v31; // rcx
  _QWORD *v32; // r9
  char v33; // r14
  char *v34; // r15
  int v35; // r12d
  _QWORD *v36; // rdi
  char v37; // cl
  _QWORD *v38; // rax
  _QWORD *v39; // rcx
  BOOLEAN v40; // dl
  __int64 v41; // rax
  _MDL *v42; // rcx
  char *v43; // rax
  char *v44; // r11
  _OWORD *v45; // rax
  LPCGUID ActivityIdThread; // rax
  const GUID *v47; // r8
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  char v50; // [rsp+52h] [rbp-B6h] BYREF
  BOOLEAN v51; // [rsp+53h] [rbp-B5h]
  char v52; // [rsp+54h] [rbp-B4h]
  char v53; // [rsp+55h] [rbp-B3h]
  char v54; // [rsp+56h] [rbp-B2h] BYREF
  char v55; // [rsp+57h] [rbp-B1h]
  char v56; // [rsp+58h] [rbp-B0h] BYREF
  char v57; // [rsp+59h] [rbp-AFh]
  __int64 v58; // [rsp+60h] [rbp-A8h]
  char *v59; // [rsp+68h] [rbp-A0h]
  __int64 v60; // [rsp+70h] [rbp-98h]
  char *v61; // [rsp+78h] [rbp-90h]
  __int64 v62; // [rsp+80h] [rbp-88h] BYREF
  __int64 v63; // [rsp+88h] [rbp-80h]
  UNICODE_STRING UnicodeString; // [rsp+90h] [rbp-78h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-68h]
  _BYTE v66[24]; // [rsp+A8h] [rbp-60h] BYREF

  v5 = a4;
  v6 = a3;
  v58 = a3;
  v7 = a1;
  v60 = a1;
  v65 = a1;
  v59 = a5;
  v50 = 0;
  v56 = 0;
  v8 = *(_QWORD *)(a1 + 136);
  result = *(unsigned int *)(v8 + 12);
  if ( (result & 0x80u) == 0LL )
  {
    v10 = a2;
    if ( *(_WORD *)a2 != 1794 )
    {
      v10 = *(_QWORD *)(a2 + 184);
    }
    v11 = 0LL;
    v12 = 0LL;
    if ( *(_WORD *)a2 != 1794 )
    {
      v12 = a2;
    }
    *(_DWORD *)(v8 + 12) = result | 0x80;
    if ( a5 )
    {
      *a5 = 0;
    }
    else
    {
      v59 = &v56;
    }
    v13 = 0;
    if ( !*(_DWORD *)(v10 + 20) )
    {
      v63 = v12;
      v14 = 0LL;
      while ( 1 )
      {
        while ( 1 )
        {
          v15 = (_QWORD *)(v10 + 64);
          v16 = *(_QWORD **)(v10 + 64);
          if ( v16 == (_QWORD *)(v10 + 64) )
          {
            v6 = v58;
            v13 = *(_DWORD *)(v10 + 24) == 0;
            goto LABEL_25;
          }
          if ( v12 )
          {
            v14 = v12;
          }
          else
          {
            if ( v14 )
            {
              v16 = *(_QWORD **)(v14 + 168);
            }
            if ( v16 == v15 || (v14 = (__int64)(v16 - 21), v16 == (_QWORD *)168) )
            {
LABEL_37:
              v13 = 0;
              v6 = v58;
              goto LABEL_25;
            }
          }
          if ( *(_DWORD *)(v14 + 256) != 32 || (*(_DWORD *)(v14 + 512) & 0x40) != 0 || *v15 == *(_QWORD *)(v10 + 72) )
          {
            break;
          }
          v28 = (__int64 *)(v14 + 168);
          v29 = *v28;
          if ( *v28 == v10 + 64 )
          {
            goto LABEL_37;
          }
          v30 = (__int64 **)v28[1];
          if ( *(__int64 **)(v29 + 8) != v28
            || *v30 != v28
            || (*v30 = (__int64 *)v29,
                *(_QWORD *)(v29 + 8) = v30,
                v31 = *(__int64 ***)(v10 + 72),
                *v31 != (__int64 *)(v10 + 64)) )
          {
LABEL_72:
            __fastfail(3u);
          }
          *v28 = v10 + 64;
          v28[1] = (__int64)v31;
          *v31 = v28;
          *(_QWORD *)(v10 + 72) = v28;
          v14 = 0LL;
          v12 = 0LL;
          v63 = 0LL;
        }
        v62 = v14;
        v55 = 0;
        if ( (*(_DWORD *)(v14 + 512) & 0x100000) != 0 || *(_DWORD *)(v14 + 208) )
        {
          goto LABEL_35;
        }
        if ( *(_WORD *)v14 != 1797 && *(_WORD *)v14 != 1798 )
        {
          FsRtlAcquireHeaderMutex(v14 + 120, v14 + 160);
          v19 = *(_QWORD *)(v14 + 640);
          FsRtlReleaseHeaderMutex(v14 + 120, v14 + 160);
          if ( v19 != v14 + 640 )
          {
            goto LABEL_35;
          }
          v7 = v60;
          v11 = 0LL;
          v5 = a4;
        }
        if ( v5 && *(_DWORD *)(*(_QWORD *)(v14 + 288) + 4LL) )
        {
          NtfsAddScbToFspClose(v7, (_QWORD *)v14, 0, v7 == *(_QWORD *)(v7 + 136), 0LL);
        }
        else
        {
          if ( !*(_DWORD *)(v14 + 212) )
          {
            goto LABEL_22;
          }
          if ( *(_QWORD *)(v14 + 280) )
          {
            if ( (*(_DWORD *)(v14 + 200) & 0x400) == 0 )
            {
              v20 = *(_QWORD *)(v14 + 184);
              if ( (*(_DWORD *)(v20 + 4) & 0x20100) == 0 )
              {
                v21 = *(_WORD *)(*(_QWORD *)(v14 + 184) + 188LL) == 0;
                LODWORD(v61) = v21;
                v52 = 0;
                if ( *(_QWORD *)(v14 + 16) )
                {
                  v40 = 0;
                  v51 = 0;
                  if ( *(_WORD *)v14 == 1794 )
                  {
                    v20 = v14;
                  }
                  while ( 1 )
                  {
                    if ( (*(_DWORD *)(v20 + 16) & 0x200) != 0
                      && (!v7
                       || (*(_DWORD *)(v7 + 16) & 0x40000000) == 0
                       && (*(_DWORD *)(*(_QWORD *)(v7 + 136) + 16LL) & 0x40000000) == 0) )
                    {
                      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v20 + 96) + 2160LL));
                      v40 = v51;
                      if ( !IsResourceAcquiredExclusiveLite )
                      {
                        break;
                      }
                    }
                    if ( v40 )
                    {
                      goto LABEL_42;
                    }
                    v40 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 112), 0);
                    v51 = v40;
                    if ( !v40 )
                    {
                      goto LABEL_60;
                    }
                  }
                  if ( v51 )
                  {
                    ExReleaseResourceLite(*(PERESOURCE *)(v20 + 112));
                    v51 = 0;
                  }
                }
                else
                {
LABEL_42:
                  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 184) + 104LL) + 64LL))
                    && (ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v14 + 192) + 2160LL))
                     || (*(_DWORD *)(v7 + 16) & 0x40000000) != 0) )
                  {
                    v22 = v52;
                  }
                  else
                  {
                    ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(v14 + 184) + 200LL), 0);
                    v22 = 1;
                    v52 = 1;
                  }
                  memset(v66, 0, sizeof(v66));
                  UnicodeString = 0LL;
                  v54 = 0;
                  v23 = *(_QWORD *)(v14 + 184);
                  if ( (*(_DWORD *)(v23 + 4) & 0x100) != 0 )
                  {
                    v41 = *(_QWORD *)(v14 + 288);
                    if ( *(_QWORD *)(v41 + 48) )
                    {
                      if ( v22
                        || (ExAcquirePushLockExclusiveEx((PULONG_PTR)(v23 + 200), 0),
                            v41 = *(_QWORD *)(v14 + 288),
                            *(_QWORD *)(v41 + 48)) )
                      {
                        v42 = *(_MDL **)(v41 + 48);
                        *(_QWORD *)(v41 + 48) = 0LL;
                        NtfsFreeMdl(v42);
                        NtfsRepairGetVolumeId(v7, *(_QWORD *)(v14 + 192), 0, (__int64)&UnicodeString, &v54);
                        v43 = NtfsSystemFileName(*(_QWORD *)(v14 + 184));
                        v44 = (char *)&NtfsUnknownFile;
                        if ( v43 )
                        {
                          v44 = v43;
                        }
                        v61 = v44;
                        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
                        {
                          if ( v7 && (v45 = *(_OWORD **)(v7 + 112)) != 0LL )
                          {
                            *(_OWORD *)&v66[8] = *v45;
                            *(_QWORD *)v66 = &v66[8];
                            v47 = (const GUID *)&v66[8];
                          }
                          else
                          {
                            ActivityIdThread = IoGetActivityIdThread();
                            if ( ActivityIdThread )
                            {
                              *(GUID *)&v66[8] = *ActivityIdThread;
                              *(_QWORD *)v66 = &v66[8];
                              v47 = (const GUID *)&v66[8];
                            }
                            else
                            {
                              *(_QWORD *)v66 = 0LL;
                              v47 = 0LL;
                            }
                            v44 = v61;
                          }
                          McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
                            *(_QWORD *)(v14 + 184),
                            *(unsigned __int16 *)v44 >> 1,
                            v47,
                            *(_QWORD *)(v14 + 192) + 7824LL,
                            UnicodeString.Length >> 1,
                            (__int64)UnicodeString.Buffer,
                            *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL),
                            *(unsigned __int16 *)v44 >> 1,
                            *((_QWORD *)v44 + 1),
                            1);
                        }
                        if ( !v22 )
                        {
                          ExReleasePushLockEx(*(_QWORD *)(v14 + 184) + 200LL, 0LL);
                        }
                        if ( v54 )
                        {
                          RtlFreeUnicodeString(&UnicodeString);
                        }
                      }
                      else
                      {
                        ExReleasePushLockEx(*(_QWORD *)(v14 + 184) + 200LL, 0LL);
                      }
                    }
                  }
                  v24 = *(_QWORD *)(v14 + 280);
                  *(_QWORD *)(v14 + 280) = 0LL;
                  v25 = *(_QWORD *)(v24 + 24);
                  if ( v25 && (*(_DWORD *)(v25 + 200) & 0x4000) == 0 )
                  {
                    *(_DWORD *)(v24 + 88) = 0;
                    *(_QWORD *)(v24 + 96) = 0LL;
                  }
                  if ( v52 )
                  {
                    ExReleasePushLockEx(*(_QWORD *)(v14 + 184) + 200LL, 0LL);
                  }
                  if ( *(_QWORD *)(v24 + 48) )
                  {
                    v26 = &NtfsLarge0;
                    if ( !v21 )
                    {
                      v26 = 0LL;
                    }
                    CcUninitializeCacheMap((PFILE_OBJECT)v24, v26, 0LL);
                  }
                  if ( *(_QWORD *)(v14 + 16) )
                  {
                    if ( *(_WORD *)v14 == 1794 )
                    {
                      v27 = v14;
                    }
                    else
                    {
                      v27 = *(_QWORD *)(v14 + 184);
                    }
                    ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
                  }
                  ObfDereferenceObject((PVOID)v24);
                }
LABEL_60:
                if ( !*(_DWORD *)(v14 + 212) )
                {
LABEL_22:
                  NtfsDeleteScb(v7, &v62);
                  v55 = 1;
                  v14 = 0LL;
                  v12 = 0LL;
                  v63 = 0LL;
                  goto LABEL_23;
                }
              }
            }
          }
        }
LABEL_35:
        v7 = v60;
        if ( v12 )
        {
          v13 = 0;
          v11 = 0LL;
          v6 = v58;
          goto LABEL_25;
        }
        v11 = 0LL;
LABEL_23:
        v5 = a4;
      }
    }
    if ( v12 && !*(_DWORD *)(v12 + 208) && *(_DWORD *)(v12 + 256) != 32 )
    {
      NtfsRemoveScb(a1, v12, a4);
    }
LABEL_25:
    v17 = (_QWORD *)(v10 + 48);
    v18 = *(_QWORD **)(v10 + 48);
    if ( v18 == *(_QWORD **)(v10 + 56) )
    {
      if ( v13 )
      {
        if ( v18 != v17 )
        {
          v11 = (__int64)(v18 - 7);
        }
        NtfsTeardownFromLcb(v7, *(_QWORD *)(v10 + 96), v10, v11, a4, &v50, v59);
      }
    }
    else if ( v7
           && ((*(_DWORD *)(v7 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v7 + 136) + 16LL) & 0x40000000) != 0)
           || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 96) + 2160LL))
           || !*(_DWORD *)(v7 + 24) )
    {
      v32 = (_QWORD *)*v17;
      v53 = 0;
      v33 = 0;
      v57 = 0;
      v34 = v59;
      while ( 1 )
      {
        while ( 1 )
        {
          v35 = *((_DWORD *)v32 - 13);
          v36 = (_QWORD *)*v32;
          if ( v33 || v36 == (_QWORD *)(v10 + 48) || (v35 & 2) != 0 )
          {
            break;
          }
          v38 = (_QWORD *)v32[1];
          if ( (_QWORD *)v36[1] != v32 )
          {
            goto LABEL_72;
          }
          if ( (_QWORD *)*v38 != v32 )
          {
            goto LABEL_72;
          }
          *v38 = v36;
          v36[1] = v38;
          v39 = *(_QWORD **)(v10 + 56);
          if ( *v39 != v10 + 48 )
          {
            goto LABEL_72;
          }
          *v32 = v10 + 48;
          v32[1] = v39;
          *v39 = v32;
          *(_QWORD *)(v10 + 56) = v32;
          v32 = v36;
          v33 = 1;
          v57 = 1;
        }
        v50 = 0;
        NtfsTeardownFromLcb(v7, *(_QWORD *)(v10 + 96), v10, (__int64)(v32 - 7), a4, &v50, v34);
        v37 = v53;
        if ( !v50 && (v35 & 2) == 0 )
        {
          v37 = ++v53;
        }
        if ( *v34 || v36 == (_QWORD *)(v10 + 48) || !v13 && !v37 && *v36 == v10 + 48 )
        {
          break;
        }
        v32 = v36;
      }
    }
    else if ( v6 )
    {
      NtfsTeardownFromLcb(v7, *(_QWORD *)(v10 + 96), v10, v58, a4, &v50, v59);
    }
    result = *(_QWORD *)(v7 + 136);
    *(_DWORD *)(result + 12) &= ~0x80u;
  }
  return result;
}
