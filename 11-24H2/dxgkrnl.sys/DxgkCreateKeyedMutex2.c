/*
 * XREFs of DxgkCreateKeyedMutex2
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateKeyedMutex@DXGGLOBAL@@QEAAJ_KU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@IPEAPEAVDXGKEYEDMUTEX@@@Z
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreateKeyedMutex2(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // r14
  const volatile void *v5; // rdx
  DXGKEYEDMUTEX *v6; // rsi
  DXGGLOBAL *Global; // rax
  struct _D3DKMT_CREATEKEYEDMUTEX2_FLAGS::$B4DEDF83753B475B9B3E39D19D4C994E::$F17D45C1D425D8A66D6110C13C01F6AF Value; // r15d
  char *v9; // r12
  int v10; // edi
  unsigned int v11; // r9d
  DXGKEYEDMUTEX *v12; // r15
  volatile void *v13; // rcx
  volatile void *v14; // rcx
  unsigned __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // r8
  int v22; // [rsp+60h] [rbp-78h] BYREF
  __int64 v23; // [rsp+68h] [rbp-70h]
  char v24; // [rsp+70h] [rbp-68h]
  __int128 Destination; // [rsp+78h] [rbp-60h] BYREF
  struct _D3DKMT_CREATEKEYEDMUTEX2_FLAGS v26[4]; // [rsp+88h] [rbp-50h]
  unsigned int Source; // [rsp+E8h] [rbp+10h] BYREF
  int v28; // [rsp+F0h] [rbp+18h] BYREF
  DXGKEYEDMUTEX *v29; // [rsp+F8h] [rbp+20h] BYREF

  v22 = -1;
  v23 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2066;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2066);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 2066);
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    Destination = 0LL;
    *(_OWORD *)&v26[0].0 = 0LL;
    v5 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v5 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v5, 0x20uLL);
    if ( (v26[3].Value & 0xFFFFFFFE) != 0 )
    {
      v10 = -1073741811;
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3480;
    }
    else
    {
      v6 = 0LL;
      Global = DXGGLOBAL::GetGlobal();
      Value = (struct _D3DKMT_CREATEKEYEDMUTEX2_FLAGS::$B4DEDF83753B475B9B3E39D19D4C994E::$F17D45C1D425D8A66D6110C13C01F6AF)v26[2].Value;
      v9 = *(char **)&v26[0].0;
      Source = 0;
      v29 = 0LL;
      v10 = DXGGLOBAL::CreateKeyedMutex(Global, Destination, v26[3], 0, &v29);
      if ( v10 >= 0 )
      {
        v11 = (unsigned int)Value;
        v12 = v29;
        v10 = DXGKEYEDMUTEX::Open(v29, &Source, v9, v11, 1);
        if ( v10 < 0 )
        {
          DXGKEYEDMUTEX::ReleaseReference(v12);
        }
        else
        {
          v6 = v12;
        }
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
        v13 = (volatile void *)(a1 + 12);
        if ( a1 + 12 >= MmUserProbeAddress )
        {
          v13 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v13, &Source, 4uLL);
        v28 = *((_DWORD *)v6 + 8);
        v14 = (volatile void *)(a1 + 8);
        if ( a1 + 8 >= MmUserProbeAddress )
        {
          v14 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v14, &v28, 4uLL);
        DXGKEYEDMUTEX::ReleaseReference(v6);
        v15 = Source;
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
        v16 = ((unsigned int)v15 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v16 < *((_DWORD *)Current + 74) )
        {
          v17 = *((_QWORD *)Current + 35);
          if ( (((unsigned int)v15 >> 25) & 0x60) == (*(_BYTE *)(v17 + 16 * v16 + 8) & 0x60)
            && (*(_DWORD *)(v17 + 16 * v16 + 8) & 0x1F) != 0 )
          {
            v18 = 2 * ((v15 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v17 + 8 * v18 + 8) & 0x2000) == 0 )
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
            *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v18 + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)Current + 32) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
        KeLeaveCriticalRegion();
      }
    }
  }
  else
  {
    v10 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3457;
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
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v22);
  }
  return (unsigned int)v10;
}
