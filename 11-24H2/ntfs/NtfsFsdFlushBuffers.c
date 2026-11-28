/*
 * XREFs of NtfsFsdFlushBuffers @ 0x14023A440
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsGetVcbFromIrp @ 0x14001DA00 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFlushBuffers(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int128 v4; // rdi
  LARGE_INTEGER PerformanceCounter; // r14
  __int64 VcbFromIrp; // rax
  ULONG_PTR v7; // r15
  BOOLEAN IsOperationSynchronous; // al
  LARGE_INTEGER *v9; // rbx
  NTSTATUS v10; // eax
  unsigned int v12; // [rsp+30h] [rbp-98h]
  _OWORD Parameter[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v14; // [rsp+68h] [rbp-60h]
  _OWORD v15[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v16; // [rsp+90h] [rbp-38h]
  LARGE_INTEGER *v17; // [rsp+E0h] [rbp+18h] BYREF
  ULONG_PTR v18; // [rsp+E8h] [rbp+20h]

  *((_QWORD *)&v4 + 1) = a2;
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  v3 = 0;
  v12 = 0;
  *(_QWORD *)&v4 = 0LL;
  v17 = 0LL;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp(a2);
  v7 = NtfsInitializeTopLevelIrp((__int64)v15, 0, VcbFromIrp);
  v18 = v7;
  do
  {
    if ( (_QWORD)v4 )
    {
      if ( v3 == -1073741432 )
        NtfsCheckpointForLogFileFull(v4);
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(*((PIRP *)&v4 + 1));
      NtfsInitializeIrpContextInternal(*((_IRP **)&v4 + 1), IsOperationSynchronous, 1, (__int64 *)&v17);
      v9 = v17;
      NtfsUpdateIrpContextWithTopLevel((__int64)v17, v7);
      *(_QWORD *)&v4 = v17;
      if ( *(_BYTE *)(v9[12].QuadPart + 10496) )
      {
        v17[61] = PerformanceCounter;
        *(_DWORD *)(v4 + 496) = 22;
      }
      v3 = v12;
    }
    NtfsPreRequestProcessingExtend(v4, v3);
    Parameter[1] = 0LL;
    v14 = 0LL;
    Parameter[0] = v4;
    v10 = KeExpandKernelStackAndCalloutEx(
            (PEXPAND_STACK_CALLOUT)NtfsCommonFlushBuffersCallout,
            Parameter,
            0x3000uLL,
            0,
            **((PVOID **)NtfsReserveStacksFlush + *(unsigned int *)(*(_QWORD *)(v4 + 96) + 8000LL) + 2));
    v3 = v10;
    if ( v10 < 0 )
    {
      if ( v10 == -1073741801 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x110189u);
        v3 = -1073741670;
      }
      if ( !NtfsStatusDebugFlags
        || v3 >= 0xFFFFFFED
        || v3 == -1073741802
        || v3 == -1073741807
        || v3 + 2147483643 <= 1
        || v3 == -1073741608 )
      {
        *(_QWORD *)&v4 = v17;
      }
      else
      {
        *(_QWORD *)&v4 = v17;
        NtfsStatusTraceAndDebugInternal((__int64)v17, v3, 0x11019Cu);
      }
      NtfsExtendedCompleteRequestInternal(v4, *((unsigned __int64 *)&v4 + 1), v3, a2 != 0, (v3 & 0x80000000) == 0);
      v12 = v3;
    }
    else
    {
      v3 = v14;
      if ( NtfsStatusDebugFlags
        && (_DWORD)v14
        && (_DWORD)v14 != 294
        && (unsigned int)(v14 - 298) > 1
        && (unsigned int)v14 < 0xFFFFFFED
        && (_DWORD)v14 != -1073741608
        && (_DWORD)v14 != -1073741802
        && (_DWORD)v14 != -1073741807
        && (unsigned int)(v14 + 2147483643) > 1
        && (_DWORD)v14 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v14, 0x1101A4u);
        v3 = v14;
      }
      v12 = v3;
      *(_QWORD *)&v4 = v17;
    }
  }
  while ( v3 == -1073741608 || v3 == -1073741432 );
  KeLeaveCriticalRegion();
  return v3;
}
