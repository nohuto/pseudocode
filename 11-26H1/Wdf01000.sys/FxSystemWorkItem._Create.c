/*
 * XREFs of ?_Create@FxSystemWorkItem@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEAPEAV1@@Z
 * Callers:
 *     ?AllocateWorkItemForSetDeviceFailed@FxPkgPnp@@IEAAJXZ
 *     ?Config@FxUsbPipeContinuousReader@@QEAAJPEAU_WDF_USB_CONTINUOUS_READER_CONFIG@@_K@Z
 *     ?Initialize@FxDisposeList@@QEAAJPEAX@Z
 *     ?Initialize@FxIoQueue@@QEAAJPEAU_WDF_IO_QUEUE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDriver@@E@Z
 *     ?Initialize@FxTimer@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_TIMER_CONFIG@@PEAVFxObject@@PEAPEAUWDFTIMER__@@@Z
 *     ?InitializeWorker@FxInterrupt@@QEAAJPEAVFxObject@@PEAU_WDF_INTERRUPT_CONFIG@@@Z
 * Callees:
 *     ??0FxSystemWorkItem@@AEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?Initialize@FxSystemWorkItem@@AEAAJPEAX@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxSystemWorkItem::_Create(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _DEVICE_OBJECT *WdmObject,
        FxSystemWorkItem **pObject,
        unsigned int a4)
{
  FX_POOL **v7; // rax
  FxSystemWorkItem *v8; // rax
  void *v9; // r8
  FxSystemWorkItem *v10; // rbx
  __int64 result; // rax
  unsigned int v12; // edi

  v7 = FxObjectHandleAlloc2(FxDriverGlobals, (unsigned __int64)WdmObject, 0xE0uLL, a4, 0LL, 0, FxObjectTypeInternal);
  if ( !v7 )
  {
    return 3221225626LL;
  }
  FxSystemWorkItem::FxSystemWorkItem((FxSystemWorkItem *)v7, FxDriverGlobals);
  v10 = v8;
  if ( !v8 )
  {
    return 3221225626LL;
  }
  result = FxSystemWorkItem::Initialize(v8, WdmObject, v9);
  v12 = result;
  if ( (int)result < 0 )
  {
    v10->Release(v10, 0LL, 0, 0LL);
    return v12;
  }
  else
  {
    *pObject = v10;
  }
  return result;
}
