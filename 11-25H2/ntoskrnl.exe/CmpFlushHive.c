/*
 * XREFs of CmpFlushHive
 * Callers:
 *     CmFreezeRegistry
 *     CmpCompleteUnloadKey
 *     CmpDoFlushAll
 *     CmpDoFlushNextHive
 *     CmpDoReconcileNextHive
 *     CmpFinishSystemHivesLoad
 *     CmpInitHiveFromFile
 *     CmpLoadHiveThread
 *     CmpLoadKeyCommon
 *     CmpMountPreloadedHives
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmReplaceKey
 *     CmShutdownSystem1
 *     NtFlushKey
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireWriteQueue
 *     CmpArmLazyWriter
 *     CmpFileFlushAndPurge
 *     CmpGenerateFlushControlData
 *     CmpIsWriteQueueActive
 *     CmpLockRegistry
 *     CmpLockRegistryFreezeAware
 *     CmpLogFlushPhaseEnd
 *     CmpLogFlushPhaseStart
 *     CmpReleaseWriteQueue
 *     CmpTraceHiveFlushStart
 *     CmpTraceHiveFlushStop
 *     CmpUnlockRegistry
 *     CmpWaitOnHiveWriteQueue
 *     CmpWakeWriteQueueWaiters
 *     EtwWriteTransfer
 *     HvExtendHivePrimaryFileValidDataLength
 *     HvFoldBackDirtyData
 *     HvFoldBackUnreconciledData
 *     HvFreeDirtyData
 *     HvFreeUnreconciledData
 *     HvIsCurrentLogSwappable
 *     HvLockHiveFlusherExclusive
 *     HvLockHiveWriter
 *     HvMarkDirtyForFlush
 *     HvpLogTypeToLogArrayIndex
 *     HvResetLogFileStatusAll
 *     HvStoreModifiedData
 *     HvSwapLogFiles
 *     HvTruncateAllLogFilesIfRequired
 *     HvTruncateCurrentLogFileIfRequired
 *     HvUnCOWReconciledPages
 *     HvUnlockHiveFlusherExclusive
 *     HvUnlockHiveWriter
 *     HvValidateOrInvalidatePrimaryFileHeader
 *     HvWriteHivePrimaryFile
 *     HvWriteLogFile
 *     RtlMergeBitMaps
 *     RtlNumberOfSetBits
 */

