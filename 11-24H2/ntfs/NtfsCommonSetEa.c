/*
 * XREFs of NtfsCommonSetEa @ 0x1402ABE70
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x14016BA60 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x140019440 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     Feature_3680488762__private_IsEnabledDeviceUsageNoInline @ 0x14003F4EC (Feature_3680488762__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_2152709432__private_IsEnabledDeviceUsageNoInline @ 0x14003F754 (Feature_2152709432__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_1705918778__private_IsEnabledDeviceUsageNoInline @ 0x140047F40 (Feature_1705918778__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsMapExistingEas @ 0x140137D70 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140163E08 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsTelemetryEA @ 0x140232480 (NtfsTelemetryEA.c)
 *     NtfsReplaceFileEas @ 0x140243498 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x140243CE0 (NtfsBuildEaList.c)
 */

__int64 __fastcall NtfsCommonSetEa(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // r13
  unsigned __int16 *v5; // r12
  __int64 v6; // r15
  int v7; // eax
  __int64 v8; // rax
  unsigned int v9; // edi
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  __int64 v12; // rdi
  SIZE_T v13; // r15
  _FILE_FULL_EA_INFORMATION *v14; // r13
  int v15; // edi
  unsigned int v16; // r8d
  char v17; // cl
  unsigned int v18; // r15d
  const void *v19; // rdi
  PFILE_FULL_EA_INFORMATION v20; // rdi
  __int64 v21; // r12
  __int64 NextEntryOffset; // rax
  unsigned int v23; // eax
  __int64 v24; // r15
  unsigned int v25; // r8d
  PVOID v26; // rcx
  NTSTATUS v28; // [rsp+50h] [rbp-108h]
  int v29[2]; // [rsp+58h] [rbp-100h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+60h] [rbp-F8h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+70h] [rbp-E8h]
  PVOID Bcb; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int v33; // [rsp+80h] [rbp-D8h]
  PVOID P; // [rsp+88h] [rbp-D0h]
  PFILE_FULL_EA_INFORMATION v35; // [rsp+90h] [rbp-C8h]
  __int64 v36; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-B8h] BYREF
  PVOID v38; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v39; // [rsp+B0h] [rbp-A8h]
  __int64 v40; // [rsp+B8h] [rbp-A0h]
  _QWORD v41[19]; // [rsp+C0h] [rbp-98h] BYREF
  unsigned __int64 ErrorOffset; // [rsp+168h] [rbp+10h] BYREF
  __int64 v43; // [rsp+170h] [rbp+18h] BYREF
  int v44; // [rsp+178h] [rbp+20h] BYREF

  ErrorOffset = a2;
  v4 = a2;
  v39 = a2;
  v36 = 0LL;
  *(_QWORD *)v29 = 0LL;
  v43 = 0LL;
  v37 = 0LL;
  v5 = 0LL;
  P = 0LL;
  v44 = 0;
  *(_OWORD *)NumberOfBytes = 0LL;
  EaBuffer = 0LL;
  Bcb = 0LL;
  memset(v41, 0, 0x58uLL);
  v6 = *(_QWORD *)(v4 + 184);
  v40 = v6;
  v7 = NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), &v36, v29, &v43, &v37, 1);
  *(_QWORD *)(v4 + 56) = 0LL;
  *(_DWORD *)(v4 + 48) = 0;
  if ( v37 && (*(_DWORD *)(v37 + 4) & 2) != 0 && (unsigned int)(v7 - 2) <= 1 )
  {
    v8 = *(_QWORD *)(v37 + 80);
    if ( v8 && *(_QWORD *)(v8 + 56) )
    {
      v9 = -1073741745;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xE0283u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_11;
      v10 = 918153;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(a1, v9, v10);
LABEL_11:
      NtfsExtendedCompleteRequestInternal(a1, a2, v9, a2 != 0, 0);
      return v9;
    }
    if ( (*(_DWORD *)(v36 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xE0293u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_11;
      v10 = 918164;
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      v9 = NtfsPostRequest((char *)a1, a2, 1, 0);
      if ( NtfsStatusDebugFlags
        && v9
        && v9 != 294
        && v9 - 298 > 1
        && v9 < 0xFFFFFFED
        && v9 != -1073741802
        && v9 + 2147483643 > 1
        && v9 != -1073741807
        && v9 != 259
        && v9 != -1073741608 )
      {
        v11 = 918175;
LABEL_116:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v11);
        return v9;
      }
      return v9;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v12 = v43;
    NtfsAcquireFcbWithPaging(a1, *(__int64 *)v29, v43, 8);
    v38 = 0LL;
    v13 = *(unsigned int *)(v6 + 8);
    EaBuffer = 0LL;
    if ( (*(_DWORD *)(v12 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xE02C6u);
      v28 = -1073741202;
LABEL_94:
      if ( EaBuffer )
        ExFreePoolWithTag(EaBuffer, 0);
      v26 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsCleanupAttributeContext((__int64)v26, v41);
      if ( P )
        ExFreePoolWithTag(P, 0);
      v9 = v28;
      if ( NtfsStatusDebugFlags
        && v28
        && v28 != 294
        && (unsigned int)(v28 - 298) > 1
        && (unsigned int)v28 < 0xFFFFFFED
        && v28 != -1073741802
        && (unsigned int)(v28 + 2147483643) > 1
        && v28 != -1073741807
        && v28 != 259
        && v28 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v28, 0xE041Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v28, v4 != 0, v28 >= 0);
      return v9;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v29 + 4LL) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xE02D0u);
      v28 = -1073741533;
      goto LABEL_94;
    }
    v14 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
    v38 = v14;
    if ( (_DWORD)v13 && *(_BYTE *)(a2 + 64) )
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v13, 0x4546744Eu);
      memmove(P, v14, v13);
      v14 = (_FILE_FULL_EA_INFORMATION *)P;
      v38 = P;
    }
    LODWORD(ErrorOffset) = 0;
    v28 = IoCheckEaBufferValidity(v14, v13, (PULONG)&ErrorOffset);
    if ( v28 < 0 )
    {
      *(_QWORD *)(a2 + 56) = (unsigned int)ErrorOffset;
      v15 = v28;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v28 >= 0xFFFFFFED
        || v28 == -1073741802
        || (unsigned int)(v28 + 2147483643) <= 1
        || v28 == -1073741807
        || v28 == -1073741608 )
      {
        goto LABEL_91;
      }
      v16 = 918272;
      goto LABEL_49;
    }
    if ( NtfsLookupInFileRecord(
           a1,
           *(__int64 *)v29,
           (_DWORD *)(*(_QWORD *)v29 + 8LL),
           208,
           0LL,
           0LL,
           0,
           0LL,
           0,
           (__int64)v41) )
    {
      v17 = 1;
      v5 = (unsigned __int16 *)(v41[0] + *(unsigned __int16 *)(v41[0] + 20LL));
    }
    else
    {
      v17 = 0;
    }
    if ( v17 )
    {
      v35 = 0LL;
      LODWORD(v43) = 0;
      v18 = 0;
      v33 = 0;
      LODWORD(NumberOfBytes[0]) = *v5;
      WORD2(NumberOfBytes[0]) = v5[1];
      LODWORD(NumberOfBytes[1]) = *((_DWORD *)v5 + 1);
      v19 = (const void *)NtfsMapExistingEas(a1, *(__int64 *)v29, (__int64)&Bcb, (__int64)&NumberOfBytes[1] + 4);
      if ( (unsigned int)Feature_3680488762__private_IsEnabledDeviceUsageNoInline()
        && LODWORD(NumberOfBytes[1]) > HIDWORD(NumberOfBytes[1]) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE033Fu);
        NtfsRaiseStatusInternal(a1, -1073741741, 0, v29[0], 918335LL);
      }
      if ( (unsigned int)Feature_1705918778__private_IsEnabledDeviceUsageNoInline() && HIDWORD(NumberOfBytes[1]) < 8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE0347u);
        NtfsRaiseStatusInternal(a1, -1073741741, 0, v29[0], 918343LL);
      }
      EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag(
                                              (POOL_TYPE)(PoolType | 0x10),
                                              HIDWORD(NumberOfBytes[1]),
                                              0x4546744Eu);
      memmove(EaBuffer, v19, HIDWORD(NumberOfBytes[1]));
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v20 = EaBuffer;
      v35 = EaBuffer;
      if ( (unsigned int)Feature_2152709432__private_IsEnabledDeviceUsageNoInline() )
      {
        while ( 1 )
        {
          LODWORD(v21) = v20->NextEntryOffset;
          if ( !v20->NextEntryOffset || (unsigned int)v21 >= HIDWORD(NumberOfBytes[1]) - v18 )
            break;
          if ( (unsigned int)Feature_1705918778__private_IsEnabledDeviceUsageNoInline()
            && v20->NextEntryOffset > HIDWORD(NumberOfBytes[1]) - v18 - 8 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE0374u);
            NtfsRaiseStatusInternal(a1, -1073741741, 0, v29[0], 918388LL);
          }
          NextEntryOffset = v20->NextEntryOffset;
          v18 += NextEntryOffset;
          v33 = v18;
          v20 = (PFILE_FULL_EA_INFORMATION)((char *)v20 + NextEntryOffset);
          v35 = v20;
        }
      }
      else
      {
        while ( 1 )
        {
          v21 = v20->NextEntryOffset;
          if ( !(_DWORD)v21 )
            break;
          v23 = v21 + v18;
          v18 = v23;
          if ( v23 >= HIDWORD(NumberOfBytes[1]) )
            break;
          v33 = v23;
          v20 = (PFILE_FULL_EA_INFORMATION)((char *)v20 + v21);
          v35 = v20;
        }
      }
      v20->NextEntryOffset = 0;
      v28 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes[1]), (PULONG)&v43);
      v20->NextEntryOffset = v21;
      if ( v28 < 0 )
      {
        v15 = v28;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v28 >= 0xFFFFFFED
          || v28 == -1073741802
          || (unsigned int)(v28 + 2147483643) <= 1
          || v28 == -1073741807
          || v28 == -1073741608 )
        {
          goto LABEL_91;
        }
        v16 = 918425;
