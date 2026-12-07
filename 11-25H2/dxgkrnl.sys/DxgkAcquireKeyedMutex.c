/*
 * XREFs of DxgkAcquireKeyedMutex
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkAcquireKeyedMutex(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  const volatile void *v7; // rdx
  union _LARGE_INTEGER *v8; // r9
  const volatile void *v9; // rdx
  int v10; // esi
  volatile void *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14[2]; // [rsp+30h] [rbp-68h]
  int v15; // [rsp+50h] [rbp-48h] BYREF
  __int64 v16; // [rsp+58h] [rbp-40h]
  char v17; // [rsp+60h] [rbp-38h]
  __int128 Destination; // [rsp+68h] [rbp-30h] BYREF
  __int128 Source; // [rsp+78h] [rbp-20h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+10h] BYREF

  v15 = -1;
  v16 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v17 = 1;
    v15 = 2054;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2054);
    }
  }
  else
  {
    v17 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v15, 2054);
  if ( DXGPROCESS::GetCurrent() )
  {
    Destination = 0LL;
    Source = 0LL;
    v7 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v7 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v7, 0x20uLL);
    v8 = 0LL;
    v20 = 0LL;
    v9 = (const volatile void *)Source;
    if ( (_QWORD)Source )
    {
      if ( (unsigned __int64)Source >= MmUserProbeAddress )
      {
        v9 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&v20, v9, 8uLL);
      v8 = (union _LARGE_INTEGER *)&v20;
    }
    v14[0] = 0;
    v10 = DXGKEYEDMUTEX::AcquireSync(
            Destination,
            *((unsigned __int64 *)&Destination + 1),
            0,
            v8,
            (DXGKEYEDMUTEX *)((char *)&Source + 8),
            0LL,
            *(size_t *)v14,
            0LL,
            1);
    if ( v10 >= 0 )
    {
      v11 = (volatile void *)(a1 + 24);
      if ( a1 + 24 >= MmUserProbeAddress )
      {
        v11 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v11, (char *)&Source + 8, 8uLL);
    }
    if ( v10 < 0 )
    {
      WdLogSingleEntry2(2LL, (unsigned int)Destination, v10);
      WdLogGlobalForLineNumber = 3834;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hDevice 0x%I64x failed to acquire hKeyedMutex 0x%I64x returning 0x%I64x",
        (unsigned int)Destination,
        v10,
        0LL,
        0LL,
        0LL);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v15);
    if ( v17 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v15);
    }
    return (unsigned int)v10;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3764;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v15);
    if ( v17 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v15);
      }
    }
    return 3221225485LL;
  }
}
