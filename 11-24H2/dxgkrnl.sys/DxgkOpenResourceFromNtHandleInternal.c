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
  __int64 v5; // rdx
  __int64 v6; // rcx
  char CurrentThreadPreviousMode; // r15
  struct DXGPROCESS *Current; // r13
  const volatile void *v9; // rdx
  BOOL v10; // r12d
  __int64 v11; // r15
  struct DXGGLOBAL *Global; // rax
  unsigned int v13; // eax
  unsigned int v14; // edx
  int v15; // edx
  DXGKEYEDMUTEX **v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r8
  NTSTATUS v20; // eax
  int v21; // r15d
  __int64 v22; // rcx
  __int64 v23; // r8
  DXGKEYEDMUTEX *v24; // rcx
  struct DXGGLOBAL *v25; // rax
  volatile void *v26; // rcx
  volatile void *v27; // rcx
  unsigned __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rsi
  unsigned __int64 v32; // rsi
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // rsi
  PERESOURCE *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  unsigned int v39; // [rsp+80h] [rbp-108h] BYREF
  int v40; // [rsp+88h] [rbp-100h] BYREF
  __int64 v41; // [rsp+90h] [rbp-F8h]
  char v42; // [rsp+98h] [rbp-F0h]
  PULONG_PTR PushLock; // [rsp+A0h] [rbp-E8h] BYREF
  char v44; // [rsp+A8h] [rbp-E0h]
  PVOID Object; // [rsp+B0h] [rbp-D8h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+B8h] [rbp-D0h] BYREF
  PVOID v47; // [rsp+C0h] [rbp-C8h]
  _DWORD *v48; // [rsp+C8h] [rbp-C0h]
  _BYTE v49[16]; // [rsp+D0h] [rbp-B8h] BYREF
  _OWORD Destination[10]; // [rsp+E0h] [rbp-A8h] BYREF
  char v52; // [rsp+1A0h] [rbp+18h]
  unsigned int Source; // [rsp+1A8h] [rbp+20h] BYREF

  v3 = a2;
  v40 = -1;
  v41 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 2076;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2076);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 2076);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(v6, v5);
  v52 = CurrentThreadPreviousMode;
  HandleInformation = 0LL;
  memset(Destination, 0, 0x68uLL);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 12022;
