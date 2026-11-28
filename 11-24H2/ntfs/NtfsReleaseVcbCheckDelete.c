/*
 * XREFs of NtfsReleaseVcbCheckDelete @ 0x1400129F4
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x140011FEC (NtfsVerifyVolumeRequest.c)
 *     NtfsRestartUsnJournalWorker @ 0x140122B80 (NtfsRestartUsnJournalWorker.c)
 *     NtfsCommonClose @ 0x14018B580 (NtfsCommonClose.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246F20 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFsdPnp @ 0x1402686C0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x140268914 (NtfsCommonPnp.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1402A4FF0 (NtfsResetVolsnapBehaviorForVolume.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsScheduleCheckpointAllVolumes @ 0x140012FB0 (NtfsScheduleCheckpointAllVolumes.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140031344 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsBugcheckExceptionFilter @ 0x14004D5E0 (NtfsBugcheckExceptionFilter.c)
 *     NtfsDeleteVcb @ 0x14017E220 (NtfsDeleteVcb.c)
 *     NtfsShutdownVolume @ 0x140228254 (NtfsShutdownVolume.c)
 *     NtfsInitializeVcbPlaceholder @ 0x140269EF8 (NtfsInitializeVcbPlaceholder.c)
 */

char __fastcall NtfsReleaseVcbCheckDelete(unsigned int *a1, __int64 a2)
{
  unsigned int *v2; // rdi
  char v3; // r15
  int v4; // eax
  int v5; // esi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  int v13; // ecx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  char v22; // [rsp+30h] [rbp-58h]
  __int128 v23; // [rsp+40h] [rbp-48h] BYREF
  _QWORD *v24; // [rsp+50h] [rbp-38h]
  __int64 v25; // [rsp+98h] [rbp+10h] BYREF
  UCHAR Irql; // [rsp+A0h] [rbp+18h] BYREF
  char v27; // [rsp+A8h] [rbp+20h]

  v25 = a2;
  v2 = a1;
  v23 = 0LL;
  v24 = 0LL;
  v3 = 1;
  v22 = 0;
  v4 = *(_DWORD *)(a2 + 4);
  if ( (v4 & 0x800) != 0 && !*(_DWORD *)(a2 + 260) && !*(_DWORD *)(a2 + 284) )
  {
    Irql = 0;
    if ( (v4 & 0x400) != 0 && *(_QWORD *)(a2 + 248) )
    {
      IoAcquireVpbSpinLock(&Irql);
      v5 = *(_DWORD *)(*(_QWORD *)(v25 + 248) + 28LL);
      IoReleaseVpbSpinLock(Irql);
      a2 = v25;
    }
    else
    {
      v5 = 0;
    }
    LODWORD(a1) = 0;
    if ( *(_QWORD *)(a2 + 216) )
      LODWORD(a1) = (*(_BYTE *)(a2 + 572) & 8) == 0;
    if ( (_DWORD)a1 == v5 )
    {
      a1 = (unsigned int *)(a2 + 4);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000) == 0 )
      {
        if ( (v2[3] & 1) == 0 )
        {
          SetFlagInterlocked(a1, 0x40000000u);
          a2 = v25;
          goto LABEL_43;
        }
        if ( (*a1 & 0x2000) == 0 )
          _InterlockedOr((volatile signed __int32 *)a1, 0x2000u);
        _InterlockedAdd((volatile signed __int32 *)(v25 + 284), 1u);
        NtfsReleaseVcb(v2, v25);
        v3 = 0;
        v27 = 0;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v6 = v25;
        v7 = (_QWORD *)(v25 + 8);
        if ( (_QWORD *)*v7 == v7 )
        {
          v8 = (_QWORD *)qword_140099640;
          if ( *(__int64 **)qword_140099640 != &qword_140099638 )
            goto LABEL_15;
          *v7 = &qword_140099638;
          v7[1] = v8;
          *v8 = v7;
          qword_140099640 = (__int64)v7;
          v6 = v25;
        }
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v6 + 2160)) )
        {
          ExReleaseResourceLite(&Resource);
          ClearFlagInterlocked(v25 + 4, 0x2000LL);
        }
        else
        {
          NtfsInitializeVcbPlaceholder(&v23);
          v9 = v25 + 8;
          v10 = *(_QWORD **)(v25 + 16);
          if ( *v10 != v25 + 8 )
            goto LABEL_15;
          *((_QWORD *)&v23 + 1) = v25 + 8;
          v24 = v10;
          *v10 = (char *)&v23 + 8;
          *(_QWORD *)(v9 + 8) = (char *)&v23 + 8;
          v11 = *(_QWORD *)(v25 + 8);
          v12 = *(_QWORD **)(v25 + 16);
          if ( *(_QWORD *)(v11 + 8) != v25 + 8 || *v12 != v25 + 8 )
            goto LABEL_15;
          *v12 = v11;
          *(_QWORD *)(v11 + 8) = v12;
          ExReleaseResourceLite(&Resource);
          if ( (unsigned __int8)NtfsDeleteVcb(v2, &v25) )
          {
            ExAcquireResourceExclusiveLite(&Resource, 1u);
            v14 = *((_QWORD *)&v23 + 1);
            v15 = v24;
            if ( *(__int128 **)(*((_QWORD *)&v23 + 1) + 8LL) == (__int128 *)((char *)&v23 + 8)
              && (__int128 *)*v24 == (__int128 *)((char *)&v23 + 8) )
            {
              *v24 = *((_QWORD *)&v23 + 1);
              *(_QWORD *)(v14 + 8) = v15;
              ExReleaseResourceLite(&Resource);
              if ( (v2[4] & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800000000LL) != 0 )
              {
                McTemplateU0pp_EtwWriteTransfer(a1, &resrcsup_c1649, v25, v2);
              }
              v22 = 1;
              goto LABEL_40;
            }
LABEL_39:
            __fastfail(3u);
          }
          if ( (v2[4] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800000000LL) != 0 )
          {
            McTemplateU0ppp_EtwWriteTransfer(v13, (unsigned int)&resrcsup_c1596, v25, *(_QWORD *)(v25 + 216), (char)v2);
          }
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          if ( (dword_1400999B8 & 0x1000) != 0 && (*(_DWORD *)(v25 + 4) & 0x20) == 0 )
          {
            ExReleaseResourceLite(&Resource);
            NtfsShutdownVolume((_DWORD)v2);
            ExAcquireResourceExclusiveLite(&Resource, 1u);
          }
          v16 = (_QWORD *)(v25 + 8);
          v17 = *((_QWORD *)&v23 + 1);
          if ( *(__int128 **)(*((_QWORD *)&v23 + 1) + 8LL) != (__int128 *)((char *)&v23 + 8) )
            goto LABEL_39;
          *v16 = *((_QWORD *)&v23 + 1);
          v16[1] = (char *)&v23 + 8;
          *(_QWORD *)(v17 + 8) = v16;
          *((_QWORD *)&v23 + 1) = v16;
          v18 = v24;
          if ( (__int128 *)v16[1] != (__int128 *)((char *)&v23 + 8)
            || (__int128 *)*v24 != (__int128 *)((char *)&v23 + 8) )
          {
            goto LABEL_39;
          }
          *v24 = v16;
          v16[1] = v18;
          ClearFlagInterlocked(v25 + 4, 0x2000LL);
          NtfsScheduleCheckpointAllVolumes();
          ExReleaseResourceLite(&Resource);
        }
