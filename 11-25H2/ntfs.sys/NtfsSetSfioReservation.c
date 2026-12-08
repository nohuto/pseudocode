/*
 * XREFs of NtfsSetSfioReservation
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     NtfsCallStorageDriver
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsSetSfioReservation(
        __int64 a1,
        _IRP *a2,
        _FILE_OBJECT *a3,
        __int64 a4,
        PLARGE_INTEGER a5,
        __int64 a6)
{
  _IRP *MasterIrp; // r14
  _OWORD *PoolWithTag; // rsi
  int v13; // edx
  ULONG v14; // ecx
  _KEVENT *v15; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IO_STACK_LOCATION *v17; // rcx
  int Status; // edi
  NTSTATUS v19; // [rsp+40h] [rbp-48h] BYREF
  NTSTATUS v20; // [rsp+44h] [rbp-44h]
  PVOID v21; // [rsp+48h] [rbp-40h]
  _KEVENT *v22; // [rsp+50h] [rbp-38h]
  char v24; // [rsp+98h] [rbp+10h]

  v19 = 0;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length >= 0x14 )
  {
    if ( (a5[25].LowPart & 8) != 0 || (a5[57].QuadPart & 0x80FF00000000LL) != 0 || (a3->Flags & 0x4008) != 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF52E9u);
      }
      return 3221225659LL;
    }
    else
    {
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      PoolWithTag = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      if ( *(_DWORD *)&MasterIrp->Type )
      {
        v24 = 1;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x28uLL, 'BftN');
        v21 = PoolWithTag;
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        *((_QWORD *)PoolWithTag + 4) = 0LL;
        *(_DWORD *)PoolWithTag = 1;
        *((_DWORD *)PoolWithTag + 1) = *(_DWORD *)&MasterIrp->Type;
        *((_DWORD *)PoolWithTag + 2) = *(_DWORD *)(&MasterIrp->Size + 1);
        *((_BYTE *)PoolWithTag + 12) = MasterIrp->MdlAddress;
        *((_BYTE *)PoolWithTag + 13) = BYTE1(MasterIrp->MdlAddress);
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(a4 + 296) << *(_BYTE *)(a4 + 488);
        v13 = *((_DWORD *)PoolWithTag + 8) | (a3->ReadAccess != 0);
        *((_DWORD *)PoolWithTag + 8) = v13;
        *((_DWORD *)PoolWithTag + 8) = v13 | (a3->WriteAccess != 0 ? 2 : 0);
        v14 = *((_DWORD *)PoolWithTag + 9) | a3->Flags & 0x20;
        *((_DWORD *)PoolWithTag + 9) = v14;
        *((_DWORD *)PoolWithTag + 9) = v14 | a3->Flags & 0x100000;
        NtfsPreloadAllocationInternal(a1, (__int64)a5, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        NtfsPrepareForCriticalIo(
          a1,
          a2,
          (unsigned __int64)a5,
          0LL,
          *(_QWORD *)(a4 + 7776),
          *((_DWORD *)PoolWithTag + 8));
      }
      else
      {
        v24 = 0;
      }
      v15 = (_KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 'BftN');
      v22 = v15;
      KeInitializeEvent(v15, SynchronizationEvent, 0);
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].MajorFunction = 14;
      CurrentStackLocation[-1].FileObject = a3;
      v17 = a2->Tail.Overlay.CurrentStackLocation;
      v17[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsSimpleCompletionRoutine;
      v17[-1].Context = v15;
      v17[-1].Control = 0;
      v17[-1].Control = 64;
      v17[-1].Control = -64;
      v17[-1].Control = -32;
      if ( v24 )
      {
        a2->AssociatedIrp.MasterIrp = (_IRP *)PoolWithTag;
        CurrentStackLocation[-1].Parameters.Read.Length = 16;
        CurrentStackLocation[-1].Parameters.Create.Options = 40;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 5685312;
      }
      else
      {
        a2->AssociatedIrp.MasterIrp = 0LL;
        CurrentStackLocation[-1].Parameters.Read.Length = 0;
        CurrentStackLocation[-1].Parameters.Create.Options = 0;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 5685316;
      }
      CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
      Status = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a4 + 224), a2, a4, (unsigned __int64)a5, 0LL, &v19);
      v20 = Status;
      if ( Status >= 0 )
      {
        Status = v19;
        v20 = v19;
        if ( v19 == STATUS_PENDING )
        {
          KeWaitForSingleObject(v15, Executive, 0, 0, 0LL);
          Status = a2->IoStatus.Status;
          v20 = Status;
        }
        a2->AssociatedIrp.MasterIrp = MasterIrp;
        if ( Status >= 0 && v24 )
        {
          HIDWORD(MasterIrp->MdlAddress) = *(_DWORD *)PoolWithTag;
          MasterIrp->Flags = *((_DWORD *)PoolWithTag + 2);
          a2->IoStatus.Information = 20LL;
          SetFlagInterlocked((unsigned int *)(a6 + 8), 0x100000u);
        }
      }
      else
      {
        a2->AssociatedIrp.MasterIrp = MasterIrp;
      }
      if ( PoolWithTag )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
      }
      return (unsigned int)Status;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF52DBu);
    }
    return 3221225485LL;
  }
}
