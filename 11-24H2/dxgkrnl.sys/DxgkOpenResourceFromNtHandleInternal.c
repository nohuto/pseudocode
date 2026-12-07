/*
 * XREFs of DxgkOpenResourceFromNtHandleInternal
 * Callers:
 *     ?VmBusOpenResource@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkOpenResourceFromNtHandle
 * Callees:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_Dxgk_OpenResourceHandleLeak__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOpenResourceFromNtHandleInternal(ULONG64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r14d
  char CurrentThreadPreviousMode; // r15
  struct DXGPROCESS *Current; // r13
  const volatile void *v7; // rdx
  BOOL v8; // r12d
  __int64 v9; // r15
  struct DXGGLOBAL *Global; // rax
  unsigned int v11; // eax
  unsigned int v12; // edx
  int v13; // edx
  DXGKEYEDMUTEX **v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r8
  NTSTATUS v18; // eax
  int v19; // r15d
  __int64 v20; // rcx
  __int64 v21; // r8
  DXGKEYEDMUTEX *v22; // rcx
  struct DXGGLOBAL *v23; // rax
  volatile void *v24; // rcx
  volatile void *v25; // rcx
  unsigned __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rsi
  unsigned __int64 v30; // rsi
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rsi
  PERESOURCE *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned int v37; // [rsp+80h] [rbp-108h] BYREF
  int v38; // [rsp+88h] [rbp-100h] BYREF
  __int64 v39; // [rsp+90h] [rbp-F8h]
  char v40; // [rsp+98h] [rbp-F0h]
  PULONG_PTR PushLock; // [rsp+A0h] [rbp-E8h] BYREF
  char v42; // [rsp+A8h] [rbp-E0h]
  PVOID Object; // [rsp+B0h] [rbp-D8h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+B8h] [rbp-D0h] BYREF
  PVOID v45; // [rsp+C0h] [rbp-C8h]
  _DWORD *v46; // [rsp+C8h] [rbp-C0h]
  _BYTE v47[16]; // [rsp+D0h] [rbp-B8h] BYREF
  _OWORD Destination[10]; // [rsp+E0h] [rbp-A8h] BYREF
  char v50; // [rsp+1A0h] [rbp+18h]
  unsigned int Source; // [rsp+1A8h] [rbp+20h] BYREF

  v3 = a2;
  v38 = -1;
  v39 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v40 = 1;
    v38 = 2076;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2076);
    }
  }
  else
  {
    v40 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v38, 2076);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v50 = CurrentThreadPreviousMode;
  HandleInformation = 0LL;
  memset(Destination, 0, 0x68uLL);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 12022;
LABEL_23:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
    if ( v40 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v38);
      }
    }
    return 3221225485LL;
  }
  if ( CurrentThreadPreviousMode == 1 )
  {
    v7 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v7 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v7, 0x68uLL);
  }
  else
  {
    Destination[0] = *(_OWORD *)a1;
    Destination[1] = *(_OWORD *)(a1 + 16);
    Destination[2] = *(_OWORD *)(a1 + 32);
    Destination[3] = *(_OWORD *)(a1 + 48);
    Destination[4] = *(_OWORD *)(a1 + 64);
    Destination[5] = *(_OWORD *)(a1 + 80);
    *(_QWORD *)&Destination[6] = *(_QWORD *)(a1 + 96);
  }
  v8 = 0;
  v46 = (_DWORD *)((char *)Current + 408);
  if ( (*((_DWORD *)Current + 102) & 0x10) != 0 )
  {
    v9 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 4);
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
      (DXGAUTOPUSHLOCKFASTSHARED *)&PushLock,
      (struct DXGGLOBAL *)((char *)Global + 40));
    v11 = (v3 >> 6) & 0xFFFFFF;
    if ( v11 < *(_DWORD *)(v9 + 16) )
    {
      v12 = *(_DWORD *)(*(_QWORD *)v9 + 16LL * v11 + 8);
      if ( v3 >> 30 == ((v12 >> 5) & 3) && (v12 & 0x2000) == 0 )
      {
        v13 = v12 & 0x1F;
        if ( v13 )
        {
          if ( v13 == 4 )
          {
            v14 = *(DXGKEYEDMUTEX ***)(*(_QWORD *)v9 + 16LL * v11);
            goto LABEL_20;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v14 = 0LL;
LABEL_20:
    v45 = v14;
    if ( !v14 )
    {
      WdLogSingleEntry1(3LL, a2);
      WdLogGlobalForLineNumber = 12061;
      if ( v42 )
      {
        _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
        ExReleasePushLockSharedEx(PushLock, 0);
        KeLeaveCriticalRegion();
      }
      goto LABEL_23;
    }
    if ( v42 )
    {
      _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
      ExReleasePushLockSharedEx(PushLock, 0);
      KeLeaveCriticalRegion();
      v42 = 0;
    }
    goto LABEL_38;
  }
  Object = 0LL;
  v18 = ObReferenceObjectByHandle(
          *((HANDLE *)&Destination[0] + 1),
          0x20000u,
          g_pDxgkSharedAllocationObjectType,
          CurrentThreadPreviousMode == 1,
          &Object,
          &HandleInformation);
  v19 = v18;
  v14 = (DXGKEYEDMUTEX **)Object;
  v45 = Object;
  if ( v18 != STATUS_OBJECT_TYPE_MISMATCH )
  {
    if ( v18 < 0 )
    {
      WdLogSingleEntry2(3LL, *((__int64 *)&Destination[0] + 1), v18);
      WdLogGlobalForLineNumber = 12098;
LABEL_76:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
      if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v38);
      }
      return (unsigned int)v19;
    }
    v8 = (HandleInformation.GrantedAccess & 1) == 0;
LABEL_38:
    Source = 0;
    v37 = 0;
    v22 = v14[3];
    if ( v22 )
    {
      v19 = DXGKEYEDMUTEX::Open(v22, &Source, *((char **)&Destination[5] + 1), Destination[6], 1);
      if ( v19 < 0 )
      {
        goto LABEL_66;
      }
    }
    if ( v14[4] )
    {
      v23 = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v47, v23, 0);
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v47);
      v19 = DXGSYNCOBJECT::Open(
              v14[4],
              0LL,
              0LL,
              0LL,
              &v37,
              0LL,
              0LL,
              0,
              0LL,
              0,
              (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)DXGDEVICE::DestroyFlagsDefault.0,
              0LL,
              0LL,
              0,
              0);
      if ( v19 < 0 )
      {
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v47);
LABEL_66:
        if ( v19 < 0 )
        {
          if ( Source )
          {
            if ( (unsigned int)Feature_Servicing_Dxgk_OpenResourceHandleLeak__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( !DXGKEYEDMUTEX::DestroyHandle(Source) )
              {
                WdLogSingleEntry1(3LL, Source);
                WdLogGlobalForLineNumber = 12198;
              }
            }
            else
            {
              DXGKEYEDMUTEX::DestroyLocal(Source);
            }
          }
          if ( v37 )
          {
            v34 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
            DXGGLOBAL::DestroySyncObject(v34, v14[4], v37, 0);
          }
        }
        if ( (*v46 & 0x10) == 0 )
        {
          ObfDereferenceObject(v14);
        }
        goto LABEL_76;
      }
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v47);
    }
    if ( v50 == 1 )
    {
      v24 = (volatile void *)(a1 + 84);
      if ( a1 + 84 >= MmUserProbeAddress )
      {
        v24 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v24, &Source, 4uLL);
      v25 = (volatile void *)(a1 + 100);
      if ( a1 + 100 >= MmUserProbeAddress )
      {
        v25 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v25, &v37, 4uLL);
    }
    else
    {
      *(_DWORD *)(a1 + 84) = Source;
      *(_DWORD *)(a1 + 100) = v37;
    }
    v19 = OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(a1, 0LL, (__int64)v14, v8);
    if ( v19 >= 0 )
    {
      v26 = v37;
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
      v27 = ((unsigned int)v26 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v27 < *((_DWORD *)Current + 74) )
      {
        v28 = *((_QWORD *)Current + 35);
        if ( (((unsigned int)v26 >> 25) & 0x60) == (*(_BYTE *)(v28 + 16 * v27 + 8) & 0x60)
          && (*(_DWORD *)(v28 + 16 * v27 + 8) & 0x1F) != 0 )
        {
          v29 = 2 * ((v26 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v28 + 8 * v29 + 8) & 0x2000) == 0 )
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
          *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v29 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
      v30 = Source;
      if ( Source )
      {
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
        v31 = ((unsigned int)v30 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v31 < *((_DWORD *)Current + 74) )
        {
          v32 = *((_QWORD *)Current + 35);
          if ( (((unsigned int)v30 >> 25) & 0x60) == (*(_BYTE *)(v32 + 16 * v31 + 8) & 0x60)
            && (*(_DWORD *)(v32 + 16 * v31 + 8) & 0x1F) != 0 )
          {
            v33 = 2 * ((v30 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v32 + 8 * v33 + 8) & 0x2000) == 0 )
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
            *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v33 + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)Current + 32) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
        KeLeaveCriticalRegion();
      }
    }
    goto LABEL_66;
  }
  WdLogSingleEntry2(3LL, *((__int64 *)&Destination[0] + 1), -1073741788LL);
  WdLogGlobalForLineNumber = 12091;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
  if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v38);
  }
  return 3221225508LL;
}
