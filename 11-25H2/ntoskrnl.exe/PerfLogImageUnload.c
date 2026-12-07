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
  __int64 v17; // rdx
  int v18; // eax
  unsigned __int16 *v19; // rcx
  int v20; // [rsp+50h] [rbp-68h]
  __int64 v21; // [rsp+58h] [rbp-60h]
  __int64 v22; // [rsp+60h] [rbp-58h] BYREF
  _OWORD v23[5]; // [rsp+68h] [rbp-50h] BYREF

  ImageBase = 0LL;
  v21 = 0LL;
  v23[0] = 0LL;
  v22 = 0LL;
  TimeDateStamp = 0;
  v20 = 0;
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
      v20 = TimeDateStamp;
      ImageBase = v15->OptionalHeader.ImageBase;
      v21 = ImageBase;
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
        if ( (unsigned __int8)KeInsertQueueApc(Pool2, 0LL, 0LL, 0LL) )
        {
          return;
        }
        ExFreePoolWithTag(Pool2, 0);
        ObfDereferenceObject(a2);
        ObfDereferenceObject(a3);
        ImageBase = v21;
        TimeDateStamp = v20;
      }
      v17 = 512LL;
    }
    else
    {
      v17 = 1024LL;
    }
    if ( FltMgrCallbacks )
    {
      v18 = guard_dispatch_icall_no_overrides((__int64)a2, v17, v23, &v22);
      v19 = (unsigned __int16 *)v23;
      if ( v18 < 0 )
      {
        v19 = a1;
      }
      a1 = v19;
    }
  }
  EtwpTraceImageUnload(a1, (__int64)a3, (__int64)a4, a5, CheckSum, TimeDateStamp, a7, a8, ImageBase, a9);
  if ( v22 )
  {
    FsRtlReleaseFileNameInformation(v22);
  }
}
