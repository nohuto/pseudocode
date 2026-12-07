/*
 * XREFs of DxgkCreateKeyedMutex
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateAndOpenKeyedMutex@DXGGLOBAL@@QEAAJ_KPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXIU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@@Z
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreateKeyedMutex(DXGKEYEDMUTEX *a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rsi
  __int64 v5; // rcx
  __int64 v6; // r8
  const volatile void *v8; // rdx
  DXGGLOBAL *Global; // rax
  int v10; // r14d
  volatile void *v11; // rcx
  DXGKEYEDMUTEX *v12; // r15
  volatile void *v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int Source; // [rsp+50h] [rbp-78h] BYREF
  int v21; // [rsp+58h] [rbp-70h] BYREF
  __int64 v22; // [rsp+60h] [rbp-68h]
  char v23; // [rsp+68h] [rbp-60h]
  int v24; // [rsp+70h] [rbp-58h] BYREF
  DXGKEYEDMUTEX *v25[3]; // [rsp+78h] [rbp-50h] BYREF
  __int128 Destination; // [rsp+90h] [rbp-38h] BYREF

  v25[1] = a1;
  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2051;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2051);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2051);
  Current = DXGPROCESS::GetCurrent();
  v25[2] = Current;
  if ( Current )
  {
    Destination = 0LL;
    v8 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v8 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v8, 0x10uLL);
    Source = 0;
    v25[0] = 0LL;
    Global = DXGGLOBAL::GetGlobal();
    v10 = DXGGLOBAL::CreateAndOpenKeyedMutex(Global, Destination, v25, &Source, 0LL, 0, 0);
    if ( v10 >= 0 )
    {
      v11 = (char *)a1 + 12;
      if ( (unsigned __int64)a1 + 12 >= MmUserProbeAddress )
      {
        v11 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v11, &Source, 4uLL);
      v12 = v25[0];
      v24 = *((_DWORD *)v25[0] + 8);
      v13 = (char *)a1 + 8;
      if ( (unsigned __int64)a1 + 8 >= MmUserProbeAddress )
      {
        v13 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v13, &v24, 4uLL);
      DXGKEYEDMUTEX::ReleaseReference(v12);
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
      v14 = Source;
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
      v15 = ((unsigned int)v14 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v15 < *((_DWORD *)Current + 74) )
      {
        v16 = *((_QWORD *)Current + 35);
        if ( (((unsigned int)v14 >> 25) & 0x60) == (*(_BYTE *)(v16 + 16 * v15 + 8) & 0x60)
          && (*(_DWORD *)(v16 + 16 * v15 + 8) & 0x1F) != 0 )
        {
          v17 = 2 * ((v14 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v16 + 8 * v17 + 8) & 0x2000) == 0 )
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
          *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v17 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v21);
    }
    return (unsigned int)v10;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3361;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v21);
      }
    }
    return 3221225485LL;
  }
}
