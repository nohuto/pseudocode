/*
 * XREFs of NtfsCreateUsnJournal @ 0x140283D14
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsReleaseAllResources @ 0x140013050 (NtfsReleaseAllResources.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x1400459B0 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateK0sjqzr2iii_EtwWriteTransfer @ 0x140049964 (McTemplateK0sjqzr2iii_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0468 (NtfsFillVcbVolumeGuid.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 *     NtfsInitializeUsnJournal @ 0x1402A61F4 (NtfsInitializeUsnJournal.c)
 */

__int64 __fastcall NtfsCreateUsnJournal(_DWORD *a1, unsigned __int64 a2)
{
  int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // r9d
  __int64 v12; // rax
  unsigned __int16 v13; // cx
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  int v17; // eax
  volatile void *v18; // rcx
  char v19; // si
  __int64 v20; // rcx
  PEPROCESS CurrentProcess; // r12
  int ActivityIdIrp; // eax
  _BYTE *v23; // rcx
  _OWORD *ActivityIdThread; // rax
  USHORT Length; // cx
  const GUID *v26; // rsi
  int v27; // edi
  const char *ProcessImageFileName; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  _BYTE v31[3]; // [rsp+51h] [rbp-C7h] BYREF
  unsigned int v32; // [rsp+54h] [rbp-C4h]
  _DWORD *v33; // [rsp+58h] [rbp-C0h]
  __int64 v34; // [rsp+60h] [rbp-B8h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+78h] [rbp-A0h]
  __int64 v37; // [rsp+80h] [rbp-98h]
  __int64 v38; // [rsp+88h] [rbp-90h]
  __int64 v39; // [rsp+90h] [rbp-88h]
  __int64 v40; // [rsp+98h] [rbp-80h]
  __int64 v41; // [rsp+A0h] [rbp-78h]
  unsigned __int64 v42; // [rsp+A8h] [rbp-70h]
  __int64 v43; // [rsp+B0h] [rbp-68h]
  _BYTE v44[24]; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v45[2]; // [rsp+D0h] [rbp-48h] BYREF

  v33 = a1;
  *(_QWORD *)&DestinationString.Length = a2;
  v42 = a2;
  v4 = 0;
  v32 = 0;
  *(_OWORD *)v45 = 0LL;
  a1[3] |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    v34 = v9;
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 0LL);
  }
  else
  {
    v9 = 0LL;
    v34 = 0LL;
    v8 = 0LL;
  }
  if ( *(_BYTE *)(a2 + 64) && (!v8 || !_bittest16((const signed __int16 *)(v8 + 104), 9u)) )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v8 )
        v11 = *(unsigned __int16 *)(v8 + 104);
      else
        v11 = 0;
      v12 = *(_QWORD *)(v9 + 248);
      v13 = *(_WORD *)(v12 + 6);
      if ( v13 > 0x40u || (v13 & 1) != 0 )
        v13 = 0;
      v43 = v12 + 32;
      McTemplateU0ppwwdd_EtwWriteTransfer(
        v13 >> 1,
        &fsctrl_c10205,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v13 >> 1,
        v12 + 32,
        v11,
        *(char *)(a2 + 64));
    }
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x1227E9u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189866;
    goto LABEL_24;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v14 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x1227EFu);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189872;
    goto LABEL_24;
  }
  if ( !*(_QWORD *)(v9 + 96) )
  {
    v14 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000029C, 0x1227F5u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741156, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189878;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(v5 + 16) < 0x10u )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1227FEu);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189887;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  NtfsAcquireExclusiveVcb((__int64)a1, v9, 1);
  v17 = *(_DWORD *)(v9 + 4);
  if ( (v17 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x12280Fu);
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1189903LL);
  }
  if ( (v17 & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B7, 0x122818u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1189912LL);
  }
  if ( *(int *)(v9 + 24) < 0 && *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B7, 0x122823u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1189923LL);
  }
  v18 = *(volatile void **)(v5 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v18, *(unsigned int *)(v5 + 16), 4u);
  }
  else if ( v18 != (volatile void *)(((unsigned __int64)v18 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v4 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122835u);
    v32 = -1073741592;
    goto LABEL_52;
  }
  *(_OWORD *)v45 = *(_OWORD *)*(_QWORD *)(v5 + 32);
LABEL_52:
  NtfsInitializeUsnJournal((int)a1, (__int64)v45);
  v37 = *(_QWORD *)(v9 + 1896);
  v39 = v37;
  v36 = *(_QWORD *)(v9 + 1904);
  v40 = v36;
  v38 = *(_QWORD *)(v9 + 1912);
  v41 = v38;
  NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsReleaseAllResources((__int64)a1);
  NtfsReleaseVcb((__int64)a1, v9);
  v19 = 0;
  a1[3] |= 0x10000u;
  do
  {
    if ( (v4 == -1073741432 || v4 == -1073741608) && v19 )
    {
      NtfsReleaseVcb((__int64)a1, v9);
      v19 = 0;
    }
    if ( v4 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull((__int64)a1);
    }
    else if ( v4 != -1073741608 )
    {
      goto LABEL_62;
    }
    if ( a1 )
      NtfsPreRequestProcessingExtend((__int64)a1, (unsigned int)v4);
LABEL_62:
    if ( !v19 )
    {
      NtfsAcquireExclusiveVcb((__int64)a1, v9, 1);
      v19 = 1;
    }
    v4 = NtfsFlushVolume(a1, v9, 0x20u);
    v32 = v4;
  }
  while ( v4 == -1073741432 || v4 == -1073741608 );
  a1[3] &= ~0x10000u;
  NtfsReleaseVcb((__int64)a1, v9);
  if ( v4 >= 0 )
  {
    memset(v44, 0, sizeof(v44));
    v31[0] = 0;
    DestinationString = 0LL;
    CurrentProcess = IoGetCurrentProcess();
    if ( v4 == 259 || !a2 )
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v20);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v44[8] = *ActivityIdThread;
        *(_QWORD *)v44 = &v44[8];
      }
      else
      {
        *(_QWORD *)v44 = 0LL;
      }
    }
    else
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, &v44[8]);
      v23 = &v44[8];
      if ( ActivityIdIrp < 0 )
        v23 = 0LL;
      *(_QWORD *)v44 = v23;
    }
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v9 + 2160))
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
    {
      NtfsFillVcbVolumeGuid((__int64)a1);
    }
    NtfsRepairGetVolumeId((__int64)a1, v9, 0, (__int64)&DestinationString, v31);
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
    {
      RtlInitUnicodeString(&DestinationString, L"??");
      Length = DestinationString.Length;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    {
      v26 = *(const GUID **)v44;
      v27 = Length >> 1;
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
      McTemplateK0sjqzr2iii_EtwWriteTransfer(
        v30,
        v29,
        v26,
        ProcessImageFileName,
        v9 + 7824,
        v27,
        (__int64)DestinationString.Buffer,
        v38,
        v37,
        v36);
    }
    if ( v31[0] )
      RtlFreeUnicodeString(&DestinationString);
  }
  v14 = v32;
  if ( NtfsStatusDebugFlags
    && v32
    && v32 != 294
    && v32 - 298 > 1
    && v32 < 0xFFFFFFED
    && v32 != -1073741802
    && v32 + 2147483643 > 1
    && v32 != -1073741807
    && v32 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, v32, 0x1228E6u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v14, v42 != 0, (v14 & 0x80000000) == 0);
  return v14;
}
