/*
 * XREFs of NtfsPrepareBuffers
 * Callers:
 *     NtfsNonCachedIo
 *     NtfsReadFromPlex
 * Callees:
 *     NtfsAcquireRange
 *     NtfsLockUserBuffer
 *     NtfsPlanComplexIoRuns
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareSimpleBuffers
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPrepareBuffers(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        int a6,
        int *a7,
        __int64 a8)
{
  LOCK_OPERATION v8; // edi
  __int64 v10; // rbx
  char v13; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  unsigned int v15; // r13d
  unsigned int v16; // ebx
  __int64 v18; // rdi
  char v19; // al
  __int64 v20; // r9
  __int64 v21; // rdx
  char v22; // al
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v24; // r13
  int v25; // r10d
  size_t Size; // [rsp+20h] [rbp-58h]
  size_t Sizea; // [rsp+20h] [rbp-58h]
  __int64 v29; // [rsp+98h] [rbp+20h]

  v29 = a4;
  v8 = IoReadAccess;
  v10 = a3;
  *a7 = 0;
  v13 = *(_BYTE *)(a1 + 28);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( v13 == 3
    || v13 == 13 && !*(_BYTE *)(a1 + 29) && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 606494 )
  {
    v8 = IoWriteAccess;
  }
  NtfsLockUserBuffer(a1, a2, v8, CurrentStackLocation->Parameters.Read.Length);
  v15 = a5;
  if ( *(_BYTE *)(a8 + 104) )
  {
    v21 = a8 + 112;
    if ( (*(_DWORD *)(a8 + 112) & 3) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0
        || (a2->Tail.Overlay.CurrentStackLocation->FileObject->Flags & 2) == 0
        && (a2->Flags & 1) != 0
        && (IoPriorityHint = IoGetIoPriorityHint(a2), v21 = a8 + 112, IoPriorityHint < IoPriorityNormal) )
      {
        v22 = 20;
      }
      else
      {
        v22 = 16;
      }
      NtfsAcquireRange(a1, v10, a4, (unsigned int)a5, v22, v21);
    }
  }
  if ( (a6 & 4) != 0 || !*(_DWORD *)(v10 + 452) || !*(_BYTE *)(v10 + 460) && !*(_BYTE *)(a8 + 109) )
  {
    LODWORD(Size) = a5;
    v16 = NtfsPrepareSimpleBuffers(a1, a2, v10, v29, Size, a6, a7, a8);
    if ( v16 != -1 )
    {
      goto LABEL_7;
    }
    v10 = a3;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 793777LL);
    JUMPOUT(0x1401F39EELL);
  }
  if ( v8 || *(_BYTE *)(a8 + 109) )
  {
    goto LABEL_19;
  }
  v18 = v29;
  v19 = NtfsPrepareComplexBuffers(a1, a2, v10, v29, a5, a6, a8);
  v20 = *(_QWORD *)(a8 + 16);
  if ( *(_OWORD *)(a8 + 16) != __PAIR128__(v29 + (unsigned __int64)(unsigned int)a5, v29) )
  {
    v24 = *(_QWORD *)(a8 + 24);
    v18 = *(_QWORD *)(a8 + 16);
    v29 = v18;
    v25 = *(_DWORD *)(*(_QWORD *)(v10 + 192) + 4808LL);
    if ( v24 - v20 > 0x100000000LL - (unsigned int)(2 * v25) )
    {
      v15 = -2 * v25;
    }
    else
    {
      v15 = v24 - v20;
    }
  }
  *(_BYTE *)(a8 + 109) = v19;
  if ( v19 )
  {
LABEL_19:
    v16 = NtfsPlanComplexIoRuns(a1, (__int64)a2, v10, v29, v15, a6, (unsigned int *)a7, a8);
  }
  else
  {
    _InterlockedIncrement(&NtfsDevioSparseRedo);
    LODWORD(Sizea) = v15;
    v16 = NtfsPrepareSimpleBuffers(a1, a2, v10, v18, Sizea, a6, a7, a8);
  }
LABEL_7:
  if ( !v16 && !*a7 && !*(_DWORD *)(a8 + 68) && (**(_DWORD **)(a1 + 200) & 0x4000) == 0 )
  {
    if ( a2->AssociatedIrp.IrpCount <= 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC1D4Au);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 793930LL);
      __debugbreak();
    }
    if ( a2->IoStatus.Status >= 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC1D45u);
      }
      a2->IoStatus.Status = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return v16;
}
