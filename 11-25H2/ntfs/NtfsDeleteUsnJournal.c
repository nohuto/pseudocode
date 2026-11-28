/*
 * XREFs of NtfsDeleteUsnJournal @ 0x140120ED4
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x140003330 (NtfsSetCancelRoutine.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     NtfsClearCancelRoutine @ 0x14002AEF0 (NtfsClearCancelRoutine.c)
 *     NtfsSetVolumeInformationFlags @ 0x14003E844 (NtfsSetVolumeInformationFlags.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14004057C (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     McTemplateK0sjqzr2ii_EtwWriteTransfer @ 0x140055950 (McTemplateK0sjqzr2ii_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsTelemetryUsnDelete @ 0x14010190C (NtfsTelemetryUsnDelete.c)
 *     NtfsFlushVolume @ 0x14014FF48 (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsCloseAttributeSafe @ 0x140189E10 (NtOfsCloseAttributeSafe.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0388 (NtfsFillVcbVolumeGuid.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 *     NtfsPostSpecial @ 0x140281A9C (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // r13
  __int64 v4; // rsi
  int v5; // edi
  __int64 v6; // rbx
  _DWORD *v7; // r12
  __int64 v8; // rcx
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  unsigned __int16 *v11; // rbx
  int v12; // eax
  __int64 v14; // r14
  unsigned int *v15; // rbx
  __int64 v16; // r8
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  __int64 v20; // rcx
  struct _KEVENT *v21; // rax
  struct _KEVENT *v22; // rbx
  _LIST_ENTRY *v23; // rcx
  _LIST_ENTRY *Flink; // rax
  _QWORD *i; // rax
  _QWORD **v26; // r8
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rcx
  __int64 **v31; // rdx
  _QWORD *v32; // rax
  __int64 v33; // rcx
  _QWORD *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  PEPROCESS CurrentProcess; // r12
  int ActivityIdIrp; // eax
  _BYTE *v39; // rcx
  _OWORD *ActivityIdThread; // rax
  USHORT Length; // cx
  const GUID *v42; // rsi
  int v43; // edi
  const char *ProcessImageFileName; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  int v47; // edx
  unsigned __int64 v48; // rcx
  char v49; // [rsp+A0h] [rbp-D8h]
  char v50; // [rsp+A1h] [rbp-D7h]
  char v51; // [rsp+A2h] [rbp-D6h] BYREF
  char v52; // [rsp+A3h] [rbp-D5h]
  char v53; // [rsp+A4h] [rbp-D4h]
  unsigned int v54; // [rsp+A8h] [rbp-D0h]
  char v55; // [rsp+ACh] [rbp-CCh]
  __int64 v56; // [rsp+B0h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-B0h]
  __int64 v59; // [rsp+D0h] [rbp-A8h]
  __int64 v60; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-90h]
  struct _KEVENT *v63; // [rsp+F0h] [rbp-88h]
  __int128 v64; // [rsp+F8h] [rbp-80h] BYREF
  __int128 v65; // [rsp+108h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+118h] [rbp-60h] BYREF
  _BYTE v67[24]; // [rsp+128h] [rbp-50h] BYREF

  v2 = (unsigned __int64)a2;
  v59 = a1;
  v4 = 0LL;
  v5 = 0;
  v54 = 0;
  v56 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v61 = 0LL;
  v60 = 0LL;
  v55 = 0;
  v49 = 0;
  v58 = 0LL;
  v62 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v53 = 0;
  v52 = 0;
  v6 = a2[23];
  *(_DWORD *)(a1 + 12) |= 1u;
  v7 = (_DWORD *)a2[3];
  if ( !v7 )
  {
    v8 = a2[1];
    if ( !v8 )
    {
      v9 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B1534u);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741592, v2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823477;
      goto LABEL_156;
    }
    if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
      v7 = *(_DWORD **)(v8 + 24);
    else
      v7 = MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v7 )
    {
      v9 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2B152Eu);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741670, v2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823471;
LABEL_156:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
  }
  if ( *(_DWORD *)(v6 + 16) < 0x10u )
  {
    v9 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B153Au);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741592, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823483;
    goto LABEL_156;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), &v56, &DestinationString, &v61, &v60, 1);
  if ( *(_BYTE *)(v2 + 64) && (!v60 || !_bittest16((const signed __int16 *)(v60 + 104), 9u)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v11 = (unsigned __int16 *)(v60 + 16);
      if ( !v60 )
        v11 = 0LL;
      *(_QWORD *)&v67[8] = *(_QWORD *)(v56 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v11 >> 1, &usnsup_c5453, KeGetCurrentThread());
    }
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2B155Bu);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823516;
    goto LABEL_156;
  }
  v12 = v7[2];
  if ( !v12 )
  {
    NtfsExtendedCompleteRequestInternal(a1, v2, 0, v2 != 0, 1);
    return 0LL;
  }
  if ( (v12 & 0xFFFFFFFC) == 0 )
  {
    v14 = v56;
    v15 = (unsigned int *)(v56 + 4);
    if ( (*(_DWORD *)(v56 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2B1571u);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823538;
      goto LABEL_156;
    }
    *(_OWORD *)v67 = *(_OWORD *)v7;
    NtfsAcquireCheckpointSynchronization(a1, v56, 18);
    v50 = 1;
    LOBYTE(v16) = 1;
    NtfsAcquireExclusiveVcb(a1, v14, v16);
    v55 = 1;
    v64 = *(_OWORD *)(v14 + 1896);
    v65 = *(_OWORD *)(v14 + 1912);
    v17 = *v15;
    if ( (*v15 & 1) == 0 )
    {
      v5 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_45:
        v54 = v5;
        v14 = v56;
LABEL_112:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, v14, (__int64 *)v67, (__int64 *)&v64, v53, v52, v5);
        if ( v49 != (_BYTE)v4 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
        if ( v58 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v58 + 184), 0);
        NtfsReleaseVcb(a1, v14);
        if ( v50 != (_BYTE)v4 )
          NtfsReleaseCheckpointSynchronization(v35, v14, 18);
        if ( v5 >= 0 )
        {
          memset(v67, 0, sizeof(v67));
          v51 = v4;
          DestinationString = 0LL;
          CurrentProcess = IoGetCurrentProcess();
          if ( v5 == 259 || !v2 )
          {
            ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v36);
            if ( ActivityIdThread )
            {
              *(_OWORD *)&v67[8] = *ActivityIdThread;
              *(_QWORD *)v67 = &v67[8];
            }
            else
            {
              *(_QWORD *)v67 = v4;
            }
          }
          else
          {
            ActivityIdIrp = IoGetActivityIdIrp(v2, &v67[8]);
            v39 = &v67[8];
            if ( ActivityIdIrp < 0 )
              v39 = (_BYTE *)v4;
            *(_QWORD *)v67 = v39;
          }
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v14 + 2160))
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v14 + 2160)) )
          {
            NtfsFillVcbVolumeGuid(a1);
          }
          NtfsRepairGetVolumeId(a1, v14, 0, (unsigned int)&DestinationString, (__int64)&v51);
          Length = DestinationString.Length;
          if ( !DestinationString.Length )
          {
            RtlInitUnicodeString(&DestinationString, L"??");
            Length = DestinationString.Length;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          {
            v42 = *(const GUID **)v67;
            v43 = Length >> 1;
            ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
            McTemplateK0sjqzr2ii_EtwWriteTransfer(
              v46,
              v45,
              v42,
              ProcessImageFileName,
              v14 + 7824,
              v43,
              (__int64)DestinationString.Buffer,
              v65,
              v62);
            v4 = 0LL;
          }
          if ( v51 != (_BYTE)v4 )
            RtlFreeUnicodeString(&DestinationString);
        }
        v9 = v54;
        if ( NtfsStatusDebugFlags
          && v54
          && v54 != 294
          && v54 - 298 > 1
          && v54 < 0xFFFFFFED
          && v54 != -1073741802
          && v54 + 2147483643 > 1
          && v54 != -1073741807
          && v54 != 259
          && v54 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v54, 0x2B1760u);
        }
        v47 = v4;
        v48 = v2;
        if ( v9 == 259 )
        {
          v48 = v4;
          v2 = v4;
        }
        LOBYTE(v47) = (v9 & 0x80000000) == 0;
        NtfsExtendedCompleteRequestInternal(a1, v2, v9, v48 != 0, v47);
        return v9;
      }
      v18 = 2823591;
LABEL_44:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v18);
      goto LABEL_45;
    }
    if ( (v7[2] & 1) != 0 )
    {
      if ( (v17 & 0x100000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_51:
          v5 = -1073741129;
          goto LABEL_45;
        }
        v19 = 2823619;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, v19);
        goto LABEL_51;
      }
      if ( *(int *)(v14 + 24) < 0 && *(_BYTE *)(v2 + 64) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_51;
        v19 = 2823631;
        goto LABEL_50;
      }
      if ( (v17 & 0x200000) != 0 || *(_QWORD *)(v14 + 40) )
      {
        v4 = *(_QWORD *)(v14 + 40);
        if ( v4 && *(_QWORD *)v7 != *(_QWORD *)(v14 + 1912) )
        {
          v4 = 0LL;
          v5 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_45;
          v18 = 2823651;
          goto LABEL_44;
        }
        NtfsSetVolumeInformationFlags(a1, v14, 0x10u, 0x10u, 1, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        ClearFlagInterlocked(v15, 0x80000);
        NtfsFlushVolume(a1);
        v58 = v4;
        if ( v4 )
        {
          NtfsAcquireExclusiveScbEx(a1, v4, 0);
          v62 = *(_QWORD *)(v4 + 32);
        }
        SetFlagInterlocked(v15, 0x100000u);
        *(_WORD *)(v14 + 2148) = 0;
        *(_DWORD *)(v14 + 2144) = 0;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 8032), 1u);
        *(_DWORD *)(v14 + 8008) &= ~1u;
        *(_QWORD *)(v14 + 8016) = 0LL;
        *(_QWORD *)(v14 + 8024) = 0LL;
        ExReleaseResourceLite((PERESOURCE)(v14 + 8032));
        *(_WORD *)(v14 + 2150) = 0;
        *(_DWORD *)(v14 + 2152) = 0;
        *(_QWORD *)(v14 + 40) = 0LL;
        if ( v4 )
        {
          IoStatus = 0LL;
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 288) + 16LL), 0LL, 0, &IoStatus);
          NtfsPurgeCacheSection(a1, v4, 0LL, 0LL, 0);
          *(_DWORD *)(v4 + 512) &= ~1u;
          *(_QWORD *)(v4 + 464) = 0LL;
          v5 = v54;
          v14 = v56;
        }
        *(_QWORD *)(v14 + 1952) = 0LL;
        *(_QWORD *)(v14 + 1944) = 0LL;
        NtfsReleaseCheckpointSynchronization(v20, v14, 18);
        v50 = 0;
        if ( v4 )
        {
          FsRtlAcquireHeaderMutex(v4 + 120, v4 + 160);
          v21 = (struct _KEVENT *)(v4 + 592);
          v22 = *(struct _KEVENT **)(v4 + 592);
          while ( v22 != v21 )
          {
            v63 = *(struct _KEVENT **)&v22->Header.Lock;
            if ( NtfsClearCancelRoutine(*(_QWORD *)&v22[2].Header.Lock) )
            {
              if ( (HIDWORD(v22[2].Header.WaitListHead.Blink) & 1) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v4 + 212));
                v23 = *(_LIST_ENTRY **)&v22->Header.Lock;
                Flink = v22->Header.WaitListHead.Flink;
                if ( *(struct _KEVENT **)(*(_QWORD *)&v22->Header.Lock + 8LL) != v22
                  || (struct _KEVENT *)Flink->Flink != v22 )
                {
                  __fastfail(3u);
                }
                Flink->Flink = v23;
                v23->Blink = Flink;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B1665u);
                NtfsExtendedCompleteRequestInternal(
                  0LL,
                  *(_QWORD *)&v22[2].Header.Lock,
                  -1073741129,
                  *(_QWORD *)&v22[2].Header.Lock != 0LL,
                  0);
                if ( a1 && *(_QWORD *)(a1 + 104) == *(_QWORD *)&v22[2].Header.Lock )
                  *(_QWORD *)(a1 + 104) = 0LL;
                *(_QWORD *)&v22[2].Header.Lock = 0LL;
                ExFreePoolWithTag(v22, 0);
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B166Fu);
                LODWORD(v22[2].Header.WaitListHead.Blink) = -1073741129;
                KeSetEvent(v22 + 1, 0, 0);
              }
              v14 = v56;
              v5 = v54;
            }
            v22 = v63;
            v21 = (struct _KEVENT *)(v4 + 592);
          }
          FsRtlReleaseHeaderMutex(v4 + 120, v4 + 160);
          ExAcquireFastMutex((PFAST_MUTEX)(v14 + 1992));
          for ( i = *(_QWORD **)(v14 + 1976); ; i = *v26 )
          {
            v26 = (_QWORD **)(v14 + 1976);
            if ( *v26 == v26 )
              break;
            v27 = *i;
            v28 = (_QWORD *)i[1];
            if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v28 != i )
              __fastfail(3u);
            *v28 = v27;
            *(_QWORD *)(v27 + 8) = v28;
            *i = 0LL;
            v29 = i - 2;
            v30 = *v29;
            if ( *v29 )
            {
              v31 = (__int64 **)v29[1];
              if ( *(__int64 **)(v30 + 8) != v29 || *v31 != v29 )
                __fastfail(3u);
              *v31 = (__int64 *)v30;
              *(_QWORD *)(v30 + 8) = v31;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v14 + 1992));
          NtOfsCloseAttributeSafe(a1, v4);
          v4 = 0LL;
          v58 = 0LL;
        }
        v53 = 1;
        if ( (v7[2] & 2) != 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
          v49 = 1;
        }
        NtfsPostSpecial(a1, v14, (unsigned int)NtfsDeleteUsnSpecial, v14 + 2144, 13);
      }
    }
    if ( (*(_DWORD *)(v14 + 4) & 0x100000) != 0 && (v7[2] & 2) != 0 )
    {
      if ( v49 == (_BYTE)v4 )
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
      v5 = 259;
      v54 = 259;
      if ( NtfsSetCancelRoutine(v2, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
      {
        v32 = (_QWORD *)(v2 + 168);
        v14 = v56;
        v33 = v56 + 1960;
        v34 = *(_QWORD **)(v56 + 1968);
        if ( *v34 != v56 + 1960 )
          __fastfail(3u);
        *v32 = v33;
        *(_QWORD *)(v2 + 176) = v34;
        *v34 = v32;
        *(_QWORD *)(v33 + 8) = v32;
        v52 = 1;
      }
      else
      {
        v5 = -1073741536;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2B16D3u);
        v54 = -1073741536;
        v14 = v56;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
      v49 = v4;
    }
    goto LABEL_112;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2B156Bu);
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B156Cu);
  return 3221225485LL;
}
