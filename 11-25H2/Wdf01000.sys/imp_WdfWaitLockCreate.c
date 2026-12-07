/*
 * XREFs of imp_WdfWaitLockCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?_Create@FxWaitLock@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxObject@@EPEAPEAUWDFWAITLOCK__@@@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateObjectAttributesForParentHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 */

__int64 __fastcall imp_WdfWaitLockCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *LockAttributes,
        WDFWAITLOCK__ **Lock)
{
  _FX_DRIVER_GLOBALS *v3; // rbx
  __int64 result; // rax
  __int64 v7; // r9
  ULONG_PTR retaddr; // [rsp+38h] [rbp+0h]
  _FX_DRIVER_GLOBALS *fxDriverGlobals; // [rsp+40h] [rbp+8h] BYREF
  FxObject *parent; // [rsp+50h] [rbp+18h] BYREF

  parent = 0LL;
  v3 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  fxDriverGlobals = CONTAINING_RECORD(DriverGlobals, _FX_DRIVER_GLOBALS, Public);
  if ( (int)FxValidateObjectAttributesForParentHandle((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], LockAttributes, 0) >= 0 )
  {
    FxObjectHandleGetPtrAndGlobals(
      v3,
      (unsigned __int64)LockAttributes->ParentObject,
      0x1000u,
      (void **)&parent,
      &fxDriverGlobals);
    v3 = fxDriverGlobals;
  }
  if ( !Lock )
  {
    FxVerifierNullBugCheck(v3, retaddr);
  }
  result = FxValidateObjectAttributes(v3, LockAttributes, 0);
  if ( (int)result >= 0 )
  {
    LOBYTE(v7) = 1;
    return FxWaitLock::_Create(v3, LockAttributes, parent, v7, Lock);
  }
  return result;
}
