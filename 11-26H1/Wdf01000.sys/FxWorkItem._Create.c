/*
 * XREFs of ?_Create@FxWorkItem@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_WORKITEM_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxObject@@PEAPEAUWDFWORKITEM__@@@Z
 * Callers:
 *     imp_WdfWorkItemCreate
 * Callees:
 *     ??0FxWorkItem@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?Initialize@FxWorkItem@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_WORKITEM_CONFIG@@PEAVFxObject@@PEAPEAUWDFWORKITEM__@@@Z
 */

__int64 __fastcall FxWorkItem::_Create(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_WORKITEM_CONFIG *Config,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        FxObject *ParentObject,
        WDFWORKITEM__ **WorkItem)
{
  FX_POOL **v9; // rax
  FxWorkItem *v10; // rax
  FxObject *v11; // rbx
  int v12; // edi

  v9 = FxObjectHandleAlloc2(
         FxDriverGlobals,
         (unsigned __int64)Config,
         0xD0uLL,
         (unsigned int)ParentObject,
         Attributes,
         0,
         FxObjectTypeExternal);
  if ( !v9 )
  {
    return 3221225626LL;
  }
  FxWorkItem::FxWorkItem((FxWorkItem *)v9, FxDriverGlobals);
  v11 = v10;
  if ( !v10 )
  {
    return 3221225626LL;
  }
  v12 = FxWorkItem::Initialize(v10, Attributes, Config, ParentObject, WorkItem);
  if ( v12 < 0 )
  {
    FxObject::DeleteFromFailedCreate(v11);
  }
  return (unsigned int)v12;
}
