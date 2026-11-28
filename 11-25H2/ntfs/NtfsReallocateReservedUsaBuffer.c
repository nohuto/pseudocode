/*
 * XREFs of NtfsReallocateReservedUsaBuffer @ 0x140047BB4
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x14002DD50 (McTemplateU0q_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x140030878 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsAcquireReservedBufferThread @ 0x140035204 (NtfsAcquireReservedBufferThread.c)
 *     NtfsDeleteReservedBuffer @ 0x14003BB00 (NtfsDeleteReservedBuffer.c)
 *     NtfsInitializeReservedBuffer @ 0x14003C1BC (NtfsInitializeReservedBuffer.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x140044C94 (McTemplateU0dd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsReallocateReservedUsaBuffer(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // r14d
  __int64 v5; // rcx
  int v6; // ebx
  unsigned int v7; // r9d
  unsigned __int32 v9; // [rsp+20h] [rbp-68h]
  char v10; // [rsp+30h] [rbp-58h]
  char v11; // [rsp+31h] [rbp-57h]
  char v12; // [rsp+32h] [rbp-56h]
  char v13; // [rsp+33h] [rbp-55h]
  __int128 v14; // [rsp+38h] [rbp-50h] BYREF
  __int64 v15; // [rsp+48h] [rbp-40h]
  __int128 v16; // [rsp+50h] [rbp-38h] BYREF
  __int32 v17[10]; // [rsp+60h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a2 + 356);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  *(_QWORD *)v17 = 0LL;
  v10 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800000) != 0 )
  {
    v9 = v4;
    McTemplateU0ppd_EtwWriteTransfer(a1, &deviosup_c19474, a1, a2, v9);
  }
  v6 = NtfsInitializeReservedBuffer((__int64)&v14, v4);
  if ( v6 >= 0 )
  {
    v10 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 5512) + 16LL), 1u);
    v12 = 1;
    while ( !NtfsAcquireReservedBufferThread(*(_QWORD *)(a2 + 5512)) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v11 = 1;
    v5 = *(_QWORD *)(a2 + 5512);
    v7 = *(_DWORD *)(v5 + 144);
    if ( v4 > v7 )
    {
      v16 = *(_OWORD *)(v5 + 128);
      _InterlockedExchange(v17, *(_DWORD *)(v5 + 144));
      *(_OWORD *)(*(_QWORD *)(a2 + 5512) + 128LL) = v14;
      v5 = *(_QWORD *)(a2 + 5512);
      _InterlockedExchange((volatile __int32 *)(v5 + 144), v15);
      v13 = 1;
      v10 = 0;
    }
    else if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
           && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800000) != 0 )
    {
      McTemplateU0dd_EtwWriteTransfer(v5, &deviosup_c19532, v4, v7);
    }
  }
  else if ( NtfsStatusDebugFlags
         && (unsigned int)v6 < 0xFFFFFFED
         && v6 != -1073741802
         && (unsigned int)(v6 + 2147483643) > 1
         && v6 != -1073741807
         && v6 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v6, 0xC4C2Bu);
  }
  if ( v11 )
  {
    v5 = *(_QWORD *)(a2 + 5512);
    _InterlockedExchange64((volatile __int64 *)(v5 + 8), 0LL);
  }
  if ( v12 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 5512) + 16LL));
  if ( v10 )
    NtfsDeleteReservedBuffer((__int64)&v14);
  if ( v13 )
    NtfsDeleteReservedBuffer((__int64)&v16);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800000) != 0 )
  {
    McTemplateU0q_EtwWriteTransfer(v5, (__int64)&deviosup_c19571, v6);
  }
  return (unsigned int)v6;
}
