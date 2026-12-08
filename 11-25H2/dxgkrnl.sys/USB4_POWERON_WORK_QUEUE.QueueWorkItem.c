/*
 * XREFs of ?QueueWorkItem@USB4_POWERON_WORK_QUEUE@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?QueueUsb4PowerOnWorkItem@MONITOR_MGR@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4CDisplayScenarioContextCarrier@@QEAAAEAV0@QEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ??_GUSB4_POWERON_WORK_CONTEXT@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     _DXGKCALLONEXIT__lambda_530414ae578fda0524dac7b39ec16cce____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DXGKCALLONEXIT__lambda_ea1c4ac330004483ad5a6196b8f8d6d8___
 *     DxgkLogInternalTriageEvent
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall USB4_POWERON_WORK_QUEUE::QueueWorkItem(
        USB4_POWERON_WORK_QUEUE *this,
        struct DXGADAPTER *a2,
        char a3,
        unsigned int a4,
        unsigned int *Src,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  USB4_POWERON_WORK_QUEUE **v8; // rax
  USB4_POWERON_WORK_QUEUE **v9; // rbx
  SIZE_T v10; // rax
  USB4_POWERON_WORK_QUEUE *v11; // rax
  USB4_POWERON_WORK_QUEUE *v12; // rcx
  USB4_POWERON_WORK_QUEUE *v13; // rcx
  __int64 v14; // rax
  const wchar_t *v15; // r9
  unsigned int v16; // edi
  SIZE_T v17; // rax
  USB4_POWERON_WORK_QUEUE *v18; // rax
  USB4_POWERON_WORK_QUEUE *v19; // rcx
  _IO_WORKITEM *WorkItem; // rsi
  unsigned int v21; // ebx
  int v23; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v24[8]; // [rsp+60h] [rbp-31h] BYREF
  __int128 v25; // [rsp+68h] [rbp-29h] BYREF
  struct DXGADAPTER **v26; // [rsp+78h] [rbp-19h]
  unsigned int *v27; // [rsp+80h] [rbp-11h]
  _BYTE v28[80]; // [rsp+88h] [rbp-9h] BYREF
  struct DXGADAPTER *v29; // [rsp+F0h] [rbp+5Fh] BYREF
  unsigned int v30; // [rsp+100h] [rbp+6Fh] BYREF

  v30 = a4;
  v29 = a2;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 152;
  }
  v23 = 0;
  *(_QWORD *)&v25 = &Src;
  *((_QWORD *)&v25 + 1) = &v23;
  v26 = &v29;
  v27 = &v30;
  DXGKCALLONEXIT__lambda_ea1c4ac330004483ad5a6196b8f8d6d8_((__int64)v28, &v25);
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v30 && !Src )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 190;
LABEL_35:
      v16 = -1073741811;
      goto LABEL_36;
    }
  }
  else if ( !v30 || !Src )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 200;
    goto LABEL_35;
  }
  v8 = (USB4_POWERON_WORK_QUEUE **)operator new(0x38uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v9 = v8;
  if ( !v8 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 210;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for Usb4 power on context",
      210LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v16 = -1073741801;
LABEL_36:
    v23 = v16;
    goto LABEL_37;
  }
  *((_BYTE *)v8 + 8) = 0;
  v8[2] = 0LL;
  v8[5] = 0LL;
  if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = 4LL * v30;
    if ( !is_mul_ok(v30, 4uLL) )
    {
      v17 = -1LL;
    }
    v18 = (USB4_POWERON_WORK_QUEUE *)operator new[](v17, 0x4D677844u, POOL_FLAG_PAGED);
    v19 = v9[5];
    v9[5] = v18;
    if ( v19 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
    }
    if ( !v9[5] )
    {
      WdLogSingleEntry0(6LL);
      v14 = 237LL;
      goto LABEL_18;
    }
LABEL_21:
    *v9 = this;
    v9[3] = *(USB4_POWERON_WORK_QUEUE **)((char *)v29 + 412);
    *((_DWORD *)v9 + 8) = v30;
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_BYTE *)v9 + 48) = a3;
      *((_DWORD *)v9 + 13) = *(_DWORD *)(*((_QWORD *)DXGGLOBAL::GetGlobal() + 38217) + 92LL);
    }
    else
    {
      memmove(v9[5], Src, 4LL * v30);
    }
    CDisplayScenarioContextCarrier::operator=((CDisplayScenarioContextCarrier *)(v9 + 1), (__int64)a6);
    WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)v29 + 27));
    if ( WorkItem )
    {
      MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)v24, (USB4_POWERON_WORK_QUEUE *)((char *)this + 8));
      ++*(_DWORD *)this;
      KeClearEvent((PRKEVENT)((char *)this + 56));
      MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)v24);
      IoQueueWorkItemEx(
        WorkItem,
        (PIO_WORKITEM_ROUTINE_EX)USB4_POWERON_WORK_QUEUE::_HandlePowerOn,
        DelayedWorkQueue,
        v9);
      v21 = v23;
      DXGKCALLONEXIT__lambda_530414ae578fda0524dac7b39ec16cce____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v28);
      return v21;
    }
    WdLogSingleEntry0(6LL);
    v14 = 267LL;
    v15 = L"Can't allocate memory to hold IO work item.";
    goto LABEL_19;
  }
  if ( !v30 )
  {
    goto LABEL_21;
  }
  v10 = 4LL * v30;
  if ( !is_mul_ok(v30, 4uLL) )
  {
    v10 = -1LL;
  }
  v11 = (USB4_POWERON_WORK_QUEUE *)operator new[](v10, 0x4D677844u, POOL_FLAG_PAGED);
  v12 = v9[5];
  v9[5] = v11;
  if ( v12 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
  }
  v13 = v9[5];
  if ( v13 )
  {
    memmove(v13, Src, 4LL * v30);
    goto LABEL_21;
  }
  WdLogSingleEntry0(6LL);
  v14 = 224LL;
LABEL_18:
  v15 = L"Failed to allocate memory for Usb4 power on target list";
LABEL_19:
  WdLogGlobalForLineNumber = v14;
  DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v15, v14, 0LL, 0LL, 0LL, 0LL);
  v16 = -1073741801;
  v23 = -1073741801;
  USB4_POWERON_WORK_CONTEXT::`scalar deleting destructor'((USB4_POWERON_WORK_CONTEXT *)v9);
LABEL_37:
  DXGKCALLONEXIT__lambda_530414ae578fda0524dac7b39ec16cce____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v28);
  return v16;
}