LABEL_49:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
LABEL_91:
        NtfsCleanupTransaction(a1, v15, 0);
        if ( v15 >= 0 )
          NtfsUpdateFileTimestampsForChange(*(__int64 *)v29, v37, 0x400000u);
        v4 = v39;
        goto LABEL_94;
      }
    }
    else
    {
      LODWORD(NumberOfBytes[0]) = 0;
      WORD2(NumberOfBytes[0]) = 0;
      NumberOfBytes[1] = 0LL;
      EaBuffer = 0LL;
    }
    v24 = v36;
    v15 = NtfsBuildEaList(
            a1,
            v36,
            (__int64)NumberOfBytes,
            (__int64)v14,
            *(_BYTE *)(v40 + 1) == 4,
            (_QWORD *)(a2 + 56),
            &v44);
    v28 = v15;
    if ( v15 < 0 )
      goto LABEL_91;
    if ( (v44 & 6) != 0 && (*(_DWORD *)(*(_QWORD *)v29 + 4LL) & 0x20100) != 0 )
    {
      v15 = -1073741401;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_84:
        v28 = v15;
        goto LABEL_91;
      }
      v25 = 918469;
    }
    else
    {
      if ( (v44 & 4) == 0 || (*(_DWORD *)(*(_QWORD *)v29 + 176LL) & 0x10000000) == 0 )
      {
        NtfsReplaceFileEas((_DWORD *)a1, *(__int64 *)v29, (int *)NumberOfBytes, v44);
        *(_QWORD *)(a2 + 56) = 0LL;
        v15 = 0;
        v28 = 0;
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryEA(v24, 1u);
        goto LABEL_91;
      }
      v15 = -1073740676;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_84;
      v25 = 918480;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v15, v25);
    goto LABEL_84;
  }
  v9 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xE0276u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 918135;
    goto LABEL_116;
  }
  return v9;
}
