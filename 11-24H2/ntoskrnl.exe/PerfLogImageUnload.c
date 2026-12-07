/*
 * XREFs of PerfLogImageUnload
 * Callers:
 *     MiUnloadSystemImage
 *     MiUnmapViewOfSection
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpTraceImageUnload
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlReleaseFileNameInformation
 *     KeAreAllApcsDisabled
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     RtlImageNtHeader
 */

void __fastcall PerfLogImageUnload(
        unsigned __int16 *a1,
        void *a2,
        void *a3,
        void *a4,
        __int64 a5,
        int CheckSum,
        int a7,
        int a8,
        int a9)
{
  __int64 ImageBase; // rdi
  int TimeDateStamp; // esi
  PIMAGE_NT_HEADERS v15; // rax
  _QWORD *Pool2; // r14
  int v17; // eax
  unsigned __int16 *v18; // rcx
  int v19; // [rsp+50h] [rbp-68h]
  __int64 v20; // [rsp+58h] [rbp-60h]
  __int128 v21; // [rsp+68h] [rbp-50h] BYREF

  ImageBase = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  TimeDateStamp = 0;
  v19 = 0;
  if ( EtwpHostSiloState != -4844 && (*(_DWORD *)(EtwpHostSiloState + 4844) & 4) != 0 )
  {
    EtwpCoverageSamplerUnloadImage((__int64)a3, (unsigned __int64)a4, a5);
  }
  if ( a3 )
  {
    v15 = RtlImageNtHeader(a4);
    if ( v15 )
    {
      CheckSum = v15->OptionalHeader.CheckSum;
      TimeDateStamp = v15->FileHeader.TimeDateStamp;
      v19 = TimeDateStamp;
      ImageBase = v15->OptionalHeader.ImageBase;
      v20 = ImageBase;
    }
  }
  if ( a2 )
  {
    if ( a9 || KeAreAllApcsDisabled() )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'AwtE');
      if ( Pool2 )
      {
        PsReferenceSiloContext(a3);
        PsReferenceSiloContext(a2);
        Pool2[11] = a2;
        Pool2[12] = a3;
        Pool2[13] = a4;
        Pool2[14] = a5;
        *((_DWORD *)Pool2 + 30) = CheckSum;
        *((_DWORD *)Pool2 + 31) = TimeDateStamp;
        *((_DWORD *)Pool2 + 32) = a7;
        *((_DWORD *)Pool2 + 33) = a8;
        Pool2[17] = ImageBase;
        KeInitializeApc(
          (__int64)Pool2,
          (__int64)KeGetCurrentThread(),
          0,
          (__int64)xHalTimerWatchdogStop,
          (__int64)EtwpCancelTraceImageUnloadApc,
          (__int64)EtwpTraceImageUnloadApc,
          0,
          (__int64)Pool2);
        if ( (unsigned __int8)KeInsertQueueApc((__int64)Pool2, 0LL, 0LL, 0LL) )
        {
          return;
        }
        ExFreePoolWithTag(Pool2, 0);
        ObfDereferenceObject(a2);
        ObfDereferenceObject(a3);
        ImageBase = v20;
        TimeDateStamp = v19;
      }
    }
    if ( FltMgrCallbacks )
    {
      v17 = guard_dispatch_icall_no_overrides(a2);
      v18 = (unsigned __int16 *)&v21;
      if ( v17 < 0 )
      {
        v18 = a1;
      }
      a1 = v18;
    }
  }
  EtwpTraceImageUnload(a1, (__int64)a3, (__int64)a4, a5, CheckSum, TimeDateStamp, a7, a8, ImageBase, a9);
}
