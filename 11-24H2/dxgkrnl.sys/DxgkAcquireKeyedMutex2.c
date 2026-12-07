/*
 * XREFs of DxgkAcquireKeyedMutex2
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

__int64 __fastcall DxgkAcquireKeyedMutex2(ULONG64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v4; // rdx
  union _LARGE_INTEGER *v5; // r9
  const volatile void *v6; // rdx
  int v7; // esi
  volatile void *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14[2]; // [rsp+30h] [rbp-78h]
  int v15; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16; // [rsp+58h] [rbp-50h]
  char v17; // [rsp+60h] [rbp-48h]
  __int128 Destination; // [rsp+68h] [rbp-40h] BYREF
  __int128 Source; // [rsp+78h] [rbp-30h] BYREF
  void *v20[2]; // [rsp+88h] [rbp-20h]
  union _LARGE_INTEGER v21; // [rsp+B8h] [rbp+10h] BYREF

  v15 = -1;
  v16 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v17 = 1;
    v15 = 2068;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2068);
    }
  }
  else
  {
    v17 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v15, 2068);
  if ( DXGPROCESS::GetCurrent() )
  {
    Destination = 0LL;
    Source = 0LL;
    *(_OWORD *)v20 = 0LL;
    v4 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v4 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v4, 0x30uLL);
    v5 = 0LL;
    v21.QuadPart = 0LL;
    v6 = (const volatile void *)Source;
    if ( (_QWORD)Source )
    {
      if ( (unsigned __int64)Source >= MmUserProbeAddress )
      {
        v6 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&v21, v6, 8uLL);
      v5 = &v21;
    }
    v14[0] = (unsigned int)v20[1];
    v7 = DXGKEYEDMUTEX::AcquireSync(
           Destination,
           *((unsigned __int64 *)&Destination + 1),
           0,
           v5,
           (DXGKEYEDMUTEX *)((char *)&Source + 8),
           v20[0],
           *(size_t *)v14,
           0LL,
           1);
    if ( v7 >= 0 )
    {
      v8 = (volatile void *)(a1 + 24);
      if ( a1 + 24 >= MmUserProbeAddress )
      {
        v8 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v8, (char *)&Source + 8, 8uLL);
    }
    if ( v7 < 0 )
    {
      WdLogSingleEntry2(2LL, (unsigned int)Destination, v7);
      WdLogGlobalForLineNumber = 3930;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hDevice 0x%I64x failed to acquire hKeyedMutex 0x%I64x returning 0x%I64x",
        (unsigned int)Destination,
        v7,
        0LL,
        0LL,
        0LL);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v15);
    if ( v17 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v15);
      }
    }
    return (unsigned int)v7;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3860;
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
    if ( v17 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v15);
    }
    return 3221225485LL;
  }
}
