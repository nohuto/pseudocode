/*
 * XREFs of ?Initialize@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 * Callers:
 *     ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?CheckNoKmdAccessPrivateData@@YAJIPEAXI@Z
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?DdiCreateHwQueue@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_CREATEHWQUEUE@@@Z
 *     ?GetCurrentValueStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?InitializeForUserModeSubmission@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?InitializeOnHost@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VidSchCreateHwQueue@VIDSCH_EXPORT@@QEAAJPEAVDXGHWQUEUE@@PEAUVIDSCH_HW_CONTEXT@@PEAU_D3DKMT_CREATEHWQUEUE@@PEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchSetHwQueueProgressFenceObject@VIDSCH_EXPORT@@QEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@W4VIDSCH_HW_QUEUE_PROGRESS_FENCE_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGHWQUEUE::Initialize(DXGHWQUEUE *this, struct _D3DKMT_CREATEHWQUEUE *a2, _DWORD *a3)
{
  __int64 v6; // rdx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  struct DXGGLOBAL *v12; // rax
  int SyncObject; // eax
  __int64 v14; // r15
  D3DKMT_HANDLE v15; // r12d
  __int64 v16; // rax
  __int64 v17; // r9
  UINT PrivateDriverDataSize; // eax
  __int64 v19; // rdx
  UINT Value; // ecx
  struct VIDMM_MONITORED_FENCE_STORAGE *CurrentValueStorage; // rax
  __int64 v22; // rdx
  void *v23; // rcx
  int v24; // eax
  __int64 *v25; // r15
  int HwQueue; // eax
  __int64 result; // rax
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  struct _VIDSCH_SYNC_OBJECT *v29; // rax
  unsigned int v30; // eax
  __int64 v31; // r8
  unsigned __int64 v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // r9
  __int64 v36; // rbx
  struct VIDSCH_HW_QUEUE **v37; // [rsp+20h] [rbp-E0h]
  _BYTE v38[16]; // [rsp+70h] [rbp-90h] BYREF
  struct _DXGKARG_CREATEHWQUEUE v39; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v40[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v41[16]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v42[10]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v43[10]; // [rsp+120h] [rbp+20h] BYREF
  D3DKMT_HANDLE v44; // [rsp+1A0h] [rbp+A0h] BYREF

  memset(v43, 0, sizeof(v43));
  v6 = *((_QWORD *)this + 2);
  LODWORD(v43[0]) = 5;
  v44 = 0;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 16LL) + 16LL) + 209LL) )
  {
    if ( (a2->Flags.Value & 0x10) != 0 )
    {
      WdLogSingleEntry2(2LL, v6, -1073741637LL);
      v37 = (struct VIDSCH_HW_QUEUE **)*((_QWORD *)this + 2);
      WdLogGlobalForLineNumber = 366;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGCONTEXT 0x%I64x: User mode queues not yet supported on para-v, returning 0x%I64x",
        (__int64)v37,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
      return 3221225659LL;
    }
    result = DXGHWQUEUE::InitializeOnHost(this, a2, a3);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  if ( (a2->Flags.Value & 0x10) != 0 )
  {
    return DXGHWQUEUE::InitializeForUserModeSubmission(this, a2, a3);
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v38, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v38);
  v8 = DXGGLOBAL::GetGlobal();
  v9 = (int)DXGGLOBAL::CreateSyncObject(
              (__int64)v8,
              *(struct ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
              *(struct DXGDEVICE **)(*((_QWORD *)this + 2) + 16LL),
              1 << *(_DWORD *)(*((_QWORD *)this + 2) + 388LL),
              (__int64)v43,
              3,
              0,
              0LL,
              0LL,
              (struct DXGDEVICESYNCOBJECT **)this + 6,
              &v44,
              0LL,
              0LL,
              0LL);
  v10 = *((_QWORD *)this + 2);
  if ( (int)v9 < 0 )
  {
    WdLogSingleEntry2(3LL, *(_QWORD *)(v10 + 16), v9);
    WdLogGlobalForLineNumber = 409;
LABEL_47:
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v38);
    return (unsigned int)v9;
  }
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 16) + 16LL) + 16LL) + 209LL) )
  {
    v32 = v44;
    *(_DWORD *)(*((_QWORD *)this + 6) + 44LL) = a2->hHwQueueProgressFence;
    a2->hHwQueueProgressFence = v32;
    v33 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 40LL);
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v33 + 248));
    v34 = ((unsigned int)v32 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v34 < *(_DWORD *)(v33 + 296) )
    {
      v35 = *(_QWORD *)(v33 + 280);
      if ( (((unsigned int)v32 >> 25) & 0x60) == (*(_BYTE *)(v35 + 16 * v34 + 8) & 0x60)
        && (*(_DWORD *)(v35 + 16 * v34 + 8) & 0x1F) != 0 )
      {
        v36 = 2 * ((v32 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v35 + 8 * v36 + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*(_QWORD *)(v33 + 280) + 8 * v36 + 8) &= ~0x2000u;
      }
    }
    *(_QWORD *)(v33 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v33 + 248), 0);
    KeLeaveCriticalRegion();
    LODWORD(v9) = 0;
    goto LABEL_47;
  }
  memset(v42, 0, sizeof(v42));
  v11 = *((_QWORD *)this + 10);
  HIDWORD(v42[0]) |= 0x80u;
  v42[1] = v11;
  LODWORD(v42[0]) = 5;
  v12 = DXGGLOBAL::GetGlobal();
  SyncObject = DXGGLOBAL::CreateSyncObject(
                 (__int64)v12,
                 *(struct ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
                 *(struct DXGDEVICE **)(*((_QWORD *)this + 2) + 16LL),
                 1 << *(_DWORD *)(*((_QWORD *)this + 2) + 388LL),
                 (__int64)v42,
                 16,
                 0,
                 0LL,
                 0LL,
                 (struct DXGDEVICESYNCOBJECT **)this + 9,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
  LODWORD(v9) = SyncObject;
  if ( SyncObject < 0 )
  {
    WdLogSingleEntry2(3LL, *(_QWORD *)(*((_QWORD *)this + 2) + 16LL), SyncObject);
    WdLogGlobalForLineNumber = 447;
    goto LABEL_47;
  }
  if ( v38[8] )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v38);
  }
  v14 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 40LL);
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v14 + 248));
  v15 = v44;
  v16 = (v44 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v16 < *(_DWORD *)(v14 + 296) )
  {
    v17 = *(_QWORD *)(v14 + 280);
    if ( ((v44 >> 25) & 0x60) == (*(_BYTE *)(v17 + 16 * v16 + 8) & 0x60)
      && (*(_DWORD *)(v17 + 16 * v16 + 8) & 0x1F) != 0 )
    {
      if ( (*(_DWORD *)(v17 + 16 * (((unsigned __int64)v44 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
      *(_DWORD *)(*(_QWORD *)(v14 + 280) + 16 * (((unsigned __int64)v15 >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
    }
  }
  *(_QWORD *)(v14 + 256) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v14 + 248), 0);
  KeLeaveCriticalRegion();
  PrivateDriverDataSize = a2->PrivateDriverDataSize;
  v19 = *((_QWORD *)this + 2);
  Value = a2->Flags.Value;
  v39.hHwQueueProgressFence = v15;
  *(_QWORD *)(&v39.hHwQueueProgressFence + 1) = 0LL;
  HIDWORD(v39.HwQueueProgressFenceCPUVirtualAddress) = 0;
  v39.hHwQueue = this;
  v39.Flags.Value = Value;
  v39.pPrivateDriverData = a3;
  v39.PrivateDriverDataSize = PrivateDriverDataSize;
  if ( (*(_DWORD *)(v19 + 392) & 4) != 0 || *(_BYTE *)(*(_QWORD *)(v19 + 16) + 1914LL) )
  {
    v39.Flags.Value = Value | 1;
  }
  CurrentValueStorage = DXGSYNCOBJECT::GetCurrentValueStorage(*(DXGSYNCOBJECT **)(*((_QWORD *)this + 6) + 32LL));
  v22 = *((_QWORD *)this + 2);
  v23 = (void *)*((_QWORD *)CurrentValueStorage + 1);
  v39.HwQueueProgressFenceGPUVirtualAddress = v43[3];
  *((_QWORD *)this + 8) = v43[3];
  *((_QWORD *)this + 7) = v23;
  LODWORD(CurrentValueStorage) = a2->Flags.0;
  v39.HwQueueProgressFenceCPUVirtualAddress = v23;
  if ( ((unsigned __int8)CurrentValueStorage & 8) == 0 )
  {
    v24 = ADAPTER_RENDER::DdiCreateHwQueue(
            *(ADAPTER_RENDER **)(*(_QWORD *)(v22 + 16) + 16LL),
            *(void **)(v22 + 184),
            &v39);
    v9 = v24;
    if ( v24 >= 0 )
    {
      *((_QWORD *)this + 4) = v39.hHwQueue;
      goto LABEL_19;
    }
    if ( v24 == -1073741822 )
    {
      *((_QWORD *)this + 4) = 153LL;
LABEL_19:
      v25 = (__int64 *)((char *)this + 40);
      HwQueue = VIDSCH_EXPORT::VidSchCreateHwQueue(
                  *(VIDSCH_EXPORT **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 736LL),
                  this,
                  *(struct VIDSCH_HW_CONTEXT **)(*((_QWORD *)this + 2) + 280LL),
                  a2,
                  (struct VIDSCH_HW_QUEUE **)this + 5);
      LODWORD(v9) = HwQueue;
      if ( HwQueue >= 0 )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX(
          (DXGAUTOMUTEX *)v40,
          (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)this + 6) + 32LL) + 32LL),
          0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v40);
        VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(*((DXGDEVICESYNCOBJECT **)this + 6));
        VIDSCH_EXPORT::VidSchSetHwQueueProgressFenceObject(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 736LL),
          *v25,
          (__int64)VidSchSyncObject,
          1u);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v40);
        DXGAUTOMUTEX::DXGAUTOMUTEX(
          (DXGAUTOMUTEX *)v41,
          (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)this + 9) + 32LL) + 32LL),
          0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v41);
        v29 = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(*((DXGDEVICESYNCOBJECT **)this + 9));
        VIDSCH_EXPORT::VidSchSetHwQueueProgressFenceObject(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 736LL),
          *v25,
          (__int64)v29,
          2u);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v41);
        v30 = DXGPROCESS::AllocHandleSafe(
                *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 40LL),
                (__int64)this,
                15);
        *((_DWORD *)this + 6) = v30;
        if ( v30 )
        {
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
            {
              McTemplateK0ppp_EtwWriteTransfer(
                (REGHANDLE *)&DxgkControlGuid_Context,
                &EventCreateHwQueue,
                v31,
                *((_QWORD *)this + 2),
                v30,
                this);
            }
          }
        }
        else
        {
          LODWORD(v9) = -1073741801;
          WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
          WdLogGlobalForLineNumber = 564;
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, *(_QWORD *)(*((_QWORD *)this + 2) + 16LL), HwQueue);
        WdLogGlobalForLineNumber = 529;
      }
      return (unsigned int)v9;
    }
    WdLogSingleEntry1(2LL, v24);
    WdLogGlobalForLineNumber = 497;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DdiCreateHwQueue() failed with status 0x%I64d",
      v9,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v9;
  }
  if ( (*(_DWORD *)(v22 + 392) & 0x20) == 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 505;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The HW queue must specify NoKmdAccess flag",
      505LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  result = CheckNoKmdAccessPrivateData(v39.PrivateDriverDataSize, (_DWORD *)v39.pPrivateDriverData, 0xFF000005);
  if ( (int)result >= 0 )
  {
    goto LABEL_19;
  }
  return result;
}
