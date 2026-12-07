/*
 * XREFs of ?NotifyProcessThaw@DXGPROCESS@@QEAAXXZ
 * Callers:
 *     ?DxgkNotifyProcessThawCallout@@YAXPEAU_EPROCESS@@@Z
 *     ?VmBusNotifyProcessThaw@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?NotifyProcessFreezeCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@_N@Z
 *     ?NotifyProcessThaw@DXGDEVICE@@QEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGPROCESS::NotifyProcessThaw(DXGPROCESS *this, __int64 a2, __int64 a3)
{
  _QWORD **v4; // rsi
  _QWORD *i; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rbx
  DXGGLOBAL *Global; // rax
  int v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]
  char v15; // [rsp+30h] [rbp-28h]

  v13 = -1;
  v14 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v15 = 1;
    v13 = 2096;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 2096);
    }
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v13, 2096);
  *((_BYTE *)this + 572) = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  v4 = (_QWORD **)((char *)this + 320);
  *((_QWORD *)this + 28) = KeGetCurrentThread();
  for ( i = (_QWORD *)*((_QWORD *)this + 40); i != v4 && i && i != (_QWORD *)24; i = (_QWORD *)*i )
  {
    DXGDEVICE::NotifyProcessThaw((DXGDEVICE *)(i - 3));
  }
  v6 = *v4;
  v7 = 0LL;
  while ( v6 != v4 && v6 && v6 != (_QWORD *)24 )
  {
    v10 = *(v6 - 1);
    v11 = *(_QWORD *)(v10 + 16);
    if ( v11 != v7 )
    {
      if ( !*(_BYTE *)(v11 + 209) && *(_QWORD *)(v11 + 3176) && *(_QWORD *)(v11 + 3280) )
      {
        DXGADAPTER::UpdateLatencyTolerances(*(DXGADAPTER **)(v10 + 16));
      }
      v7 = v11;
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::NotifyProcessFreezeCoreDripsBlockerTracking(
        Global,
        *(_QWORD *)(v11 + 232),
        *((struct _EPROCESS **)this + 7),
        0);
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
