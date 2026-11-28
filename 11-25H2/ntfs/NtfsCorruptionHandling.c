/*
 * XREFs of NtfsCorruptionHandling @ 0x140266F80
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsForceProactiveScan @ 0x1400B83F8 (NtfsForceProactiveScan.c)
 *     NtfsCorruptLogPeekRecord @ 0x1400C7C20 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1400C7F34 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C8274 (NtfsCorruptLogPutRecord.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1400CB234 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceFullChkdsk @ 0x1400CB504 (NtfsForceFullChkdsk.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1400CB99C (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSetSpotVerifyTimer @ 0x1400CC9B0 (NtfsSetSpotVerifyTimer.c)
 *     NtfsTriggerSpotVerify @ 0x1400CD0C8 (NtfsTriggerSpotVerify.c)
 *     NtfsUntriggerProactiveScan @ 0x1400CD274 (NtfsUntriggerProactiveScan.c)
 *     NtfsQueryVolumeCorruptionState @ 0x14019D47C (NtfsQueryVolumeCorruptionState.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1402A3BDC (NtfsSendGlobalCorruptionActionEvent.c)
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // r13
  __int64 v6; // rsi
  __int64 v7; // r13
  __int64 v8; // rsi
  int v9; // eax
  int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // esi
  unsigned int v14; // r8d
  __int64 v15; // r15
  unsigned int v16; // edx
  int v17; // ecx
  __int64 v18; // r12
  unsigned __int64 v19; // r13
  unsigned int v20; // r8d
  __int64 v21; // rcx
  bool v22; // zf
  unsigned int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // r12d
  unsigned int v28; // eax
  __int64 v29; // r13
  unsigned int v30; // r10d
  int v31; // r8d
  unsigned int v32; // r9d
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // r9d
  __int64 v37; // rdx
  __int64 v38; // rax
  unsigned int v39; // ecx
  __int64 v40; // rax
  int v42; // r9d
  __int64 v43; // rax
  unsigned __int16 v44; // cx
  unsigned int VolumeCorruptionState; // [rsp+50h] [rbp-88h]
  char v46; // [rsp+54h] [rbp-84h]
  char v47; // [rsp+55h] [rbp-83h]
  char v48; // [rsp+56h] [rbp-82h]
  char v49; // [rsp+57h] [rbp-81h]
  unsigned int v50; // [rsp+60h] [rbp-78h] BYREF
  __int64 v51; // [rsp+68h] [rbp-70h]
  __int64 v52; // [rsp+70h] [rbp-68h] BYREF
  __int64 v53; // [rsp+78h] [rbp-60h]
  int v54; // [rsp+80h] [rbp-58h] BYREF
  int v55; // [rsp+84h] [rbp-54h]
  _QWORD *v56; // [rsp+88h] [rbp-50h]
  __int64 v57; // [rsp+90h] [rbp-48h]
  __int64 v59; // [rsp+F0h] [rbp+18h] BYREF
  int v60; // [rsp+F8h] [rbp+20h] BYREF

  v56 = a2;
  v52 = 0LL;
  v60 = 0;
  LOBYTE(v59) = 0;
  VolumeCorruptionState = 0;
  v4 = a2[23];
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v51 = v8;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v7 )
      v10 = *(unsigned __int8 *)(v7 + 88);
    else
      v10 = 5;
  }
  else
  {
    v8 = 0LL;
    v51 = 0LL;
    v7 = 0LL;
    v10 = 1;
  }
  if ( v10 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1277F6u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1210359;
LABEL_212:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v11);
    return 3221225485LL;
  }
  if ( !v7 || !_bittest16((const signed __int16 *)(v7 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v7 )
        v42 = *(unsigned __int16 *)(v7 + 104);
      else
        v42 = 0;
      v43 = *(_QWORD *)(v8 + 248);
      v44 = *(_WORD *)(v43 + 6);
      if ( v44 > 0x40u || (v44 & 1) != 0 )
        v44 = 0;
      v57 = v43 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v44 >> 1,
        &fsctrl_c30721,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v44 >> 1,
        v43 + 32,
        v42);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12780Cu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1210381;
    goto LABEL_228;
  }
  v12 = *(_DWORD *)(v4 + 16);
  if ( v12 >= 0x20 )
  {
    v50 = *(_DWORD *)(v4 + 8);
    if ( v50 < 0x18 )
    {
      v13 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x127824u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v14 = 1210405;
      goto LABEL_228;
    }
    v15 = a2[3];
    v16 = *(_DWORD *)(v15 + 4);
    if ( v16 < 0x20 || v16 > v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127835u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v11 = 1210422;
      goto LABEL_212;
    }
    v17 = *(_DWORD *)(v15 + 8);
    if ( v17 )
    {
      if ( v17 != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12784Au);
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v11 = 1210443;
        goto LABEL_212;
      }
      v4 = *(_QWORD *)(v8 + 184);
      v53 = v4;
      v18 = v8 + 7136;
    }
    else
    {
      v53 = *(_QWORD *)(v8 + 176);
      v18 = v8 + 7064;
      LOBYTE(v59) = (*(_BYTE *)(v15 + 12) & 1) == 0;
    }
    switch ( *(_DWORD *)v15 )
    {
      case 0:
        v49 = 0;
        NtfsAcquireSharedVcb(a1, v8, 1);
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v8 + 6800), 1u);
          v49 = 1;
          *(_DWORD *)v15 = 64;
          v39 = v50;
          v40 = v50;
          if ( v50 > 0x40 )
            v40 = 64LL;
          v19 = (unsigned __int64)a2;
          a2[7] = v40;
          *(_QWORD *)(v15 + 4) = 0LL;
          *(_QWORD *)(v15 + 12) = *(_QWORD *)(v18 + 56);
          *(_DWORD *)(v15 + 20) = *(_DWORD *)(v8 + 7048);
          if ( v39 >= *(_DWORD *)v15 )
          {
            *(_OWORD *)(v15 + 24) = *(_OWORD *)(v18 + 32);
            *(_OWORD *)(v15 + 40) = *(_OWORD *)(v18 + 48);
            *(_QWORD *)(v15 + 56) = *(_QWORD *)(v18 + 64);
          }
          else
          {
            VolumeCorruptionState = -2147483643;
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127860u);
          VolumeCorruptionState = -1073741202;
          v19 = (unsigned __int64)a2;
        }
        if ( v49 )
          ExReleaseResourceLite((PERESOURCE)(v8 + 6800));
        NtfsReleaseVcb(a1, v8);
        goto LABEL_196;
      case 1:
        v29 = v15 + 32;
        v50 = v16 - 32;
        v54 = 0;
        if ( (dword_140099978 & 0x400000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12789Au);
          NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221225485LL;
          v11 = 1210523;
          goto LABEL_212;
        }
        if ( (*(_BYTE *)(v15 + 12) & 2) == 0 && !NtfsIsCorruptionRecordWellFormed(v15 + 32, &v50, &v54) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1278A5u);
          NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221225485LL;
          v11 = 1210534;
          goto LABEL_212;
        }
        NtfsAcquireSharedVcb(a1, v8, 1);
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v53, (int)v15 + 32, v50, &v52, &v60);
          if ( (VolumeCorruptionState & 0x80000000) == 0 && (_BYTE)v59 )
          {
            v30 = dword_1400997E8;
            v55 = dword_1400997E8;
            if ( (*(_BYTE *)(v15 + 12) & 2) == 0 )
            {
              v31 = *(_DWORD *)(v15 + 60);
              v32 = *(_DWORD *)(v15 + 36);
              v33 = (unsigned int)(v31 + 24);
              if ( v32 < v31 + 28 || (v34 = 1LL, v32 < v31 + (unsigned int)*(unsigned __int16 *)(v33 + v29 + 2) + 24) )
                v34 = 0LL;
              if ( !v34 )
                goto LABEL_161;
              v35 = v29 + (unsigned int)v33;
              while ( 1 )
              {
                v59 = v35;
                if ( !v35 )
                  break;
                if ( *(_WORD *)v35 == 1 && !*(_DWORD *)(v35 + 4) )
                {
                  v30 = *(_DWORD *)(v35 + 8);
                  v55 = v30;
                  break;
                }
                v36 = *(_DWORD *)(v15 + 36);
                v37 = (unsigned int)v35 + *(unsigned __int16 *)(v35 + 2) - (_DWORD)v29;
                if ( v36 < (int)v37 + 4
                  || (v38 = 1LL,
                      v36 < (unsigned int)v35
                          + *(unsigned __int16 *)(v35 + 2)
                          + *(unsigned __int16 *)(v37 + v29 + 2)
                          - (_DWORD)v29) )
                {
                  v38 = 0LL;
                }
                v35 = v37 + v29;
                if ( !v38 )
LABEL_161:
                  v35 = 0LL;
              }
            }
            VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v8, v30);
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1278B1u);
          VolumeCorruptionState = -1073741202;
        }
        NtfsReleaseVcb(a1, v8);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x1278E9u);
        }
        *(_QWORD *)(v15 + 4) = 0LL;
        *(_QWORD *)(v15 + 24) = 0LL;
        *(_QWORD *)(v15 + 32) = 0LL;
        *(_DWORD *)(v15 + 40) = 0;
        *(_QWORD *)(v15 + 12) = v52;
        *(_DWORD *)(v15 + 20) = v60;
        *(_DWORD *)v15 = 44;
        v19 = (unsigned __int64)a2;
        a2[7] = 44LL;
        goto LABEL_196;
      case 2:
        LODWORD(v59) = 0;
        NtfsAcquireSharedVcb(a1, v8, 1);
        v52 = *(_QWORD *)(v15 + 24);
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          v27 = v50;
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(a1, v53, (UCHAR *)v15, v50, (__int64)&v59, (__int64)&v52);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127907u);
          VolumeCorruptionState = -1073741202;
          v27 = v50;
        }
        NtfsReleaseVcb(a1, v8);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x12791Cu);
        }
        v28 = v59 + 24;
        *(_DWORD *)v15 = v59 + 24;
        if ( v28 < v27 )
          v27 = v28;
        v19 = (unsigned __int64)a2;
        a2[7] = v27;
        *(_QWORD *)(v15 + 4) = 0LL;
        *(_QWORD *)(v15 + 12) = v52;
        *(_DWORD *)(v15 + 20) = 0;
        goto LABEL_196;
      case 3:
        NtfsAcquireSharedVcb(a1, v8, 1);
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v53,
                                    *(_DWORD *)(v15 + 20),
                                    0x10000000,
                                    *(_QWORD *)(v15 + 24),
                                    &v60);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127936u);
          VolumeCorruptionState = -1073741202;
        }
        NtfsReleaseVcb(a1, v8);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x12794Cu);
        }
        *(_OWORD *)v15 = 0LL;
        *(_OWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 32) = 0LL;
        *(_DWORD *)(v15 + 40) = 0;
        *(_DWORD *)v15 = 44;
        v19 = (unsigned __int64)a2;
        a2[7] = 44LL;
        *(_DWORD *)(v15 + 20) = v60;
        goto LABEL_196;
      case 0x80:
        v19 = (unsigned __int64)a2;
        VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2, v4);
LABEL_196:
        v13 = VolumeCorruptionState;
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 0x127A6Du);
        }
        NtfsExtendedCompleteRequestInternal(
          a1,
          v19,
          VolumeCorruptionState,
          v56 != 0LL,
          (VolumeCorruptionState & 0x80000000) == 0);
        return v13;
      case 0x100:
        v48 = 0;
        v47 = 0;
        if ( (*(_DWORD *)(v7 + 4) & 0x400) != 0 )
          goto LABEL_48;
        NtfsAcquireSharedVcb(a1, v8, 1);
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 6800), 1u);
          v48 = 1;
          if ( (*(_DWORD *)(v8 + 6904) & 2) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000080F, 0x127980u);
            VolumeCorruptionState = -1073739761;
          }
          else
          {
            ExAcquireResourceExclusiveLite(&stru_140099680, 1u);
            v47 = 1;
            SetFlagInterlocked((unsigned int *)(v7 + 4), 0x400u);
            *(_DWORD *)(v8 + 6904) |= 2u;
            *(_QWORD *)(v8 + 6928) = IoGetCurrentProcess();
            if ( ++dword_140099710 == 1 )
              NtfsSendGlobalCorruptionActionEvent(v25, v24, v26);
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127972u);
          VolumeCorruptionState = -1073741202;
        }
        if ( v47 )
          ExReleaseResourceLite(&stru_140099680);
        v22 = v48 == 0;
        break;
      case 0x101:
        if ( v16 >= 0x24 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x400) == 0 )
          {
            v23 = *(_DWORD *)(v15 + 32);
            if ( !v23 )
              v23 = dword_1400997E8;
            NtfsSetSpotVerifyTimer((unsigned int)(*(_DWORD *)v15 - 257), v8, v23, 0, 1);
            goto LABEL_48;
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_77;
          v20 = 1210835;
          goto LABEL_76;
        }
        if ( NtfsStatusDebugFlags )
        {
          v20 = 1210824;
          goto LABEL_76;
        }
LABEL_77:
        VolumeCorruptionState = -1073741811;
LABEL_48:
        v19 = (unsigned __int64)a2;
        goto LABEL_196;
      case 0x102:
        v46 = 0;
        if ( v16 < 0x24 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v20 = 1210867;
LABEL_76:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
            goto LABEL_77;
          }
          goto LABEL_77;
        }
        NtfsAcquireSharedVcb(a1, v8, 1);
        if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 6800), 1u);
          v46 = 1;
          v21 = *(unsigned int *)(v8 + 6908);
          if ( (*(_DWORD *)(v7 + 4) & 0x400) != 0 )
          {
            if ( (v21 & 4) != 0 )
            {
              NtfsUntriggerProactiveScan(a1, v8, 0LL);
              VolumeCorruptionState = NtfsForceFullChkdsk(a1, 0x804u, 1210910, *(_DWORD *)(v15 + 32));
            }
          }
          else if ( (v21 & 8) != 0 )
          {
            NtfsCancelSpotVerifyTimer(v21, v8);
            VolumeCorruptionState = NtfsForceProactiveScan(a1, 0x800u, 1210940, *(_DWORD *)(v15 + 32));
            NtfsCorruptLogPurgeRecords(a1, *(_QWORD *)(v8 + 176), 4u, *(_DWORD *)(v15 + 32), 0xFFFFFFFFFFFFFFFFuLL, 0LL);
          }
          if ( NtfsStatusDebugFlags
            && VolumeCorruptionState
            && VolumeCorruptionState != 294
            && VolumeCorruptionState - 298 > 1
            && VolumeCorruptionState < 0xFFFFFFED
            && VolumeCorruptionState != -1073741802
            && VolumeCorruptionState + 2147483643 > 1
            && VolumeCorruptionState != -1073741807
            && VolumeCorruptionState != 259
            && VolumeCorruptionState != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127A52u);
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1279FEu);
          VolumeCorruptionState = -1073741202;
        }
        v22 = v46 == 0;
        break;
      default:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x127A68u);
        VolumeCorruptionState = -1073741808;
        goto LABEL_48;
    }
    if ( !v22 )
      ExReleaseResourceLite((PERESOURCE)(v8 + 6800));
    NtfsReleaseVcb(a1, v8);
    goto LABEL_48;
  }
  v13 = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x127818u);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
    return v13;
  v14 = 1210393;
LABEL_228:
  NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
  return v13;
}
