/*
 * XREFs of DxgkOpenKeyedMutex2
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenKeyedMutex@DXGGLOBAL@@QEAAJIPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOpenKeyedMutex2(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rsi
  const volatile void *v5; // rdx
  DXGGLOBAL *v6; // rcx
  int v7; // r14d
  volatile void *v8; // rcx
  unsigned __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // [rsp+50h] [rbp-58h] BYREF
  __int64 v19; // [rsp+58h] [rbp-50h]
  char v20; // [rsp+60h] [rbp-48h]
  __int128 Destination; // [rsp+68h] [rbp-40h] BYREF
  unsigned int v22[12]; // [rsp+78h] [rbp-30h]
  unsigned int Source; // [rsp+B8h] [rbp+10h] BYREF
  struct DXGKEYEDMUTEX *v24; // [rsp+C0h] [rbp+18h] BYREF
  struct DXGPROCESS *v25; // [rsp+C8h] [rbp+20h]

  v18 = -1;
  v19 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2067;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2067);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 2067);
  Current = DXGPROCESS::GetCurrent();
  v25 = Current;
  if ( Current )
  {
    Destination = 0LL;
    *(_QWORD *)v22 = 0LL;
    v5 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v5 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v5, 0x18uLL);
    v24 = 0LL;
    Source = 0;
    DXGGLOBAL::GetGlobal();
    v7 = DXGGLOBAL::OpenKeyedMutex(v6, Destination, &v24, &Source, *((char **)&Destination + 1), v22[0]);
    if ( v7 >= 0 )
    {
      v8 = (volatile void *)(a1 + 4);
      if ( a1 + 4 >= MmUserProbeAddress )
      {
        v8 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v8, &Source, 4uLL);
    }
    if ( v7 < 0 )
    {
      if ( Source )
      {
        DXGKEYEDMUTEX::DestroyHandle(Source);
      }
    }
    else
    {
      v9 = Source;
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
      v10 = ((unsigned int)v9 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v10 < *((_DWORD *)Current + 74) )
      {
        v11 = *((_QWORD *)Current + 35);
        if ( (((unsigned int)v9 >> 25) & 0x60) == (*(_BYTE *)(v11 + 16 * v10 + 8) & 0x60)
          && (*(_DWORD *)(v11 + 16 * v10 + 8) & 0x1F) != 0 )
        {
          v12 = 2 * ((v9 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v11 + 8 * v12 + 8) & 0x2000) == 0 )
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
          *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v12 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v18);
      }
    }
    return (unsigned int)v7;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3635;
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
    if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v18);
    }
    return 3221225485LL;
  }
}