LABEL_23:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v40);
      }
    }
    return 3221225485LL;
  }
  if ( CurrentThreadPreviousMode == 1 )
  {
    v9 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v9 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v9, 0x68uLL);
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
  v10 = 0;
  v48 = (_DWORD *)((char *)Current + 408);
  if ( (*((_DWORD *)Current + 102) & 0x10) != 0 )
  {
    v11 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 4);
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
      (DXGAUTOPUSHLOCKFASTSHARED *)&PushLock,
      (struct DXGGLOBAL *)((char *)Global + 40));
    v13 = (v3 >> 6) & 0xFFFFFF;
    if ( v13 < *(_DWORD *)(v11 + 16) )
    {
      v14 = *(_DWORD *)(*(_QWORD *)v11 + 16LL * v13 + 8);
      if ( v3 >> 30 == ((v14 >> 5) & 3) && (v14 & 0x2000) == 0 )
      {
        v15 = v14 & 0x1F;
        if ( v15 )
        {
          if ( v15 == 4 )
          {
            v16 = *(DXGKEYEDMUTEX ***)(*(_QWORD *)v11 + 16LL * v13);
            goto LABEL_20;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v16 = 0LL;
LABEL_20:
    v47 = v16;
    if ( !v16 )
    {
      WdLogSingleEntry1(3LL, a2);
      WdLogGlobalForLineNumber = 12061;
      if ( v44 )
      {
        _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
        ExReleasePushLockSharedEx(PushLock, 0);
        KeLeaveCriticalRegion();
      }
      goto LABEL_23;
    }
    if ( v44 )
    {
      _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
      ExReleasePushLockSharedEx(PushLock, 0);
      KeLeaveCriticalRegion();
      v44 = 0;
    }
    goto LABEL_38;
  }
  Object = 0LL;
  v20 = ObReferenceObjectByHandle(
          *((HANDLE *)&Destination[0] + 1),
          0x20000u,
          g_pDxgkSharedAllocationObjectType,
          CurrentThreadPreviousMode == 1,
          &Object,
          &HandleInformation);
  v21 = v20;
  v16 = (DXGKEYEDMUTEX **)Object;
  v47 = Object;
  if ( v20 != STATUS_OBJECT_TYPE_MISMATCH )
  {
    if ( v20 < 0 )
    {
      WdLogSingleEntry2(3LL, *((__int64 *)&Destination[0] + 1), v20);
      WdLogGlobalForLineNumber = 12098;
LABEL_76:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
      if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v40);
      }
      return (unsigned int)v21;
    }
    v10 = (HandleInformation.GrantedAccess & 1) == 0;
LABEL_38:
    Source = 0;
    v39 = 0;
    v24 = v16[3];
    if ( v24 )
    {
      v21 = DXGKEYEDMUTEX::Open(v24, &Source, *((char **)&Destination[5] + 1), Destination[6], 1);
      if ( v21 < 0 )
      {
        goto LABEL_66;
      }
    }
    if ( v16[4] )
    {
      v25 = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v49, v25, 0);
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v49);
      v21 = DXGSYNCOBJECT::Open(
              v16[4],
              0LL,
              0LL,
              0LL,
              &v39,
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
      if ( v21 < 0 )
      {
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v49);
LABEL_66:
        if ( v21 < 0 )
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
          if ( v39 )
          {
            v36 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
            DXGGLOBAL::DestroySyncObject(v36, v16[4], v39, 0);
          }
        }
        if ( (*v48 & 0x10) == 0 )
        {
          ObfDereferenceObject(v16);
        }
        goto LABEL_76;
      }
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v49);
    }
    if ( v52 == 1 )
    {
      v26 = (volatile void *)(a1 + 84);
      if ( a1 + 84 >= MmUserProbeAddress )
      {
        v26 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v26, &Source, 4uLL);
      v27 = (volatile void *)(a1 + 100);
      if ( a1 + 100 >= MmUserProbeAddress )
      {
        v27 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v27, &v39, 4uLL);
    }
    else
    {
      *(_DWORD *)(a1 + 84) = Source;
      *(_DWORD *)(a1 + 100) = v39;
    }
    v21 = OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(a1, 0LL, (__int64)v16, v10);
    if ( v21 >= 0 )
    {
      v28 = v39;
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
      v29 = ((unsigned int)v28 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v29 < *((_DWORD *)Current + 74) )
      {
        v30 = *((_QWORD *)Current + 35);
        if ( (((unsigned int)v28 >> 25) & 0x60) == (*(_BYTE *)(v30 + 16 * v29 + 8) & 0x60)
          && (*(_DWORD *)(v30 + 16 * v29 + 8) & 0x1F) != 0 )
        {
          v31 = 2 * ((v28 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v30 + 8 * v31 + 8) & 0x2000) == 0 )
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
          *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v31 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
      v32 = Source;
      if ( Source )
      {
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
        v33 = ((unsigned int)v32 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v33 < *((_DWORD *)Current + 74) )
        {
          v34 = *((_QWORD *)Current + 35);
          if ( (((unsigned int)v32 >> 25) & 0x60) == (*(_BYTE *)(v34 + 16 * v33 + 8) & 0x60)
            && (*(_DWORD *)(v34 + 16 * v33 + 8) & 0x1F) != 0 )
          {
            v35 = 2 * ((v32 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v34 + 8 * v35 + 8) & 0x2000) == 0 )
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
            *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v35 + 8) &= ~0x2000u;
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
  if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v40);
  }
  return 3221225508LL;
}
