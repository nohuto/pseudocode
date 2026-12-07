/*
 * XREFs of DxgkOpenKeyedMutexFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenKeyedMutexFromNtHandle@DXGGLOBAL@@QEAAJPEAXPEAPEAVDXGKEYEDMUTEX@@PEAI0I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOpenKeyedMutexFromNtHandle(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rsi
  __int64 v5; // rcx
  __int64 v6; // r8
  const volatile void *v8; // rdx
  DXGGLOBAL *v9; // rcx
  int v10; // r14d
  volatile void *v11; // rcx
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // [rsp+50h] [rbp-68h] BYREF
  __int64 v19; // [rsp+58h] [rbp-60h]
  char v20; // [rsp+60h] [rbp-58h]
  __int128 Destination; // [rsp+68h] [rbp-50h] BYREF
  void *v22[2]; // [rsp+78h] [rbp-40h]
  unsigned int Source; // [rsp+C8h] [rbp+10h] BYREF
  struct DXGKEYEDMUTEX *v24; // [rsp+D0h] [rbp+18h] BYREF
  struct DXGPROCESS *v25; // [rsp+D8h] [rbp+20h]

  v18 = -1;
  v19 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2159;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2159);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 2159);
  Current = DXGPROCESS::GetCurrent();
  v25 = Current;
  if ( Current )
  {
    Destination = 0LL;
    *(_OWORD *)v22 = 0LL;
    v8 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v8 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v8, 0x20uLL);
    v24 = 0LL;
    Source = 0;
    DXGGLOBAL::GetGlobal();
    v10 = DXGGLOBAL::OpenKeyedMutexFromNtHandle(
            v9,
            (void *)Destination,
            &v24,
            &Source,
            (char *)v22[0],
            (unsigned int)v22[1]);
    if ( v10 >= 0 )
    {
      v11 = (volatile void *)(a1 + 8);
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v11 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v11, &Source, 4uLL);
    }
    if ( v10 < 0 )
    {
      if ( Source )
      {
        DXGKEYEDMUTEX::DestroyHandle(Source);
      }
    }
    else
    {
      v12 = Source;
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
      v13 = ((unsigned int)v12 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v13 < *((_DWORD *)Current + 74) )
      {
        v14 = *((_QWORD *)Current + 35);
        if ( (((unsigned int)v12 >> 25) & 0x60) == (*(_BYTE *)(v14 + 16 * v13 + 8) & 0x60)
          && (*(_DWORD *)(v14 + 16 * v13 + 8) & 0x1F) != 0 )
        {
          v15 = 2 * ((v12 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v14 + 8 * v15 + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 224;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              224LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v15 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v18);
    }
    return (unsigned int)v10;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3033;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v18);
      }
    }
    return 3221225485LL;
  }
}