__int64 __fastcall CmpFlushHive(ULONG_PTR a1, int a2)
{
  unsigned __int16 *v2; // rbx
  unsigned __int16 *v3; // rsi
  int valid; // r15d
  int v7; // ecx
  __int64 v8; // rax
  int v9; // ecx
  unsigned int v10; // ebx
  unsigned int v11; // r12d
  LONG v12; // r8d
  ULONG_PTR v14; // rcx
  int v15; // r8d
  int v16; // r14d
  char v17; // r12
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  _KEVENT *v27; // r13
  LONG v28; // r8d
  _QWORD *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rdx
  unsigned int v38; // eax
  __int64 v39; // rcx
  _KEVENT *v40; // rax
  LONG v41; // r8d
  int v42; // esi
  unsigned int v43; // eax
  PEVENT_DATA_DESCRIPTOR UserData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+48h] [rbp-C0h]
  int v46; // [rsp+50h] [rbp-B8h]
  __int64 v47; // [rsp+58h] [rbp-B0h] BYREF
  PRKEVENT Event; // [rsp+60h] [rbp-A8h]
  unsigned int v49; // [rsp+68h] [rbp-A0h] BYREF
  int v50; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v51; // [rsp+70h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR v53; // [rsp+88h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR v54; // [rsp+98h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-60h] BYREF
  __int16 *v56; // [rsp+B8h] [rbp-50h]
  int v57; // [rsp+C0h] [rbp-48h]
  int v58; // [rsp+C4h] [rbp-44h]
  _DWORD *v59; // [rsp+C8h] [rbp-40h]
  int v60; // [rsp+D0h] [rbp-38h]
  int v61; // [rsp+D4h] [rbp-34h]
  __int64 v62; // [rsp+D8h] [rbp-30h]
  _DWORD v63[2]; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD *v64; // [rsp+E8h] [rbp-20h]
  int v65; // [rsp+F0h] [rbp-18h]
  int v66; // [rsp+F4h] [rbp-14h]
  __int64 v67; // [rsp+F8h] [rbp-10h]
  _DWORD v68[2]; // [rsp+100h] [rbp-8h] BYREF
  int *v69; // [rsp+108h] [rbp+0h]
  int v70; // [rsp+110h] [rbp+8h]
  int v71; // [rsp+114h] [rbp+Ch]
  struct _EVENT_DATA_DESCRIPTOR v72; // [rsp+118h] [rbp+10h] BYREF
  char *v73; // [rsp+128h] [rbp+20h]
  int v74; // [rsp+130h] [rbp+28h]
  int v75; // [rsp+134h] [rbp+2Ch]
  __int64 *v76; // [rsp+138h] [rbp+30h]
  int v77; // [rsp+140h] [rbp+38h]
  int v78; // [rsp+144h] [rbp+3Ch]
  struct _EVENT_DATA_DESCRIPTOR v79; // [rsp+148h] [rbp+40h] BYREF
  void *v80; // [rsp+158h] [rbp+50h]
  int v81; // [rsp+160h] [rbp+58h]
  int v82; // [rsp+164h] [rbp+5Ch]
  int *v83; // [rsp+168h] [rbp+60h]
  int v84; // [rsp+170h] [rbp+68h]
  int v85; // [rsp+174h] [rbp+6Ch]
  unsigned int *v86; // [rsp+178h] [rbp+70h]
  int v87; // [rsp+180h] [rbp+78h]
  int v88; // [rsp+184h] [rbp+7Ch]

  v2 = (unsigned __int16 *)(a1 + 1856);
  LODWORD(v47) = 0;
  v3 = (unsigned __int16 *)(a1 + 1840);
  valid = 0;
  v45 = 0LL;
  v46 = 0;
  *(_OWORD *)UserData_8 = 0LL;
  if ( (unsigned int)dword_140E09FD8 > 4 )
  {
    v7 = *v2;
    v8 = *((_QWORD *)v2 + 1);
    v61 = 0;
    v63[1] = 0;
    v66 = 0;
    v68[1] = 0;
    v71 = 0;
    EventDescriptor.Keyword = 0LL;
    v62 = v8;
    v67 = *((_QWORD *)v3 + 1);
    v69 = &v50;
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_140E09FE0;
    v59 = v63;
    v63[0] = v7;
    v9 = *v3;
    v64 = v68;
    v68[0] = v9;
    v60 = 2;
    v65 = 2;
    v50 = a2;
    v70 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_140E09FE0;
    v56 = word_140056632;
    UserData.Reserved = 2;
    v57 = 43;
    v58 = 1;
    LODWORD(Event) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E09FF8, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
  }
  CmpTraceHiveFlushStart(v3, v2, a2);
  if ( (*(_DWORD *)(a1 + 160) & 0x8001) == 0 )
  {
    if ( *(_QWORD *)(a1 + 1544) )
    {
      v10 = a2 | 0xC;
      if ( (*(_BYTE *)(a1 + 160) & 2) == 0 )
      {
        v10 = a2;
      }
      v11 = 0;
      while ( 1 )
      {
        if ( v11 >= 2 )
        {
          goto LABEL_16;
        }
        if ( (v10 & 1) != 0 )
        {
          CmpLockRegistry();
        }
        else
        {
          CmpLockRegistryFreezeAware(0);
        }
        HvLockHiveFlusherExclusive(a1);
        if ( (*(_BYTE *)(a1 + 164) & 4) != 0 && (v10 & 0x40) == 0 )
        {
          HvUnlockHiveFlusherExclusive(a1);
          CmpUnlockRegistry();
          valid = -1073741431;
          goto LABEL_16;
        }
        if ( (v10 & 2) != 0
          && (CmpIsWriteQueueActive((_QWORD *)(a1 + 4208))
           || CmpIsWriteQueueActive((_QWORD *)(a1 + 4192)) && (v10 & 4) == 0) )
        {
LABEL_112:
          HvUnlockHiveFlusherExclusive(a1);
          CmpUnlockRegistry();
          valid = 0;
          goto LABEL_16;
        }
        if ( (v10 & 4) != 0 && CmpIsWriteQueueActive((_QWORD *)(a1 + 4208)) )
        {
          goto LABEL_86;
        }
        if ( CmpIsWriteQueueActive((_QWORD *)(a1 + 4192)) )
        {
          if ( v15 )
          {
            v42 = 0;
          }
          else if ( *(_DWORD *)(a1 + 104) || (v42 = 2, *(_BYTE *)(a1 + 195)) )
          {
            v42 = 1;
          }
          valid = CmpWaitOnHiveWriteQueue(a1, v14);
          if ( valid >= 0 )
          {
            v11 += v42;
          }
        }
        else
        {
          CmpGenerateFlushControlData(a1, v10, (int *)UserData_8);
          if ( (unsigned int)dword_140E09FD8 > 4 )
          {
            v85 = 0;
            v88 = 0;
            v53.Keyword = 0LL;
            v51 = (int)UserData_8[0];
            v83 = &v51;
            v49 = (unsigned int)UserData_8[1];
            v86 = &v49;
            *(_DWORD *)&v53.Level = 4;
            v79.Ptr = (ULONGLONG)off_140E09FE0;
            v84 = 4;
            v87 = 4;
            *(_DWORD *)&v53.Id = 184549376;
            v79.Size = *(unsigned __int16 *)off_140E09FE0;
            v80 = &unk_1400565B8;
            v79.Reserved = 2;
            v81 = 63;
            v82 = 1;
            LODWORD(Event) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EtwWriteTransfer(qword_140E09FF8, &v53, 0LL, 0LL, 4u, &v79);
          }
          v16 = (int)UserData_8[0];
          if ( ((__int64)UserData_8[0] & 0x358) == 0 )
          {
            goto LABEL_112;
          }
          if ( ((__int64)UserData_8[0] & 2) == 0 )
          {
            goto LABEL_26;
          }
          if ( !CmpIsWriteQueueActive((_QWORD *)(a1 + 4208)) )
          {
            CmpAcquireWriteQueue(v29);
LABEL_26:
            if ( (v16 & 1) != 0 )
            {
              CmpAcquireWriteQueue((_QWORD *)(a1 + 4192));
            }
            if ( (v16 & 8) != 0 )
            {
              HvLockHiveWriter(a1);
              v17 = 0;
              valid = HvMarkDirtyForFlush(a1, 0, 4096);
              if ( valid >= 0 )
              {
                HvUnlockHiveWriter(a1);
                goto LABEL_30;
              }
              HvUnlockHiveWriter(a1);
              valid = -1073741823;
            }
            else
            {
              v17 = 0;
LABEL_30:
              if ( (v16 & 0x158) == 0 || (v18 = HvStoreModifiedData(a1, (v16 & 0x110) != 0, (v16 & 0x40) != 0)) == 0 )
              {
LABEL_32:
                if ( (v16 & 0x80u) != 0 )
                {
                  v43 = *(_DWORD *)(a1 + 280);
                  if ( v43 > *(_DWORD *)(a1 + 4228) )
                  {
                    LODWORD(v45) = *(_DWORD *)(a1 + 4228);
                    HIDWORD(v45) = v43 + 4096;
                    *(_DWORD *)(a1 + 4228) = 0;
                  }
                  else
                  {
                    v16 &= ~0x80u;
                    LODWORD(UserData_8[0]) = v16;
                  }
                }
                HvUnlockHiveFlusherExclusive(a1);
                CmpUnlockRegistry();
                HIDWORD(UserData_8[1]) = 1;
                if ( (v16 & 0x80u) == 0 )
                {
                  v21 = HIDWORD(UserData_8[0]);
                  goto LABEL_35;
                }
                CmpLogFlushPhaseStart(v20, 1);
                valid = HvExtendHivePrimaryFileValidDataLength(a1, SHIDWORD(v45), (v10 >> 4) & 1);
                CmpLogFlushPhaseEnd(v30, 1, valid);
                v21 = HIDWORD(UserData_8[0]);
                if ( valid >= 0 )
                {
                  v21 = HIDWORD(UserData_8[0]) | 0x21;
                  HIDWORD(UserData_8[0]) |= 0x21u;
LABEL_35:
                  HIDWORD(UserData_8[1]) = 2;
                  if ( (v16 & 8) != 0 )
                  {
                    CmpLogFlushPhaseStart(v20, 2);
                    valid = HvWriteLogFile(a1, v22, v23, &v47);
                    CmpLogFlushPhaseEnd(v24, 2, valid);
                    if ( valid >= 0 )
                    {
                      HvTruncateCurrentLogFileIfRequired(a1);
                      v21 |= 2u;
                      HIDWORD(UserData_8[0]) = v21;
                      goto LABEL_38;
                    }
                  }
                  else
                  {
LABEL_38:
                    HIDWORD(UserData_8[1]) = 3;
                    if ( (v16 & 0x10) != 0 )
                    {
                      CmpLogFlushPhaseStart(v20, 3);
                      valid = HvValidateOrInvalidatePrimaryFileHeader(a1, 0, 1, (v10 & 0x10) != 0);
                      CmpLogFlushPhaseEnd(v35, 3, valid);
                      if ( valid < 0 )
                      {
                        v16 |= 0x400u;
                        LODWORD(UserData_8[0]) = v16;
                        goto LABEL_48;
                      }
                      v21 |= 0x20u;
                      HIDWORD(UserData_8[0]) = v21;
                    }
                    CmpLogFlushPhaseStart(v20, 4);
                    if ( (v16 & 0x448) == 0x48 )
                    {
                      RtlMergeBitMaps(a1 + 1736, (unsigned int *)(a1 + 1688));
                      HvFreeDirtyData(a1);
                      v21 |= 4u;
                      HIDWORD(UserData_8[0]) = v21;
                    }
                    CmpLogFlushPhaseEnd(v25, 4, valid);
                    if ( (v16 & 0x20) != 0 )
                    {
                      v37 = LODWORD(UserData_8[1]) >> 2;
                      LOBYTE(v37) = ((__int64)UserData_8[1] & 4) != 0;
                      HvSwapLogFiles(a1, v37);
                      v21 |= 8u;
                      HIDWORD(UserData_8[0]) = v21;
                    }
                    if ( (v16 & 0x45) == 0x41 )
                    {
                      CmpLockRegistry();
                      HvLockHiveFlusherExclusive(a1);
                      v40 = (_KEVENT *)CmpReleaseWriteQueue(v39, (_QWORD *)(a1 + 4192));
                      v41 = -1073741823;
                      if ( (v21 & 2) != 0 )
                      {
                        v41 = valid;
                      }
                      CmpWakeWriteQueueWaiters(a1 + 4192, v40, v41);
                      v21 |= 0x10u;
                      HIDWORD(UserData_8[0]) = v21;
                      HvUnlockHiveFlusherExclusive(a1);
                      CmpUnlockRegistry();
                    }
                    HIDWORD(UserData_8[1]) = 5;
                    if ( (v16 & 0x40) != 0 )
                    {
                      CmpLogFlushPhaseStart(v26, 5);
                      valid = HvWriteHivePrimaryFile(a1, 1, (v10 & 0x10) != 0);
                      CmpLogFlushPhaseEnd(v32, 5, valid);
                      if ( valid < 0 )
                      {
                        goto LABEL_48;
                      }
                      v21 |= 0x20u;
                      HIDWORD(UserData_8[0]) = v21;
                    }
                    HIDWORD(UserData_8[1]) = 6;
                    if ( (v16 & 0x100) != 0 )
                    {
                      CmpLogFlushPhaseStart(v26, 6);
                      valid = HvValidateOrInvalidatePrimaryFileHeader(a1, 1, 1, (v10 & 0x10) != 0);
                      CmpLogFlushPhaseEnd(v31, 6, valid);
                      if ( valid < 0 )
                      {
                        goto LABEL_48;
                      }
                      v21 |= 0x20u;
                      HIDWORD(UserData_8[0]) = v21;
                      HvTruncateAllLogFilesIfRequired(a1);
                    }
                    if ( (v16 & 0x200) != 0 && (v21 & 0x20) == 0 )
                    {
                      CmpLogFlushPhaseStart(v26, 7);
                      if ( (int)CmpFileFlushAndPurge(a1, 0) >= 0 )
                      {
                        v21 |= 0x20u;
                        HIDWORD(UserData_8[0]) = v21;
                      }
                      CmpLogFlushPhaseEnd(v33, 7, (v21 & 0x20) == 0 ? 0xC0000001 : 0);
                    }
                    valid = 0;
                    HIDWORD(UserData_8[1]) = 8;
                  }
                }
LABEL_48:
                CmpLockRegistry();
                HvLockHiveFlusherExclusive(a1);
                if ( valid < 0 && (v16 & 0x80u) != 0 && (v21 & 1) == 0 )
                {
                  *(_DWORD *)(a1 + 4228) = v45;
                }
                if ( (v21 & 0x20) != 0 )
                {
                  *(_DWORD *)(a1 + 4224) |= 1u;
                  *(_DWORD *)(a1 + 4228) = 0;
                }
                if ( valid < 0 )
                {
                  if ( (v21 & 2) != 0 && (v16 & 0x400) != 0 )
                  {
                    *(_DWORD *)(a1 + 180) -= v47;
                    --*(_DWORD *)(a1 + 172);
                    v21 &= ~2u;
                    HIDWORD(UserData_8[0]) = v21;
                  }
                }
                else
                {
                  if ( (v16 & 0x800) != 0 )
                  {
                    LOWORD(v16) = UserData_8[0];
                    v19 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
                    *(_QWORD *)(a1 + 4144) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                           - SharedUserData.InterruptTimeBias;
                    if ( (v16 & 0x1000) == 0 )
                    {
                      CmpArmLazyWriter(1, 0LL, 0);
                    }
                    LOBYTE(v21) = BYTE4(UserData_8[0]);
                  }
                  if ( (v16 & 0x1000) != 0 )
                  {
                    CmpArmLazyWriter(1, 0LL, 1);
                  }
                }
                if ( (v16 & 0x40) != 0 )
                {
                  if ( valid >= 0 )
                  {
                    HvUnCOWReconciledPages(a1);
                    HvFreeUnreconciledData(a1);
                    if ( (v16 & 1) == 0 || (v21 & 0x10) != 0 )
                    {
                      v19 = *(unsigned int *)(a1 + 168);
                      if ( (unsigned int)(v19 - 4) <= 1 )
                      {
                        LOBYTE(v38) = HvpLogTypeToLogArrayIndex(5 - ((_DWORD)v19 != 4));
                        v19 = v38;
                        *(_BYTE *)(v38 + a1 + 192) = 0;
                      }
                    }
                    else
                    {
                      HvResetLogFileStatusAll(a1);
                      *(_DWORD *)(a1 + 180) = 0;
                      if ( HvIsCurrentLogSwappable(v34) )
                      {
                        HvSwapLogFiles(v19, 0LL);
                      }
                    }
                  }
                  else
                  {
                    HvFoldBackUnreconciledData(a1);
                  }
                }
                if ( (v16 & 0x110) != 0 )
                {
                  HvFreeUnreconciledData(a1);
                }
                if ( (v16 & 8) != 0 && (v21 & 4) == 0 )
                {
                  if ( (v21 & 2) != 0 )
                  {
                    if ( (v16 & 0x40) == 0 )
                    {
                      RtlMergeBitMaps(a1 + 112, (unsigned int *)(a1 + 1688));
                      *(_DWORD *)(a1 + 128) = RtlNumberOfSetBits((PRTL_BITMAP)(a1 + 112));
                    }
                    HvFreeDirtyData(a1);
                  }
                  else
                  {
                    HvFoldBackDirtyData(a1);
                  }
                }
LABEL_64:
                Event = 0LL;
                v27 = 0LL;
                if ( (v16 & 1) != 0 && (v21 & 0x10) == 0 )
                {
                  v17 = 1;
                }
                if ( v17 )
                {
                  Event = (PRKEVENT)CmpReleaseWriteQueue(v19, (_QWORD *)(a1 + 4192));
                }
                if ( (v16 & 2) != 0 )
                {
                  v27 = (_KEVENT *)CmpReleaseWriteQueue(v19, (_QWORD *)(a1 + 4208));
                }
                HvUnlockHiveFlusherExclusive(a1);
                CmpUnlockRegistry();
                if ( v17 )
                {
                  if ( (v21 & 2) != 0 )
                  {
                    v28 = 0;
                  }
                  else
                  {
                    v28 = -1073741823;
                  }
                  CmpWakeWriteQueueWaiters(a1 + 4192, Event, v28);
                }
                if ( (v16 & 2) != 0 )
                {
                  if ( (v16 & 0x40) != 0 )
                  {
                    v12 = valid;
                  }
                  else
                  {
                    v12 = -1073741823;
                  }
                  CmpWakeWriteQueueWaiters(a1 + 4208, v27, v12);
                }
                goto LABEL_16;
              }
              v36 = v18 - 1;
              if ( !v36 )
              {
                valid = 0;
                LOBYTE(v21) = BYTE4(UserData_8[0]) | 2;
                HIDWORD(UserData_8[0]) |= 2u;
                goto LABEL_64;
              }
              valid = -1073741823;
              if ( v36 != 1 )
              {
                goto LABEL_32;
              }
            }
            LOBYTE(v21) = BYTE4(UserData_8[0]);
            goto LABEL_64;
          }
LABEL_86:
          CmpWaitOnHiveWriteQueue(a1, (ULONG_PTR)v29);
        }
      }
    }
    valid = -1073741811;
  }
LABEL_16:
  CmpTraceHiveFlushStop(valid);
  if ( (unsigned int)dword_140E09FD8 > 4 )
  {
    v78 = 0;
    v54.Keyword = 0LL;
    v76 = &v47;
    *(_DWORD *)&v54.Level = 516;
    v72.Ptr = (ULONGLONG)off_140E09FE0;
    LODWORD(v47) = valid;
    v77 = 4;
    *(_DWORD *)&v54.Id = 184549376;
    v72.Size = *(unsigned __int16 *)off_140E09FE0;
    v73 = &byte_14005668F;
    v72.Reserved = 2;
    v74 = 23;
    v75 = 1;
    v49 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E09FF8, &v54, 0LL, 0LL, 3u, &v72);
  }
  return (unsigned int)valid;
}
