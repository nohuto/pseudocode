/*
 * XREFs of ?_Create@FxDisposeList@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEAPEAV1@@Z
 * Callers:
 *     ?_Create@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAV1@@Z
 *     ?Initialize@FxDriver@@QEAAJPEBU_UNICODE_STRING@@PEAU_WDF_DRIVER_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     imp_WdfDeviceMiniportCreate
 * Callees:
 *     ??0FxDisposeList@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?Initialize@FxDisposeList@@QEAAJPEAX@Z
 */

__int64 __fastcall FxDisposeList::_Create(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _DEVICE_OBJECT *WdmObject,
        FxDisposeList **pObject,
        unsigned int a4)
{
  FX_POOL **v7; // rax
  FxDisposeList *v8; // rax
  __int64 v9; // r8
  unsigned int v10; // r9d
  FxDisposeList *v11; // rbx
  int v13; // edi

  *pObject = 0LL;
  v7 = FxObjectHandleAlloc2(FxDriverGlobals, (unsigned __int64)WdmObject, 0xA0uLL, a4, 0LL, 0, FxObjectTypeInternal);
  if ( !v7 )
  {
    return 3221225626LL;
  }
  FxDisposeList::FxDisposeList((FxDisposeList *)v7, FxDriverGlobals);
  v11 = v8;
  if ( !v8 )
  {
    return 3221225626LL;
  }
  v13 = FxDisposeList::Initialize(v8, WdmObject, v9, v10);
  if ( v13 < 0 )
  {
    FxObject::DeleteFromFailedCreate(v11);
  }
  else
  {
    *pObject = v11;
  }
  return (unsigned int)v13;
}
