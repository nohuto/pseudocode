/*
 * XREFs of NtfsMasterIrpSyncCompletionRoutine @ 0x140027850
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1400279E0 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsGetVcbFromDeviceObject @ 0x14003C188 (NtfsGetVcbFromDeviceObject.c)
 *     NtfsIoFailurePostFileObjectError @ 0x14003D5FC (NtfsIoFailurePostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpSyncCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rsi
  int v5; // edx
  NTSTATUS v8; // ecx
  int VcbFromDeviceObject; // eax
  int v11; // r8d
  signed int v12; // r14d

  v3 = *(_BYTE **)(a2 + 184);
  v5 = *(_DWORD *)(a2 + 48);
  if ( v5 == -1073741670 && (*(_DWORD *)a3 & 2) != 0 && *v3 == 3 )
    ++NtfsFailedHandedOffPagingReads;
  if ( *(_QWORD *)(a3 + 32) && *v3 == 3 && (v5 >= 1073741836 || (unsigned int)v5 <= 0x40000009) )
  {
    v12 = NtfsCopyAlignedMdlDataForRead();
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741802
        && v12 != -1073741807
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v12, 0xC3DBCu);
      }
      *(_DWORD *)(a2 + 48) = v12;
    }
  }
  v8 = *(_DWORD *)(a2 + 48);
  if ( (v8 <= -1 || (unsigned int)(v8 - 1073741834) <= 1)
    && (unsigned __int8)(*v3 - 3) <= 1u
    && !FsRtlIsTotalDeviceFailure(v8)
    && *(_DWORD *)(a2 + 48) != -2147483626
    && !*(_DWORD *)(a2 + 24) )
  {
    VcbFromDeviceObject = NtfsGetVcbFromDeviceObject(a1);
    NtfsIoFailurePostFileObjectError(VcbFromDeviceObject, a2, *(_QWORD *)(a3 + 88), 0, 0LL, v11);
  }
  KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
  return 3221225494LL;
}
