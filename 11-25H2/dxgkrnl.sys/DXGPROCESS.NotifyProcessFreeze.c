/*
 * XREFs of ?NotifyProcessFreeze@DXGPROCESS@@QEAAXXZ
 * Callers:
 *     ?DxgkNotifyProcessFreezeCallout@@YAXPEAU_EPROCESS@@@Z
 *     ?VmBusNotifyProcessFreeze@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?NotifyProcessFreeze@ADAPTER_RENDER@@QEAAXPEAVDXGPROCESS@@@Z
 *     ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 *     ?NotifyProcessFreezeCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGPROCESS::NotifyProcessFreeze(DXGPROCESS *this, __int64 a2, __int64 a3)
{
  _QWORD **v4; // rsi
  _QWORD *i; // rbx
  _QWORD *v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  ADAPTER_RENDER *v11; // rcx
  DXGGLOBAL *Global; // rax
  int v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]
  char v15; // [rsp+30h] [rbp-28h]

  v13 = -1;
  v14 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v15 = 1;
    v13 = 2087;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 2087);
    }
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v13, 2087);
  *((_BYTE *)this + 572) = 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  v4 = (_QWORD **)((char *)this + 320);
  *((_QWORD *)this + 28) = KeGetCurrentThread();
  for ( i = (_QWORD *)*((_QWORD *)this + 40); i != v4 && i && i != (_QWORD *)24; i = (_QWORD *)*i )
  {
    DXGDEVICE::NotifyProcessFreeze((DXGDEVICE *)(i - 3));
  }
  v6 = *v4;
  v7 = 0LL;
  while ( v6 != v4 && v6 && v6 != (_QWORD *)24 )
  {
    v10 = *(_QWORD *)(*(v6 - 1) + 16LL);
    if ( v10 != v7 )
    {
      if ( !*(_BYTE *)(v10 + 209) )
      {
        v11 = *(ADAPTER_RENDER **)(v10 + 3176);
        if ( v11 )
        {
          ADAPTER_RENDER::NotifyProcessFreeze(v11, this);
          if ( *(_QWORD *)(v10 + 3280) )
          {
            DXGADAPTER::UpdateLatencyTolerances((DXGADAPTER *)v10);
          }
        }
      }
      v7 = v10;
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::NotifyProcessFreezeCoreDripsBlockerTracking(
        Global,
        *(_QWORD *)(v10 + 232),
        *((struct _EPROCESS **)this + 7),
        1);
    }
    v6 = (_QWORD *)*v6;
  }
  *((_QWORD *)this + 28) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  KeLeaveCriticalRegion();
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
  if ( v15 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v13);
    }
  }
}
