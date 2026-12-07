/*
 * XREFs of ?DxgkOpenSynchronizationObjectInternal@@YAJPEAU_D3DKMT_OPENSYNCHRONIZATIONOBJECT@@H@Z
 * Callers:
 *     ?DxgkCddOpenSynchronizationObject@@YAJPEAU_D3DKMT_OPENSYNCHRONIZATIONOBJECT@@@Z
 *     DxgkOpenSynchronizationObject
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOpenSynchronizationObjectInternal(
        struct _D3DKMT_OPENSYNCHRONIZATIONOBJECT *a1,
        int a2,
        __int64 a3)
{
  struct DXGPROCESS *Current; // rsi
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v7; // rax
  __int64 v8; // r8
  int v9; // r14d
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  struct _D3DKMT_OPENSYNCHRONIZATIONOBJECT *v21; // rdx
  volatile void *p_hSyncObject; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  PERESOURCE *v25; // rax
  struct DXGSYNCOBJECT *v26; // [rsp+50h] [rbp-58h] BYREF
  struct DXGADAPTERSYNCOBJECT *v27[2]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v28[16]; // [rsp+68h] [rbp-40h] BYREF
  int v29; // [rsp+78h] [rbp-30h] BYREF
  __int64 v30; // [rsp+80h] [rbp-28h]
  char v31; // [rsp+88h] [rbp-20h]
  unsigned int Source; // [rsp+C0h] [rbp+18h] BYREF
  D3DKMT_HANDLE Destination; // [rsp+C8h] [rbp+20h] BYREF

  v29 = -1;
  v30 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2050;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2050);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 2050);
  Current = DXGPROCESS::GetCurrent();
  v27[1] = Current;
  if ( Current )
  {
    Destination = 0;
    if ( a2 )
    {
      v21 = a1;
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        v21 = (struct _D3DKMT_OPENSYNCHRONIZATIONOBJECT *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Destination, v21, 4uLL);
    }
    else
    {
      Destination = a1->hSharedHandle;
    }
    v26 = 0LL;
    v27[0] = 0LL;
    Source = 0;
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v28, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v28);
    v7 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    v9 = DXGGLOBAL::OpenSyncObject(v7, Destination, &v26, &Source, v27);
    if ( v28[8] )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v28);
    }
    if ( v9 < 0 )
    {
      if ( v26 )
      {
        v25 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
        DXGGLOBAL::DestroySyncObject(v25, v26, Source, 0);
      }
    }
    else
    {
      if ( a2 )
      {
        p_hSyncObject = &a1->hSyncObject;
        if ( (unsigned __int64)&a1->hSyncObject >= MmUserProbeAddress )
        {
          p_hSyncObject = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(p_hSyncObject, &Source, 4uLL);
      }
      else
      {
        a1->hSyncObject = Source;
      }
      if ( bTracingEnabled )
      {
        if ( v27[0] ? *((_QWORD *)v27[0] + 4) : 0LL )
        {
          v11 = v27[0] ? *((_QWORD *)v27[0] + 4) : 0LL;
          v12 = *(_QWORD *)(v11 + 16);
        }
        else
        {
          v12 = 0LL;
        }
        v13 = v27[0] ? *((_QWORD *)v27[0] + 4) : 0LL;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0pppp_EtwWriteTransfer(v12, &EventOpenSyncObject, v8, v13, Source, 0LL, v12);
        }
      }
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v29);
      }
    }
    return (unsigned int)v9;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 888;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v29);
    }
    return 3221225485LL;
  }
}
