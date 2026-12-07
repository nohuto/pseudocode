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
  unsigned int v11; // r13d
  unsigned int v12; // r12d
  LONG v13; // r8d
  ULONG_PTR v15; // rcx
  int v16; // r8d
  int v17; // r14d
  char v18; // r12
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  _KEVENT *v28; // r13
  LONG v29; // r8d
  _QWORD *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rdx
  unsigned int v39; // eax
  __int64 v40; // rcx
  _KEVENT *v41; // rax
  LONG v42; // r8d
  int v43; // esi
  unsigned int v44; // eax
  PEVENT_DATA_DESCRIPTOR UserData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v46; // [rsp+48h] [rbp-C0h]
  int v47; // [rsp+50h] [rbp-B8h]
  __int64 v48; // [rsp+58h] [rbp-B0h] BYREF
  PRKEVENT Event; // [rsp+60h] [rbp-A8h]
  unsigned int v50; // [rsp+68h] [rbp-A0h] BYREF
  int v51; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v52; // [rsp+70h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR v54; // [rsp+88h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR v55; // [rsp+98h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v57; // [rsp+B8h] [rbp-50h]
  int v58; // [rsp+C0h] [rbp-48h]
  int v59; // [rsp+C4h] [rbp-44h]
  _DWORD *v60; // [rsp+C8h] [rbp-40h]
  int v61; // [rsp+D0h] [rbp-38h]
  int v62; // [rsp+D4h] [rbp-34h]
  __int64 v63; // [rsp+D8h] [rbp-30h]
  _DWORD v64[2]; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD *v65; // [rsp+E8h] [rbp-20h]
  int v66; // [rsp+F0h] [rbp-18h]
  int v67; // [rsp+F4h] [rbp-14h]
  __int64 v68; // [rsp+F8h] [rbp-10h]
  _DWORD v69[2]; // [rsp+100h] [rbp-8h] BYREF
  int *v70; // [rsp+108h] [rbp+0h]
  int v71; // [rsp+110h] [rbp+8h]
  int v72; // [rsp+114h] [rbp+Ch]
  struct _EVENT_DATA_DESCRIPTOR v73; // [rsp+118h] [rbp+10h] BYREF
  char *v74; // [rsp+128h] [rbp+20h]
  int v75; // [rsp+130h] [rbp+28h]
  int v76; // [rsp+134h] [rbp+2Ch]
  __int64 *v77; // [rsp+138h] [rbp+30h]
  int v78; // [rsp+140h] [rbp+38h]
  int v79; // [rsp+144h] [rbp+3Ch]
  struct _EVENT_DATA_DESCRIPTOR v80; // [rsp+148h] [rbp+40h] BYREF
  int *v81; // [rsp+158h] [rbp+50h]
  int v82; // [rsp+160h] [rbp+58h]
  int v83; // [rsp+164h] [rbp+5Ch]
  int *v84; // [rsp+168h] [rbp+60h]
  int v85; // [rsp+170h] [rbp+68h]
  int v86; // [rsp+174h] [rbp+6Ch]
  unsigned int *v87; // [rsp+178h] [rbp+70h]
  int v88; // [rsp+180h] [rbp+78h]
  int v89; // [rsp+184h] [rbp+7Ch]

  v2 = (unsigned __int16 *)(a1 + 1856);
  LODWORD(v48) = 0;
  v3 = (unsigned __int16 *)(a1 + 1840);
  valid = 0;
  v46 = 0LL;
  v47 = 0;
  *(_OWORD *)UserData_8 = 0LL;
  if ( (unsigned int)dword_140E09F68 > 4 )
  {
    v7 = *v2;
    v8 = *((_QWORD *)v2 + 1);
    v62 = 0;
    v64[1] = 0;
    v67 = 0;
    v69[1] = 0;
    v72 = 0;
    EventDescriptor.Keyword = 0LL;
    v63 = v8;
    v68 = *((_QWORD *)v3 + 1);
    v70 = &v51;
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_140E09F70;
    v60 = v64;
    v64[0] = v7;
    v9 = *v3;
    v65 = v69;
    v69[0] = v9;
    v61 = 2;
    v66 = 2;
    v51 = a2;
    v71 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_140E09F70;
    v57 = qword_140056338;
    UserData.Reserved = 2;
    v58 = 43;
    v59 = 1;
    LODWORD(Event) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E09F88, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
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
      v11 = (v10 >> 4) & 1;
      v12 = 0;
      while ( 1 )
      {
        if ( v12 >= 2 )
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
          if ( v16 )
          {
            v43 = 0;
          }
          else if ( *(_DWORD *)(a1 + 104) || (v43 = 2, *(_BYTE *)(a1 + 195)) )
          {
            v43 = 1;
          }
          valid = CmpWaitOnHiveWriteQueue(a1, v15);
          if ( valid >= 0 )
          {
            v12 += v43;
          }
        }
        else
        {
          CmpGenerateFlushControlData(a1, v10, (int *)UserData_8);
          if ( (unsigned int)dword_140E09F68 > 4 )
          {
            v86 = 0;
            v89 = 0;
            v54.Keyword = 0LL;
            v52 = (int)UserData_8[0];
            v84 = &v52;
            v50 = (unsigned int)UserData_8[1];
            v87 = &v50;
            *(_DWORD *)&v54.Level = 4;
            v80.Ptr = (ULONGLONG)off_140E09F70;
            v85 = 4;
            v88 = 4;
            *(_DWORD *)&v54.Id = 184549376;
            v80.Size = *(unsigned __int16 *)off_140E09F70;
            v81 = &dword_1400563C4;
            v80.Reserved = 2;
            v82 = 63;
            v83 = 1;
            LODWORD(Event) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EtwWriteTransfer(qword_140E09F88, &v54, 0LL, 0LL, 4u, &v80);
          }
          v17 = (int)UserData_8[0];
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
            CmpAcquireWriteQueue(v30);
LABEL_26:
            if ( (v17 & 1) != 0 )
            {
              CmpAcquireWriteQueue((_QWORD *)(a1 + 4192));
            }
            if ( (v17 & 8) != 0 )
            {
              HvLockHiveWriter(a1);
              v18 = 0;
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
              v18 = 0;
LABEL_30:
              if ( (v17 & 0x158) == 0 || (v19 = HvStoreModifiedData(a1, (v17 & 0x110) != 0, (v17 & 0x40) != 0)) == 0 )
              {
LABEL_32:
                if ( (v17 & 0x80u) != 0 )
                {
                  v44 = *(_DWORD *)(a1 + 280);
                  if ( v44 > *(_DWORD *)(a1 + 4228) )
                  {
                    LODWORD(v46) = *(_DWORD *)(a1 + 4228);
                    HIDWORD(v46) = v44 + 4096;
                    *(_DWORD *)(a1 + 4228) = 0;
                  }
                  else
                  {
                    v17 &= ~0x80u;
                    LODWORD(UserData_8[0]) = v17;
                  }
                }
                HvUnlockHiveFlusherExclusive(a1);
                CmpUnlockRegistry();
                HIDWORD(UserData_8[1]) = 1;
                if ( (v17 & 0x80u) == 0 )
                {
                  v22 = HIDWORD(UserData_8[0]);
                  goto LABEL_35;
                }
                CmpLogFlushPhaseStart(v21, 1);
                valid = HvExtendHivePrimaryFileValidDataLength(a1, HIDWORD(v46), v11);
                CmpLogFlushPhaseEnd(v31, 1, valid);
                v22 = HIDWORD(UserData_8[0]);
                if ( valid >= 0 )
                {
                  v22 = HIDWORD(UserData_8[0]) | 0x21;
                  HIDWORD(UserData_8[0]) |= 0x21u;
LABEL_35:
                  HIDWORD(UserData_8[1]) = 2;
                  if ( (v17 & 8) != 0 )
                  {
                    CmpLogFlushPhaseStart(v21, 2);
                    valid = HvWriteLogFile(a1, v23, v24, &v48);
                    CmpLogFlushPhaseEnd(v25, 2, valid);
                    if ( valid >= 0 )
                    {
                      HvTruncateCurrentLogFileIfRequired(a1);
                      v22 |= 2u;
                      HIDWORD(UserData_8[0]) = v22;
                      goto LABEL_38;
                    }
                  }
                  else
                  {
LABEL_38:
                    HIDWORD(UserData_8[1]) = 3;
                    if ( (v17 & 0x10) != 0 )
                    {
                      CmpLogFlushPhaseStart(v21, 3);
                      valid = HvValidateOrInvalidatePrimaryFileHeader(a1, 0, 1, v11);
                      CmpLogFlushPhaseEnd(v36, 3, valid);
                      if ( valid < 0 )
                      {
                        v17 |= 0x400u;
                        LODWORD(UserData_8[0]) = v17;
                        goto LABEL_48;
                      }
                      v22 |= 0x20u;
                      HIDWORD(UserData_8[0]) = v22;
                    }
                    CmpLogFlushPhaseStart(v21, 4);
                    if ( (v17 & 0x448) == 0x48 )
                    {
                      RtlMergeBitMaps(a1 + 1736, (unsigned int *)(a1 + 1688));
                      HvFreeDirtyData(a1);
                      v22 |= 4u;
                      HIDWORD(UserData_8[0]) = v22;
                    }
                    CmpLogFlushPhaseEnd(v26, 4, valid);
                    if ( (v17 & 0x20) != 0 )
                    {
                      v38 = LODWORD(UserData_8[1]) >> 2;
                      LOBYTE(v38) = ((__int64)UserData_8[1] & 4) != 0;
                      HvSwapLogFiles(a1, v38);
                      v22 |= 8u;
                      HIDWORD(UserData_8[0]) = v22;
                    }
                    if ( (v17 & 0x45) == 0x41 )
                    {
                      CmpLockRegistry();
                      HvLockHiveFlusherExclusive(a1);
                      v41 = (_KEVENT *)CmpReleaseWriteQueue(v40, (_QWORD *)(a1 + 4192));
                      v42 = -1073741823;
                      if ( (v22 & 2) != 0 )
                      {
                        v42 = valid;
                      }
                      CmpWakeWriteQueueWaiters(a1 + 4192, v41, v42);
                      v22 |= 0x10u;
                      HIDWORD(UserData_8[0]) = v22;
                      HvUnlockHiveFlusherExclusive(a1);
                      CmpUnlockRegistry();
                    }
                    HIDWORD(UserData_8[1]) = 5;
                    if ( (v17 & 0x40) != 0 )
                    {
                      CmpLogFlushPhaseStart(v27, 5);
                      valid = HvWriteHivePrimaryFile(a1, 1, v11);
                      CmpLogFlushPhaseEnd(v33, 5, valid);
                      if ( valid < 0 )
                      {
                        goto LABEL_48;
                      }
                      v22 |= 0x20u;
                      HIDWORD(UserData_8[0]) = v22;
                    }
                    HIDWORD(UserData_8[1]) = 6;
                    if ( (v17 & 0x100) != 0 )
                    {
                      CmpLogFlushPhaseStart(v27, 6);
                      valid = HvValidateOrInvalidatePrimaryFileHeader(a1, 1, 1, v11);
                      CmpLogFlushPhaseEnd(v32, 6, valid);
                      if ( valid < 0 )
                      {
                        goto LABEL_48;
                      }
                      v22 |= 0x20u;
                      HIDWORD(UserData_8[0]) = v22;
                      HvTruncateAllLogFilesIfRequired(a1);
                    }
                    if ( (v17 & 0x200) != 0 && (v22 & 0x20) == 0 )
                    {
                      CmpLogFlushPhaseStart(v27, 7);
                      if ( (int)CmpFileFlushAndPurge(a1, 0) >= 0 )
                      {
                        v22 |= 0x20u;
                        HIDWORD(UserData_8[0]) = v22;
                      }
                      CmpLogFlushPhaseEnd(v34, 7, (v22 & 0x20) == 0 ? 0xC0000001 : 0);
                    }
                    valid = 0;
                    HIDWORD(UserData_8[1]) = 8;
                  }
                }
LABEL_48:
                CmpLockRegistry();
                HvLockHiveFlusherExclusive(a1);
                if ( valid < 0 && (v17 & 0x80u) != 0 && (v22 & 1) == 0 )
                {
                  *(_DWORD *)(a1 + 4228) = v46;
                }
                if ( (v22 & 0x20) != 0 )
                {
                  *(_DWORD *)(a1 + 4224) |= 1u;
                  *(_DWORD *)(a1 + 4228) = 0;
                }
                if ( valid < 0 )
                {
                  if ( (v22 & 2) != 0 && (v17 & 0x400) != 0 )
                  {
                    *(_DWORD *)(a1 + 180) -= v48;
                    --*(_DWORD *)(a1 + 172);
                    v22 &= ~2u;
                    HIDWORD(UserData_8[0]) = v22;
                  }
                }
                else
                {
                  if ( (v17 & 0x800) != 0 )
                  {
                    LOWORD(v17) = UserData_8[0];
                    v20 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
                    *(_QWORD *)(a1 + 4144) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                           - SharedUserData.InterruptTimeBias;
                    if ( (v17 & 0x1000) == 0 )
                    {
                      CmpArmLazyWriter(1, 0LL, 0);
                    }
                    LOBYTE(v22) = BYTE4(UserData_8[0]);
                  }
                  if ( (v17 & 0x1000) != 0 )
                  {
                    CmpArmLazyWriter(1, 0LL, 1);
                  }
                }
                if ( (v17 & 0x40) != 0 )
                {
                  if ( valid >= 0 )
                  {
                    HvUnCOWReconciledPages(a1);
                    HvFreeUnreconciledData(a1);
                    if ( (v17 & 1) == 0 || (v22 & 0x10) != 0 )
                    {
                      v20 = *(unsigned int *)(a1 + 168);
                      if ( (unsigned int)(v20 - 4) <= 1 )
                      {
                        LOBYTE(v39) = HvpLogTypeToLogArrayIndex(5 - ((_DWORD)v20 != 4));
                        v20 = v39;
                        *(_BYTE *)(v39 + a1 + 192) = 0;
                      }
                    }
                    else
                    {
                      HvResetLogFileStatusAll(a1);
                      *(_DWORD *)(a1 + 180) = 0;
                      if ( HvIsCurrentLogSwappable(v35) )
                      {
                        HvSwapLogFiles(v20, 0LL);
                      }
                    }
                  }
                  else
                  {
                    HvFoldBackUnreconciledData(a1);
                  }
                }
                if ( (v17 & 0x110) != 0 )
                {
                  HvFreeUnreconciledData(a1);
                }
                if ( (v17 & 8) != 0 && (v22 & 4) == 0 )
                {
                  if ( (v22 & 2) != 0 )
                  {
                    if ( (v17 & 0x40) == 0 )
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
                v28 = 0LL;
                if ( (v17 & 1) != 0 && (v22 & 0x10) == 0 )
                {
                  v18 = 1;
                }
                if ( v18 )
                {
                  Event = (PRKEVENT)CmpReleaseWriteQueue(v20, (_QWORD *)(a1 + 4192));
                }
                if ( (v17 & 2) != 0 )
                {
                  v28 = (_KEVENT *)CmpReleaseWriteQueue(v20, (_QWORD *)(a1 + 4208));
                }
                HvUnlockHiveFlusherExclusive(a1);
                CmpUnlockRegistry();
                if ( v18 )
                {
                  if ( (v22 & 2) != 0 )
                  {
                    v29 = 0;
                  }
                  else
                  {
                    v29 = -1073741823;
                  }
                  CmpWakeWriteQueueWaiters(a1 + 4192, Event, v29);
                }
                if ( (v17 & 2) != 0 )
                {
                  if ( (v17 & 0x40) != 0 )
                  {
                    v13 = valid;
                  }
                  else
                  {
                    v13 = -1073741823;
                  }
                  CmpWakeWriteQueueWaiters(a1 + 4208, v28, v13);
                }
                goto LABEL_16;
              }
              v37 = v19 - 1;
              if ( !v37 )
              {
                valid = 0;
                LOBYTE(v22) = BYTE4(UserData_8[0]) | 2;
                HIDWORD(UserData_8[0]) |= 2u;
                goto LABEL_64;
              }
              valid = -1073741823;
              if ( v37 != 1 )
              {
                goto LABEL_32;
              }
            }
            LOBYTE(v22) = BYTE4(UserData_8[0]);
            goto LABEL_64;
          }
LABEL_86:
          CmpWaitOnHiveWriteQueue(a1, (ULONG_PTR)v30);
        }
      }
    }
    valid = -1073741811;
  }
LABEL_16:
  CmpTraceHiveFlushStop(valid);
  if ( (unsigned int)dword_140E09F68 > 4 )
  {
    v79 = 0;
    v55.Keyword = 0LL;
    v77 = &v48;
    *(_DWORD *)&v55.Level = 516;
    v73.Ptr = (ULONGLONG)off_140E09F70;
    LODWORD(v48) = valid;
    v78 = 4;
    *(_DWORD *)&v55.Id = 184549376;
    v73.Size = *(unsigned __int16 *)off_140E09F70;
    v74 = &byte_14005640F;
    v73.Reserved = 2;
    v75 = 23;
    v76 = 1;
    v50 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E09F88, &v55, 0LL, 0LL, 3u, &v73);
  }
  return (unsigned int)valid;
}
