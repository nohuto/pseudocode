/*
 * XREFs of NtfsPreProcessIo
 * Callers:
 *     NtfsMultipleAsync
 *     NtfsNonCachedIo
 *     NtfsReadBootSector
 *     NtfsSingleAsync
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall NtfsPreProcessIo(__int64 a1, _IRP *a2, unsigned int a3))()
{
  char v4; // r9
  signed __int32 v5; // r8d
  __int64 (__fastcall *result)(); // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v8; // r8
  void *v9; // rcx

  v4 = *(_BYTE *)(a1 + 12) & 1;
  v5 = 0;
  if ( a3 )
  {
    if ( !v4 )
    {
      v5 = _InterlockedExchangeAdd((volatile signed __int32 *)&a2->AssociatedIrp, a3);
LABEL_3:
      result = (__int64 (__fastcall *)())a2->Tail.Overlay.CurrentStackLocation;
      *((_BYTE *)result + 3) |= 1u;
      if ( v5 )
      {
        return result;
      }
      goto LABEL_4;
    }
    a2->AssociatedIrp.IrpCount = a3;
  }
  else if ( !v4 )
  {
    goto LABEL_3;
  }
LABEL_4:
  if ( a3 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
  }
  v8 = a2->Tail.Overlay.CurrentStackLocation;
  result = (__int64 (__fastcall *)())NtfsMasterIrpSyncCompletionRoutine;
  v9 = *(void **)(a1 + 200);
  if ( !v4 )
  {
    result = (__int64 (__fastcall *)())NtfsMasterIrpAsyncCompletionRoutine;
  }
  v8[-1].Context = v9;
  v8[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)result;
  v8[-1].Control = -32;
  if ( a3 )
  {
    --a2->CurrentLocation;
    --a2->Tail.Overlay.CurrentStackLocation;
  }
  return result;
}
