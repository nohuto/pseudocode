/*
 * XREFs of NtfsCommonSetEa
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     Feature_1705918778__private_IsEnabledDeviceUsageNoInline
 *     Feature_2152709432__private_IsEnabledDeviceUsageNoInline
 *     Feature_3680488762__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsBuildEaList
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapExistingEas
 *     NtfsMapUserBuffer
 *     NtfsPostRequest
 *     NtfsRaiseStatusInternal
 *     NtfsReplaceFileEas
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryEA
 *     NtfsTelemetryGuard
 *     NtfsUpdateFileTimestampsForChange
 */

__int64 __fastcall NtfsCommonSetEa(__int64 a1, PIRP Irp)
{
  PIRP v4; // r13
  unsigned __int16 *v5; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rax
  unsigned int v10; // edi
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  __int64 v13; // rdi
  SIZE_T Length; // r15
  _FILE_FULL_EA_INFORMATION *v15; // r13
  int v16; // edi
  unsigned int v17; // r8d
  char v18; // cl
  unsigned int v19; // r15d
  PVOID v20; // rdi
  PFILE_FULL_EA_INFORMATION v21; // rdi
  __int64 v22; // r12
  __int64 NextEntryOffset; // rax
  unsigned int v24; // eax
  __int64 v25; // r15
  unsigned int v26; // r8d
  PVOID v27; // rcx
  NTSTATUS v29; // [rsp+50h] [rbp-108h]
  int v30[2]; // [rsp+58h] [rbp-100h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+60h] [rbp-F8h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+70h] [rbp-E8h]
  PVOID Bcb; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int v34; // [rsp+80h] [rbp-D8h]
  PVOID P; // [rsp+88h] [rbp-D0h]
  PFILE_FULL_EA_INFORMATION v36; // [rsp+90h] [rbp-C8h]
  __int64 v37; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-B8h] BYREF
  PVOID v39; // [rsp+A8h] [rbp-B0h]
  PIRP v40; // [rsp+B0h] [rbp-A8h]
  _IO_STACK_LOCATION *v41; // [rsp+B8h] [rbp-A0h]
  _QWORD v42[19]; // [rsp+C0h] [rbp-98h] BYREF
  PIRP ErrorOffset; // [rsp+168h] [rbp+10h] BYREF
  __int64 v44; // [rsp+170h] [rbp+18h] BYREF
  int v45; // [rsp+178h] [rbp+20h] BYREF

  ErrorOffset = Irp;
  v4 = Irp;
  v40 = Irp;
  v37 = 0LL;
  *(_QWORD *)v30 = 0LL;
  v44 = 0LL;
  v38 = 0LL;
  v5 = 0LL;
  P = 0LL;
  v45 = 0;
  *(_OWORD *)NumberOfBytes = 0LL;
  EaBuffer = 0LL;
  Bcb = 0LL;
  memset(v42, 0, 0x58uLL);
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  v41 = CurrentStackLocation;
  v7 = NtfsDecodeFileObject(a1, (__int64)CurrentStackLocation->FileObject, &v37, v30, &v44, &v38, 1);
  v4->IoStatus.Information = 0LL;
  v4->IoStatus.Status = 0;
  if ( v38 && (*(_DWORD *)(v38 + 4) & 2) != 0 && (unsigned int)(v7 - 2) <= 1 )
  {
    v9 = *(_QWORD *)(v38 + 80);
    if ( v9 && *(_QWORD *)(v9 + 56) )
    {
      v10 = -1073741745;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xE0283u);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_11;
      }
      v11 = 918153;