LABEL_40:
        if ( !v22 )
          _InterlockedDecrement((volatile signed __int32 *)(v25 + 284));
        a2 = v25;
      }
    }
  }
LABEL_43:
  if ( v3 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    {
      NtfsReleaseVcb(v2, a2);
      return v22;
    }
    if ( (!v2 || (v2[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800000000LL) != 0 )
    {
      McTemplateU0ppp_EtwWriteTransfer((_DWORD)a1, (unsigned int)&resrcsup_c1704, a2, *(_QWORD *)(a2 + 216), (char)v2);
      a2 = v25;
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 284), 1u);
    NtfsReleaseVcb(v2, v25);
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v20 = (_QWORD *)(v25 + 8);
    if ( (_QWORD *)*v20 != v20 )
      goto LABEL_51;
    v21 = (_QWORD *)qword_140099640;
    if ( *(__int64 **)qword_140099640 == &qword_140099638 )
    {
      *v20 = &qword_140099638;
      v20[1] = v21;
      *v21 = v20;
      qword_140099640 = (__int64)v20;
LABEL_51:
      ExReleaseResourceLite(&Resource);
      _InterlockedDecrement((volatile signed __int32 *)(v25 + 284));
      NtfsScheduleCheckpointAllVolumes();
      return v22;
    }
LABEL_15:
    __fastfail(3u);
  }
  return v22;
}
