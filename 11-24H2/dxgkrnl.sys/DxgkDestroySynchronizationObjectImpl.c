/*
 * XREFs of ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 * Callers:
 *     ?DxgkCddDestroySynchronizationObject@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?NtDxgkOpenNativeFenceFromNtHandleInternal@@YAJPEAU_D3DKMT_OPENNATIVEFENCEFROMNTHANDLE@@_N@Z
 *     ?VmBusDestroySyncObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroySynchronizationObject
 *     DxgkOpenSyncObjectFromNtHandle
 *     NtDxgkCreateNativeFenceInternal
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_3875247419__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDestroySynchronizationObjectImpl(
        const struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT *a1,
        int a2,
        __int64 a3)
{
  const struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT *v4; // rbx
  struct DXGPROCESS *Current; // rdi
  __int64 v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // r9
  int v18; // r8d
  struct DXGSYNCOBJECT *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // r9
  int v24; // r8d
  PERESOURCE *Global; // rax
  __int64 v26; // r9
  const char *v27; // rdx
  unsigned int v28; // r9d
  unsigned int v29; // r11d
  __int64 v30; // r8
  DXGDEVICESYNCOBJECT *v31; // r14
  __int64 v32; // r8
  int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // r8
  D3DKMT_HANDLE Destination; // [rsp+50h] [rbp-148h] BYREF
  int v37; // [rsp+58h] [rbp-140h] BYREF
  __int64 v38; // [rsp+60h] [rbp-138h]
  char v39; // [rsp+68h] [rbp-130h]
  __int64 v40; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v41[16]; // [rsp+78h] [rbp-120h] BYREF
  _BYTE v42[24]; // [rsp+88h] [rbp-110h] BYREF
  _BYTE v43[24]; // [rsp+A0h] [rbp-F8h] BYREF
  _BYTE v44[24]; // [rsp+B8h] [rbp-E0h] BYREF
  _BYTE v45[160]; // [rsp+D0h] [rbp-C8h] BYREF

  v4 = a1;
  v37 = -1;
  v38 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v39 = 1;
    v37 = 2042;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2042);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v37, 2042);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 714;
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
LABEL_40:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v37);
      }
    }
    return 3221225485LL;
  }
  Destination = 0;
  if ( a2 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (const struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v4, 4uLL);
  }
  else
  {
    Destination = v4->hSyncObject;
  }
  v6 = 0LL;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v42, (struct _KTHREAD **)Current);
  v7 = (Destination >> 6) & 0xFFFFFF;
  if ( v7 < *((_DWORD *)Current + 74)
    && (v8 = *((_QWORD *)Current + 35), ((Destination >> 25) & 0x60) == (*(_BYTE *)(v8 + 16LL * v7 + 8) & 0x60))
    && (*(_DWORD *)(v8 + 16LL * v7 + 8) & 0x2000) == 0
    && (*(_DWORD *)(v8 + 16LL * v7 + 8) & 0x1F) == 0xB )
  {
    v9 = *(_QWORD *)(v8 + 16LL * v7);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( (*(_BYTE *)(v9 + 92) & 2) == 0 )
    {
      WdLogSingleEntry1(3LL, Destination);
      WdLogGlobalForLineNumber = 755;
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v42);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
      if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v37);
      }
      return 3221225506LL;
    }
    v6 = *(_QWORD *)(v9 + 16);
    if ( (unsigned int)Feature_3875247419__private_IsEnabledDeviceUsageNoInline() )
    {
      _m_prefetchw((const void *)(v6 + 64));
      v13 = *(_QWORD *)(v6 + 64);
      while ( v13 )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 64), v13 + 1, v13);
        if ( v14 == v13 )
        {
          goto LABEL_30;
        }
      }
      WdLogSingleEntry1(3LL, Destination);
      WdLogGlobalForLineNumber = 772;
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v42);
      goto LABEL_67;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v6 + 64));
  }
LABEL_30:
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v42);
  if ( !v6 )
  {
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v43,
      (struct _KTHREAD **)Current);
    v15 = Destination;
    v16 = (Destination >> 6) & 0xFFFFFF;
    if ( v16 < *((_DWORD *)Current + 74) )
    {
      v17 = *((_QWORD *)Current + 35);
      if ( ((Destination >> 25) & 0x60) == (*(_BYTE *)(v17 + 16LL * v16 + 8) & 0x60)
        && (*(_DWORD *)(v17 + 16LL * v16 + 8) & 0x2000) == 0 )
      {
        v18 = *(_DWORD *)(v17 + 16LL * v16 + 8) & 0x1F;
        if ( v18 )
        {
          if ( v18 == 8 )
          {
            v19 = *(struct DXGSYNCOBJECT **)(v17 + 16LL * v16);
            goto LABEL_38;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v15 = Destination;
        }
      }
    }
    v19 = 0LL;
LABEL_38:
    if ( !v19 )
    {
      WdLogSingleEntry2(3LL, v15, -1073741811LL);
      WdLogGlobalForLineNumber = 796;
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v43);
      goto LABEL_40;
    }
    v22 = ((unsigned int)v15 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v22 < *((_DWORD *)Current + 74) )
    {
      v23 = *((_QWORD *)Current + 35);
      v24 = *(_DWORD *)(v23 + 16 * v22 + 8);
      if ( (((unsigned int)v15 >> 25) & 0x60) == (*(_BYTE *)(v23 + 16 * v22 + 8) & 0x60)
        && (v24 & 0x2000) == 0
        && (v24 & 0x1F) != 0 )
      {
        *(_DWORD *)(v23 + 16 * (((unsigned __int64)(unsigned int)v15 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v43);
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, v19, Destination, 0);
    goto LABEL_67;
  }
  v40 = v6;
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v41,
    (struct DXGDEVICE *)v6);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v45, v6, 2, v26, 0);
  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v45, v27);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v44,
    (struct _KTHREAD **)Current);
  v28 = (Destination >> 6) & 0xFFFFFF;
  v29 = *((_DWORD *)Current + 74);
  if ( v28 < v29
    && (v30 = *((_QWORD *)Current + 35), ((Destination >> 25) & 0x60) == (*(_BYTE *)(v30 + 16LL * v28 + 8) & 0x60))
    && (*(_DWORD *)(v30 + 16LL * v28 + 8) & 0x2000) == 0
    && (*(_DWORD *)(v30 + 16LL * v28 + 8) & 0x1F) == 0xB )
  {
    v31 = *(DXGDEVICESYNCOBJECT **)(v30 + 16LL * v28);
  }
  else
  {
    v31 = 0LL;
  }
  if ( v31 && *((_QWORD *)v31 + 2) == v6 )
  {
    if ( v28 < v29 )
    {
      v32 = *((_QWORD *)Current + 35);
      v33 = *(_DWORD *)(v32 + 16LL * v28 + 8);
      if ( ((Destination >> 25) & 0x60) == (*(_BYTE *)(v32 + 16LL * v28 + 8) & 0x60)
        && (v33 & 0x2000) == 0
        && (v33 & 0x1F) != 0 )
      {
        *(_DWORD *)(v32 + 16 * (((unsigned __int64)Destination >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v44);
    DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v31);
  }
  else
  {
    WdLogSingleEntry1(3LL, Destination);
    WdLogGlobalForLineNumber = 838;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v44);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v41);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v40);
LABEL_67:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v37);
  }
  return 0LL;
}
