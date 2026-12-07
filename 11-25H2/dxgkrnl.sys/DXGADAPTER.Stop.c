/*
 * XREFs of ?Stop@DXGADAPTER@@QEAAXEE@Z
 * Callers:
 *     DxgkRemoveAdapter
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U4@U1@U3@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByVal@$03@@555AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@6355555555@Z
 *     ?AcquireLocksForStop@DXGADAPTER@@QEAAXPEA_K@Z
 *     ?Clear@REMOTEMONITORMAPPING@@QEAAXPEAU_LUID@@@Z
 *     ?DdiPowerRuntimeControlRequest@DXGADAPTER@@QEAAJPEBU_GUID@@PEAX_K12PEA_K@Z
 *     ?Destroy@DXGADAPTER@@QEAAXXZ
 *     ?DestroySerializeFStateTransitWorker@DXGADAPTER@@QEAAXXZ
 *     ?DxgkpAcquireTestLockForStopReset@@YAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?NotifySharedPowerGraphicsRemoving@DXGGLOBAL@@QEAAXQEAX@Z
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RemoveMapping@HOSTVMMONITORMAPPING@@QEAAJU_LUID@@_N@Z
 *     ?ResumeVidMmWorkerThread@ADAPTER_RENDER@@AEAAXEE@Z
 *     ?SetSchedulerCrossAdapterData@DXGGLOBAL@@QEAAXPEAU_KEVENT@@@Z
 *     ?Stop@ADAPTER_DISPLAY@@QEAAXE@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?SuspendVidMmWorkerThread@ADAPTER_RENDER@@AEAAXW4VIDMM_WORKER_THREAD_SUSPEND_REASON@@E@Z
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     Feature_RestAllPairedDeviceWhenDodIsStopped__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGADAPTER::Stop(DXGADAPTER *this, unsigned __int8 a2, char a3)
{
  int v3; // edi
  char v4; // r12
  struct _LUID v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  struct _LUID *v11; // rdx
  __int64 v12; // rcx
  KSPIN_LOCK *Global; // rax
  DXGGLOBAL *v14; // rax
  ADAPTER_DISPLAY *v15; // rcx
  ADAPTER_RENDER *v16; // rcx
  BOOLEAN v17; // di
  BOOLEAN v18; // al
  struct DXGGLOBAL *v19; // rax
  struct DXGGLOBAL *v20; // rax
  struct DXGGLOBAL *v21; // rax
  struct DXGGLOBAL *v22; // rax
  int v23; // [rsp+B0h] [rbp-80h] BYREF
  unsigned int v24; // [rsp+B4h] [rbp-7Ch] BYREF
  int v25; // [rsp+B8h] [rbp-78h] BYREF
  unsigned int v26; // [rsp+BCh] [rbp-74h] BYREF
  int v27; // [rsp+C0h] [rbp-70h] BYREF
  unsigned int v28; // [rsp+C4h] [rbp-6Ch] BYREF
  int v29; // [rsp+C8h] [rbp-68h] BYREF
  int v30; // [rsp+CCh] [rbp-64h] BYREF
  int v31; // [rsp+D0h] [rbp-60h] BYREF
  int v32; // [rsp+D4h] [rbp-5Ch] BYREF
  int v33; // [rsp+D8h] [rbp-58h] BYREF
  int v34; // [rsp+DCh] [rbp-54h] BYREF
  struct _LUID v35; // [rsp+E0h] [rbp-50h]
  __int64 v36; // [rsp+E8h] [rbp-48h] BYREF
  void *v37; // [rsp+F0h] [rbp-40h] BYREF
  struct _LUID v38; // [rsp+F8h] [rbp-38h] BYREF
  unsigned __int16 *v39; // [rsp+100h] [rbp-30h] BYREF
  unsigned __int64 v40; // [rsp+108h] [rbp-28h] BYREF
  struct _LUID v41; // [rsp+110h] [rbp-20h] BYREF
  __int16 v42; // [rsp+160h] [rbp+30h] BYREF
  __int16 v43; // [rsp+170h] [rbp+40h] BYREF
  unsigned int v44; // [rsp+178h] [rbp+48h] BYREF

  v3 = a2;
  v4 = 0;
  WdLogSingleEntry1(4LL, (__int64)this);
  WdLogGlobalForLineNumber = 9531;
  DXGADAPTER::GetAdapterType(this, (int *)&v44);
  v35 = *(struct _LUID *)((char *)this + 412);
  v7 = v35;
  v41 = v35;
  if ( (unsigned int)dword_14016A660 > 5 && tlgKeywordOn((__int64)&dword_14016A660, 0x400000000800LL) )
  {
    v24 = v44;
    v23 = v3;
    v26 = (v44 >> 1) & 1;
    v25 = v9;
    v28 = (v44 >> 2) & 1;
    v29 = *((unsigned __int8 *)this + 2996);
    v30 = *((unsigned __int8 *)this + 2991);
    v43 = *((_WORD *)this + 1526);
    v36 = *((_QWORD *)this + 257);
    v37 = (void *)*((_QWORD *)this + 256);
    v38 = v35;
    v31 = *((_DWORD *)this + 108);
    v32 = *((_DWORD *)this + 107);
    v33 = *((_DWORD *)this + 106);
    v34 = *((_DWORD *)this + 105);
    v39 = (unsigned __int16 *)*((_QWORD *)this + 247);
    v27 = v44 & 1;
    v42 = 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v44 & 1,
      byte_14014554C,
      v8,
      v9,
      (__int64)&v42,
      &v39,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v38,
      &v37,
      (__int64)&v36,
      (__int64)&v43,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23);
  }
  KeSetEvent((PRKEVENT)this + 131, 0, 0);
  if ( DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9578;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!IsCoreResourceExclusiveOwner()",
      9578LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((_DWORD *)this + 50) = 5;
  if ( !*((_BYTE *)this + 209) )
  {
    v10 = *((_QWORD *)this + 397);
    if ( v10 )
    {
      if ( (_BYTE)v3 )
      {
        *(_BYTE *)(v10 + 1025) = 1;
        ADAPTER_RENDER::ResumeVidMmWorkerThread(*((ADAPTER_RENDER **)this + 397), 1, 1);
      }
    }
  }
  DxgkpAcquireTestLockForStopReset();
  v40 = 0LL;
  DXGADAPTER::AcquireLocksForStop(this, &v40);
  if ( !*((_BYTE *)this + 209) )
  {
    v12 = *((_QWORD *)this + 397);
    if ( v12 )
    {
      ADAPTER_RENDER::FlushScheduler(v12, 5, 0xFFFFFFFFLL, 0);
      ADAPTER_RENDER::SuspendVidMmWorkerThread(*((ADAPTER_RENDER **)this + 397), 1u, 0);
      ADAPTER_RENDER::ResumeVidMmWorkerThread(*((ADAPTER_RENDER **)this + 397), 0, 1);
    }
    if ( *((_BYTE *)this + 206) )
    {
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      DXGGLOBAL::SetSchedulerCrossAdapterData(Global, 0LL);
    }
    if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 5824LL) )
    {
      v14 = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::NotifySharedPowerGraphicsRemoving(v14, this);
    }
  }
  v15 = (ADAPTER_DISPLAY *)*((_QWORD *)this + 396);
  if ( v15 )
  {
    LOBYTE(v11) = a3;
    ADAPTER_DISPLAY::Stop(v15, v11);
  }
  v16 = (ADAPTER_RENDER *)*((_QWORD *)this + 397);
  if ( v16 )
  {
    v4 = 1;
    ADAPTER_RENDER::Stop(v16, v3, a3);
  }
  if ( *((_QWORD *)this + 469) )
  {
    *((_BYTE *)this + 3710) = 1;
    v17 = KeCancelTimer((PKTIMER)((char *)this + 3824));
    v18 = KeCancelTimer((PKTIMER)this + 71);
    if ( !v17 || !v18 )
    {
      KeFlushQueuedDpcs();
    }
    if ( !KeCancelTimer((PKTIMER)((char *)this + 3824)) )
    {
      KeFlushQueuedDpcs();
    }
    PoUnregisterPowerSettingCallback(*((PVOID *)this + 469));
    *((_QWORD *)this + 469) = 0LL;
  }
  if ( a3 )
  {
    *((_DWORD *)this + 50) = 4;
  }
  else
  {
    if ( *((_BYTE *)this + 3713)
      && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 40LL) + 28LL) >= 0x3008u )
    {
      DXGADAPTER::DdiPowerRuntimeControlRequest(this, &GUID_DXGKDDI_POWER_MANAGEMENT_STOPPED, 0LL, 0LL, 0LL, 0LL, 0LL);
      *((_BYTE *)this + 3713) = 0;
    }
    DXGADAPTER::Destroy(this, v11);
    *((_DWORD *)this + 50) = 2;
    DXGADAPTER::ReleaseReference(this);
  }
  *((_QWORD *)this + 246) = 0LL;
  *((_QWORD *)this + 256) = 0LL;
  DXGADAPTER::ReleaseCoreResource((PERESOURCE *)this, 0LL);
  DXGADAPTER::ReleaseReference(this);
  *((_QWORD *)this + 18) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 17, 0);
  KeLeaveCriticalRegion();
  DXGADAPTER::DestroySerializeFStateTransitWorker(this);
  if ( v4 && !*((_BYTE *)this + 3065) )
  {
    v19 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v19,
      (__int64 (__fastcall *)(_QWORD *, void *))DxgkCheckPairedRenderAdapterForStopCallBack,
      this,
      1);
  }
  if ( (unsigned int)Feature_RestAllPairedDeviceWhenDodIsStopped__private_IsEnabledDeviceUsageNoInline()
    && !*((_QWORD *)this + 397) )
  {
    v20 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v20,
      (__int64 (__fastcall *)(_QWORD *, void *))DxgkInvalidatePairedDeviceForStopCallBack,
      this,
      2);
  }
  v21 = DXGGLOBAL::GetGlobal();
  REMOTEMONITORMAPPING::Clear((struct _KTHREAD **)v21 + 38159, &v41);
  v22 = DXGGLOBAL::GetGlobal();
  HOSTVMMONITORMAPPING::RemoveMapping((struct DXGGLOBAL *)((char *)v22 + 305328), v7);
  WdLogSingleEntry1(4LL, (__int64)this);
  WdLogGlobalForLineNumber = 9838;
  ExReleasePushLockSharedEx(&PushLock, 0);
}