LABEL_10:
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v10, v11);
LABEL_11:
      NtfsExtendedCompleteRequestInternal(a1, Irp, v10, Irp != 0LL, 0);
      return v10;
    }
    if ( (*(_DWORD *)(v37 + 4) & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xE0293u);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_11;
      }
      v11 = 918164;
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      LOBYTE(v8) = 1;
      v10 = NtfsPostRequest((char *)a1, Irp, v8, 0);
      if ( NtfsStatusDebugFlags
        && v10
        && v10 != 294
        && v10 - 298 > 1
        && v10 < 0xFFFFFFED
        && v10 != -1073741802
        && v10 + 2147483643 > 1
        && v10 != -1073741807
        && v10 != 259
        && v10 != -1073741608 )
      {
        v12 = 918175;
LABEL_116:
        NtfsStatusTraceAndDebugInternal(0LL, v10, v12);
        return v10;
      }
      return v10;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v13 = v44;
    NtfsAcquireFcbWithPaging(a1, *(__int64 *)v30, v44, 8);
    v39 = 0LL;
    Length = CurrentStackLocation->Parameters.Read.Length;
    EaBuffer = 0LL;
    if ( (*(_DWORD *)(v13 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xE02C6u);
      }
      v29 = STATUS_VOLUME_DISMOUNTED;
LABEL_94:
      if ( EaBuffer )
      {
        ExFreePoolWithTag(EaBuffer, 0);
      }
      v27 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsCleanupAttributeContext((__int64)v27, v42);
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v10 = v29;
      if ( NtfsStatusDebugFlags
        && v29
        && v29 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
        && (unsigned int)(v29 - 298) > 1
        && (unsigned int)v29 < 0xFFFFFFED
        && v29 != STATUS_MORE_PROCESSING_REQUIRED
        && (unsigned int)(v29 + 2147483643) > 1
        && v29 != STATUS_END_OF_FILE
        && v29 != STATUS_PENDING
        && v29 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v29, 0xE041Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, v29, v4 != 0LL, v29 >= 0);
      return v10;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v30 + 4LL) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xE02D0u);
      }
      v29 = STATUS_FILE_DELETED;
      goto LABEL_94;
    }
    v15 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer((__int64)Irp, 16);
    v39 = v15;
    if ( (_DWORD)Length && Irp->RequestorMode )
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 'EFtN');
      memmove(P, v15, Length);
      v15 = (_FILE_FULL_EA_INFORMATION *)P;
      v39 = P;
    }
    LODWORD(ErrorOffset) = 0;
    v29 = IoCheckEaBufferValidity(v15, Length, (PULONG)&ErrorOffset);
    if ( v29 < 0 )
    {
      Irp->IoStatus.Information = (unsigned int)ErrorOffset;
      v16 = v29;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v29 >= 0xFFFFFFED
        || v29 == STATUS_MORE_PROCESSING_REQUIRED
        || (unsigned int)(v29 + 2147483643) <= 1
        || v29 == STATUS_END_OF_FILE
        || v29 == STATUS_CANT_WAIT )
      {
        goto LABEL_91;
      }
      v17 = 918272;
      goto LABEL_49;
    }
    if ( NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           *(__int64 *)v30,
           (_DWORD *)(*(_QWORD *)v30 + 8LL),
           208LL,
           0LL,
           0LL,
           0,
           0LL,
           0,
           (__int64)v42) )
    {
      v18 = 1;
      v5 = (unsigned __int16 *)(v42[0] + *(unsigned __int16 *)(v42[0] + 20LL));
    }
    else
    {
      v18 = 0;
    }
    if ( v18 )
    {
      v36 = 0LL;
      LODWORD(v44) = 0;
      v19 = 0;
      v34 = 0;
      LODWORD(NumberOfBytes[0]) = *v5;
      WORD2(NumberOfBytes[0]) = v5[1];
      LODWORD(NumberOfBytes[1]) = *((_DWORD *)v5 + 1);
      v20 = NtfsMapExistingEas((_LIST_ENTRY *)a1, *(__int64 *)v30, &Bcb, (_DWORD *)&NumberOfBytes[1] + 1);
      if ( (unsigned int)Feature_3680488762__private_IsEnabledDeviceUsageNoInline()
        && LODWORD(NumberOfBytes[1]) > HIDWORD(NumberOfBytes[1]) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000053, 0xE033Fu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000053, 0LL, *(__int64 *)v30, 918335LL);
      }
      if ( (unsigned int)Feature_1705918778__private_IsEnabledDeviceUsageNoInline() && HIDWORD(NumberOfBytes[1]) < 8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000053, 0xE0347u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000053, 0LL, *(__int64 *)v30, 918343LL);
      }
      EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag(
                                              (POOL_TYPE)(PoolType | 0x10),
                                              HIDWORD(NumberOfBytes[1]),
                                              'EFtN');
      memmove(EaBuffer, v20, HIDWORD(NumberOfBytes[1]));
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v21 = EaBuffer;
      v36 = EaBuffer;
      if ( (unsigned int)Feature_2152709432__private_IsEnabledDeviceUsageNoInline() )
      {
        while ( 1 )
        {
          LODWORD(v22) = v21->NextEntryOffset;
          if ( !v21->NextEntryOffset || (unsigned int)v22 >= HIDWORD(NumberOfBytes[1]) - v19 )
          {
            break;
          }
          if ( (unsigned int)Feature_1705918778__private_IsEnabledDeviceUsageNoInline()
            && v21->NextEntryOffset > HIDWORD(NumberOfBytes[1]) - v19 - 8 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000053, 0xE0374u);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000053, 0LL, *(__int64 *)v30, 918388LL);
          }
          NextEntryOffset = v21->NextEntryOffset;
          v19 += NextEntryOffset;
          v34 = v19;
          v21 = (PFILE_FULL_EA_INFORMATION)((char *)v21 + NextEntryOffset);
          v36 = v21;
        }
      }
      else
      {
        while ( 1 )
        {
          v22 = v21->NextEntryOffset;
          if ( !(_DWORD)v22 )
          {
            break;
          }
          v24 = v22 + v19;
          v19 = v24;
          if ( v24 >= HIDWORD(NumberOfBytes[1]) )
          {
            break;
          }
          v34 = v24;
          v21 = (PFILE_FULL_EA_INFORMATION)((char *)v21 + v22);
          v36 = v21;
        }
      }
      v21->NextEntryOffset = 0;
      v29 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes[1]), (PULONG)&v44);
      v21->NextEntryOffset = v22;
      if ( v29 < 0 )
      {
        v16 = v29;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v29 >= 0xFFFFFFED
          || v29 == STATUS_MORE_PROCESSING_REQUIRED
          || (unsigned int)(v29 + 2147483643) <= 1
          || v29 == STATUS_END_OF_FILE
          || v29 == STATUS_CANT_WAIT )
        {
          goto LABEL_91;
        }
        v17 = 918425;
