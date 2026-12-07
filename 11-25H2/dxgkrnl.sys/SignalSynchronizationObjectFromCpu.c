/*
 * XREFs of ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 * Callers:
 *     ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSignalSynchronizationObjectFromCpu
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@PEAPEAVDXGSYNCOBJECT@@IEE@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_VIDSCH_SYNC_OBJECT@@$03@@QEAAPEAPEAU_VIDSCH_SYNC_OBJECT@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGSYNCOBJECT@@$03@@QEAAPEAPEAVDXGSYNCOBJECT@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsSyncObjectLockSharedOwner@DXGGLOBAL@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?VidSchSignalSyncObjectsFromCpu@VIDSCH_EXPORT@@QEAAJIPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_K@Z
 *     ?VmBusSendSignalSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBIU_D3DDDICB_SIGNALFLAGS@@K1PEB_K_KPEBQEAX_N6PEAVDXGDEVICE@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqPR1XR1_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall SignalSynchronizationObjectFromCpu(
        struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU *a1,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3)
{
  PERESOURCE *Global; // rax
  UINT ObjectCount; // edx
  _QWORD *Elements; // r13
  struct _VIDSCH_SYNC_OBJECT **v8; // r15
  UINT i; // r12d
  UINT v10; // r8d
  D3DKMT_HANDLE v11; // edi
  unsigned int v12; // eax
  __int64 v13; // r8
  int v14; // ecx
  __int64 v15; // rdi
  struct DXGDEVICE *v16; // rdx
  const D3DKMT_HANDLE *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  const D3DKMT_HANDLE *ObjectHandleArray; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  bool v24; // zf
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // r8
  UINT j; // r9d
  UINT v31; // edx
  __int64 v32; // rdi
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  int v34; // r9d
  const D3DKMT_HANDLE *v35; // rax
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // [rsp+28h] [rbp-E0h]
  struct _D3DDDICB_SIGNALFLAGS v42[2]; // [rsp+28h] [rbp-E0h]
  _QWORD v43[2]; // [rsp+78h] [rbp-90h] BYREF
  char v44; // [rsp+88h] [rbp-80h]
  PVOID P; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v46[32]; // [rsp+98h] [rbp-70h] BYREF
  int v47; // [rsp+B8h] [rbp-50h]
  PVOID v48; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v49[32]; // [rsp+C8h] [rbp-40h] BYREF
  int v50; // [rsp+E8h] [rbp-20h]
  _QWORD v51[4]; // [rsp+F0h] [rbp-18h] BYREF
  char v52; // [rsp+110h] [rbp+8h]

  LODWORD(v43[0]) = -1;
  v43[1] = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v44 = 1;
    LODWORD(v43[0]) = 2044;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2044);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)v43, 2044);
  Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
  if ( !DXGGLOBAL::IsSyncObjectLockSharedOwner(Global) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5748;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGGLOBAL::GetGlobal()->IsSyncObjectLockSharedOwner()",
      5748LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5753;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDevice != NULL", 5753LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a1->ObjectCount )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5754;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSignalSyncObject->ObjectCount > 0",
      5754LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_QWORD *)a3 + 2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5755;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore() != NULL",
      5755LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  ObjectCount = a1->ObjectCount;
  v48 = 0LL;
  v50 = 0;
  P = 0LL;
  v47 = 0;
  Elements = PagedPoolZeroedArray<DXGSYNCOBJECT *,4>::AllocateElements((__int64)&v48, ObjectCount);
  if ( Elements
    && (v8 = (struct _VIDSCH_SYNC_OBJECT **)PagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,4>::AllocateElements(
                                              &P,
                                              a1->ObjectCount)) != 0LL )
  {
    for ( i = 0; ; ++i )
    {
      v10 = a1->ObjectCount;
      if ( i >= v10 )
      {
        break;
      }
      v11 = a1->ObjectHandleArray[i];
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)a2 + 31);
      v12 = (v11 >> 6) & 0xFFFFFF;
      if ( v12 < *((_DWORD *)a2 + 74)
        && (v13 = *((_QWORD *)a2 + 35), ((v11 >> 25) & 0x60) == (*(_BYTE *)(v13 + 16LL * v12 + 8) & 0x60))
        && (*(_DWORD *)(v13 + 16LL * v12 + 8) & 0x2000) == 0
        && (v14 = *(_DWORD *)(v13 + 16LL * v12 + 8) & 0x1F) != 0 )
      {
        if ( v14 == 11 )
        {
          v15 = *(_QWORD *)(v13 + 16LL * v12);
        }
        else
        {
          WdLogSingleEntry0(2LL);
          v15 = 0LL;
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
      else
      {
        v15 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)a2 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)a2 + 31, 0);
      KeLeaveCriticalRegion();
      if ( !v15 )
      {
        WdLogSingleEntry4(2LL, (__int64)a2, a1->ObjectHandleArray[i], i, -1073741811LL);
        ObjectHandleArray = a1->ObjectHandleArray;
        WdLogGlobalForLineNumber = 5792;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed to signal with invalid hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
          (__int64)a2,
          ObjectHandleArray[i],
          i,
          -1073741811LL,
          0LL);
LABEL_32:
        if ( P != v46 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v47 = 0;
        P = 0LL;
        if ( v48 != v49 && v48 )
        {
          ExFreePoolWithTag(v48, 0);
        }
LABEL_92:
        v48 = 0LL;
        v50 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v43);
        if ( v44 )
        {
          v24 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
          goto LABEL_94;
        }
        return 3221225485LL;
      }
      if ( (*(_DWORD *)(v15 + 72) & 0x10) != 0 )
      {
        WdLogSingleEntry1(2LL, a1->ObjectHandleArray[i]);
        v17 = a1->ObjectHandleArray;
        WdLogGlobalForLineNumber = 5800;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x object is opened as wait only and thus cannot be signaled.",
          v17[i],
          0LL,
          0LL,
          0LL,
          0LL);
        if ( P != v46 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v47 = 0;
        if ( v48 != v49 && v48 )
        {
          ExFreePoolWithTag(v48, 0);
        }
        v48 = 0LL;
        v50 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v43);
        if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v43[0]);
        }
        return 3221225506LL;
      }
      if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 16LL) + 16LL)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5805;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pSyncObject->GetDevice()->GetRenderAdapter()->IsCoreResourceSharedOwner()",
          5805LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      Elements[i] = *(_QWORD *)(v15 + 32);
      v16 = *(struct DXGDEVICE **)(v15 + 16);
      if ( v16 != a3 )
      {
        WdLogSingleEntry5(2LL, (__int64)v16, v15, i, (__int64)a3, -1073741811LL);
        v41 = *(_QWORD *)(v15 + 16);
        WdLogGlobalForLineNumber = 5816;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DXGDEVICE 0x%I64x for DXGDEVICESYNCOBJECT 0x%I64x at index 0x%I64d does not match expected DXGDEVICE 0x%I64x, "
           "returning 0x%I64x.",
          v41,
          v15,
          i,
          (__int64)a3,
          -1073741811LL);
        goto LABEL_32;
      }
    }
    DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>(
      (__int64)v51,
      Elements,
      v10);
    if ( v52 )
    {
      if ( !v51[0] )
      {
        DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v51);
        goto LABEL_61;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 5842;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The same sync object handle is passed twice",
        5842LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v51);
      if ( P != v46 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v47 = 0;
      if ( v48 != v49 && v48 )
      {
        ExFreePoolWithTag(v48, 0);
      }
      v48 = 0LL;
      v50 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v43);
      if ( v44 )
      {
        v24 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_94:
        if ( !v24 )
        {
          McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v43[0]);
        }
      }
      return 3221225485LL;
    }
    if ( (*((_BYTE *)a3 + 1917) & 1) != 0 )
    {
      v27 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalSyncObject(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) + 4712LL),
              a2,
              a1->ObjectCount,
              (unsigned int *)a1->ObjectHandleArray,
              a1->Flags,
              0,
              0LL,
              (unsigned __int64 *)a1->FenceValueArray,
              0LL,
              0LL,
              0,
              1,
              a3);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v51);
      if ( P != v46 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v47 = 0;
      if ( v48 != v49 && v48 )
      {
        ExFreePoolWithTag(v48, 0);
      }
      v48 = 0LL;
      v50 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v43);
      if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v43[0]);
      }
      return v27;
    }
    else
    {
      for ( j = 0; ; j = v34 + 1 )
      {
        v31 = a1->ObjectCount;
        if ( j >= v31 )
        {
          break;
        }
        v32 = j;
        VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject(
                             (DXGSYNCOBJECT *)Elements[j],
                             *((struct ADAPTER_RENDER **)a3 + 2));
        v8[v32] = VidSchSyncObject;
        if ( !VidSchSyncObject )
        {
          WdLogSingleEntry1(2LL, a1->ObjectHandleArray[v32]);
          v35 = a1->ObjectHandleArray;
          WdLogGlobalForLineNumber = 5873;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%x object adapter state has been destroyed, and it cannot be signaled.",
            v35[v32],
            0LL,
            0LL,
            0LL,
            0LL);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v51);
          if ( P != v46 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v47 = 0;
          if ( v48 != v49 && v48 )
          {
            ExFreePoolWithTag(v48, 0);
          }
          goto LABEL_92;
        }
      }
      v36 = VIDSCH_EXPORT::VidSchSignalSyncObjectsFromCpu(
              *(VIDSCH_EXPORT **)(*((_QWORD *)a3 + 2) + 736LL),
              v31,
              v8,
              a1->Flags,
              a1->FenceValueArray);
      v38 = v36;
      if ( v36 < 0 )
      {
        WdLogSingleEntry1(2LL, v36);
        WdLogGlobalForLineNumber = 5893;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VidSchSignalSyncObjectsFromCpu failed with return code 0x%I64x.",
          v38,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        v42[0] = (struct _D3DDDICB_SIGNALFLAGS)a1->ObjectCount;
        McTemplateK0pqPR1XR1_EtwWriteTransfer(
          v42[0].Value,
          &EventSignalSynchronizationObjectFromCpu,
          v37,
          a3,
          *(_QWORD *)&v42[0].0,
          v8,
          a1->FenceValueArray);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v51);
      if ( P != v46 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v47 = 0;
      if ( v48 != v49 && v48 )
      {
        ExFreePoolWithTag(v48, 0);
      }
      v48 = 0LL;
      v50 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v43);
      if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v43[0]);
      }
      return (unsigned int)v38;
    }
  }
  else
  {
LABEL_61:
    if ( P != v46 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v47 = 0;
    if ( v48 != v49 && v48 )
    {
      ExFreePoolWithTag(v48, 0);
    }
    v48 = 0LL;
    v50 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v43);
    if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v43[0]);
    }
    return 3221225495LL;
  }
}
