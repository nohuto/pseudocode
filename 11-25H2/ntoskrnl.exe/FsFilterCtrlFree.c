/*
 * XREFs of FsFilterCtrlFree
 * Callers:
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlQueryOpen
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     FsRtlReleaseFileForModWrite
 * Callees:
 *     ExFreePoolWithTag
 *     KeSetEvent
 */

void __fastcall FsFilterCtrlFree(__int64 a1)
{
  int v1; // eax
  __int16 *v3; // r9
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  v1 = *(_DWORD *)(a1 + 64);
  if ( (v1 & 1) != 0 )
  {
    v3 = 0LL;
    if ( (v1 & 2) == 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 80), 'gmSF');
      return;
    }
    v4 = *(unsigned __int8 *)(a1 + 4) - 250;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
      {
        goto LABEL_11;
      }
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( !v7 )
        {
          goto LABEL_11;
        }
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 != 1 )
          {
LABEL_13:
            *(_QWORD *)(*(_QWORD *)(a1 + 80) - 8LL) = 0LL;
            KeSetEvent((PRKEVENT)v3, 0, 0);
            return;
          }
LABEL_11:
          v3 = &AcquireOpsEvent;
          goto LABEL_13;
        }
      }
    }
    v3 = &ReleaseOpsEvent;
    goto LABEL_13;
  }
}