LABEL_49:
        NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
LABEL_91:
        NtfsCleanupTransaction(a1, v16, 0);
        if ( v16 >= 0 )
        {
          NtfsUpdateFileTimestampsForChange(*(__int64 *)v30, v38, 0x400000u);
        }
        v4 = v40;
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
    v25 = v37;
    v16 = NtfsBuildEaList(
            (_LIST_ENTRY *)a1,
            v37,
            (__int64)NumberOfBytes,
            (__int64)v15,
            v41->MinorFunction == 4,
            &Irp->IoStatus.Information,
            &v45);
    v29 = v16;
    if ( v16 < 0 )
    {
      goto LABEL_91;
    }
    if ( (v45 & 6) != 0 && (*(_DWORD *)(*(_QWORD *)v30 + 4LL) & 0x20100) != 0 )
    {
      v16 = -1073741401;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_84:
        v29 = v16;
        goto LABEL_91;
      }
      v26 = 918469;
    }
    else
    {
      if ( (v45 & 4) == 0 || (*(_DWORD *)(*(_QWORD *)v30 + 176LL) & 0x10000000) == 0 )
      {
        NtfsReplaceFileEas((_LIST_ENTRY *)a1, *(__int64 *)v30, (int *)NumberOfBytes, v45);
        Irp->IoStatus.Information = 0LL;
        v16 = 0;
        v29 = 0;
        if ( NtfsTelemetryGuard(0x200u) )
        {
          NtfsTelemetryEA(v25, 1u);
        }
        goto LABEL_91;
      }
      v16 = -1073740676;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_84;
      }
      v26 = 918480;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v16, v26);
    goto LABEL_84;
  }
  v10 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xE0276u);
  }
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 918135;
    goto LABEL_116;
  }
  return v10;
}
