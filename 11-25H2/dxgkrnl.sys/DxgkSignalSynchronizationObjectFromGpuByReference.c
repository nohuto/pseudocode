/*
 * XREFs of DxgkSignalSynchronizationObjectFromGpuByReference
 * Callers:
 *     ?AddSignalToContextByPtr@CAdapter@@UEAAJIPEAX_K@Z
 *     ?IssueFlipManagerSignal@CAdapter@@QEAAJPEAUFlipManagerObject@@PEAXPEAU_KEVENT@@_K@Z
 *     ?SignalSwapchainFenceByKey@CAdapter@@QEAAJPEAX0_K_N@Z
 *     ?SignalTokenSync@CAdapter@@UEAAJPEAX_K_N@Z
 *     ?VmBusSignalFenceNtSharedByRef@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGPAGINGQUEUE@@PEAE_N4@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VmBusSendSignalFenceNtSharedByRef@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@I_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSignalSynchronizationObjectFromGpuByReference(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  struct DXGPROCESS *Current; // r14
  struct DXGCONTEXT *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r8
  int v9; // ebx
  struct DXGGLOBAL *Global; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  int DxgAdapterSyncObject; // eax
  __int64 v14; // rdx
  __int64 v15; // r15
  int v16; // eax
  __int64 v18; // rax
  int v19; // [rsp+40h] [rbp-C0h]
  _BYTE v20[8]; // [rsp+50h] [rbp-B0h] BYREF
  char v21; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v23[16]; // [rsp+68h] [rbp-98h] BYREF
  struct DXGCONTEXT *v24; // [rsp+78h] [rbp-88h] BYREF
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v26[16]; // [rsp+88h] [rbp-78h] BYREF
  struct DXGADAPTERSYNCOBJECT *v27; // [rsp+98h] [rbp-68h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v30[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v31[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v32[64]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v33[64]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v34; // [rsp+148h] [rbp+48h]
  char v35; // [rsp+150h] [rbp+50h]

  v22 = a2;
  v24 = 0LL;
  Current = DXGPROCESS::GetCurrent();
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v30, a3, (struct _KTHREAD **)Current, &v24, 0, 1);
  v6 = v24;
  if ( !v24 )
  {
    v9 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)Current, 0LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1388;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      (__int64)Current,
      0LL,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_22;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v23,
    *((struct DXGDEVICE **)v24 + 2));
  COREACCESS::COREACCESS(
    (COREACCESS *)v32,
    *(struct DXGADAPTER *const *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 16LL));
  COREACCESS::COREACCESS((COREACCESS *)v33, *(struct DXGADAPTER *const *)(*(_QWORD *)(v7 + 16) + 16LL));
  v34 = v8;
  v35 = 0;
  v9 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v31, 0LL);
  if ( v9 >= 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v20, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v20);
    if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)v6 + 2) + 16LL)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1412;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDxgContext->GetRenderCore()->IsCoreResourceSharedOwner()",
        1412LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*((_DWORD *)Current + 102) & 0x180) != 0 )
    {
      v11 = a1;
      goto LABEL_8;
    }
    v11 = *(_QWORD *)a1;
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 412LL) & 2) == 0 )
    {
      if ( !*((_BYTE *)v6 + 438) )
      {
LABEL_8:
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v26, (struct DXGFASTMUTEX *const)(v11 + 32), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v26);
        v12 = *((_QWORD *)v6 + 2);
        v27 = 0LL;
        DxgAdapterSyncObject = DXGSYNCOBJECT::GetDxgAdapterSyncObject(
                                 (DXGSYNCOBJECT *)v11,
                                 *(struct ADAPTER_RENDER **)(v12 + 16),
                                 &v27,
                                 0LL,
                                 0LL,
                                 0,
                                 0);
        v14 = *((_QWORD *)v6 + 2);
        v15 = DxgAdapterSyncObject;
        if ( DxgAdapterSyncObject < 0 )
        {
          WdLogSingleEntry3(2LL, (__int64)Current, *(_QWORD *)(*(_QWORD *)(v14 + 16) + 16LL), DxgAdapterSyncObject);
          v18 = *(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL);
          WdLogGlobalForLineNumber = 1465;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x failed, failed to create a sync object on logical adapter 0x%I64x returning 0x%I64x",
            (__int64)Current,
            *(_QWORD *)(v18 + 16),
            v15,
            0LL,
            0LL);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
          DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v20);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23);
          v9 = v15;
          goto LABEL_22;
        }
        VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject(
                             (DXGSYNCOBJECT *)v11,
                             *(struct ADAPTER_RENDER **)(v14 + 16));
        if ( VidSchSyncObject )
        {
          if ( (*((_DWORD *)v6 + 98) & 0x10) != 0 )
          {
            v28 = *((_QWORD *)v6 + 36);
            v16 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, struct _VIDSCH_SYNC_OBJECT **, _DWORD, unsigned __int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 736LL) + 8LL) + 656LL))(
                    1LL,
                    &v28,
                    1LL,
                    &VidSchSyncObject,
                    0,
                    &v22);
          }
          else
          {
            v29 = *((_QWORD *)v6 + 32);
            LOBYTE(v19) = 0;
            v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *, int, struct _VIDSCH_SYNC_OBJECT **, _DWORD, unsigned __int64 *, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 736LL) + 8LL) + 648LL))(
                    0LL,
                    0LL,
                    1LL,
                    &v29,
                    1,
                    &VidSchSyncObject,
                    0,
                    &v22,
                    v19);
          }
          v9 = v16;
          if ( v16 < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1516;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(ntStatus)", 1516LL, 0LL, 0LL, 0LL, 0LL);
          }
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
          if ( v21 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v20);
          }
          COREACCESS::~COREACCESS((COREACCESS *)v33);
          COREACCESS::~COREACCESS((COREACCESS *)v32);
          goto LABEL_17;
        }
        WdLogSingleEntry1(2LL, v11);
        WdLogGlobalForLineNumber = 1476;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%p sync object adapter state is destroyed, thus it cannot be signaled.",
          v11,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v20);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
LABEL_21:
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23);
        v9 = -1073741811;
        goto LABEL_22;
      }
LABEL_18:
      WdLogSingleEntry2(2LL, *(_QWORD *)a1, (__int64)v6);
      WdLogGlobalForLineNumber = 1434;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Sync object and context must both be paravirtualized, sync object: 0x%I64x, context: 0x%I64x",
        v11,
        (__int64)v6,
        0LL,
        0LL,
        0LL);
      if ( v21 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v20);
      }
      COREACCESS::~COREACCESS((COREACCESS *)v33);
      COREACCESS::~COREACCESS((COREACCESS *)v32);
      goto LABEL_21;
    }
    if ( !*((_BYTE *)v6 + 438) )
    {
      goto LABEL_18;
    }
    v9 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalFenceNtSharedByRef(
           (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 16LL) + 4712LL),
           Current,
           v6,
           *(_DWORD *)(a1 + 8),
           v22);
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v20);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
LABEL_17:
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23);
LABEL_22:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v30);
  return (unsigned int)v9;
}
