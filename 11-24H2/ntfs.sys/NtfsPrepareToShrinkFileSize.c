/*
 * XREFs of NtfsPrepareToShrinkFileSize
 * Callers:
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCreateInternalAttributeStream
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 NtfsPrepareToShrinkFileSize(__int64 a1, __int64 a2, __int64 a3, ...)
{
  bool v3; // zf
  __int64 v6; // rcx
  char v8; // r9
  _FILE_OBJECT *v9; // rcx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-18h] BYREF
  int Buffer; // [rsp+70h] [rbp+18h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+78h] [rbp+20h] BYREF
  va_list NewFileSizea; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(NewFileSizea, a3);
  NewFileSize.QuadPart = va_arg(va1, _QWORD);
  Buffer = 0;
  v3 = *(_DWORD *)(a3 + 216) == 0;
  IoStatus = 0LL;
  if ( !v3 )
  {
    v10 = -1073740747;
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 998654;
    goto LABEL_13;
  }
  if ( !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(a2 + 40), (PLARGE_INTEGER)NewFileSizea)
    || (v6 = *(_QWORD *)(a3 + 528)) != 0
    && (*(_DWORD *)(a1 + 428) & 0x80008) == 0
    && (v12 = *(_QWORD *)(v6 + 112)) != 0
    && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v12 + 16LL), (PLARGE_INTEGER)NewFileSizea) )
  {
    v10 = -1073741245;
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 998690;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) && NewFileSize.QuadPart % 4096 )
  {
    if ( !*(_QWORD *)(a3 + 280) )
    {
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, (__int64)L"24", 0LL);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    v8 = *(_BYTE *)(a1 + 12);
    v9 = *(_FILE_OBJECT **)(a3 + 280);
    NewFileSize.QuadPart &= 0xFFFFFFFFFFFFF000uLL;
    if ( !CcCopyReadEx(v9, (PLARGE_INTEGER)NewFileSizea, 1u, v8 & 1, &Buffer, &IoStatus, 0LL) )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 998736LL);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
  }
  return 0LL;
}
