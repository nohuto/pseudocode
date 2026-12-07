/*
 * XREFs of imp_WdfSpinLockCreate
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxSpinLock@@QEAA@PEAU_FX_DRIVER_GLOBALS@@G@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateObjectAttributesForParentHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 */

__int64 __fastcall imp_WdfSpinLockCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *SpinLockAttributes,
        WDFSPINLOCK__ **SpinLock)
{
  _FX_DRIVER_GLOBALS *v3; // rbx
  __int64 result; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  bool v9; // cf
  unsigned __int16 v10; // si
  FX_POOL **v11; // rax
  FxObject *v12; // rax
  FxObject *v13; // rbx
  int v14; // edi
  ULONG_PTR retaddr; // [rsp+58h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+60h] [rbp+8h] BYREF
  WDFSPINLOCK__ *lock; // [rsp+70h] [rbp+18h] BYREF
  FxObject *pParent; // [rsp+78h] [rbp+20h] BYREF

  lock = 0LL;
  v3 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  pFxDriverGlobals = CONTAINING_RECORD(DriverGlobals, _FX_DRIVER_GLOBALS, Public);
  if ( (int)FxValidateObjectAttributesForParentHandle((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], SpinLockAttributes, 0) >= 0 )
  {
    pParent = 0LL;
    FxObjectHandleGetPtrAndGlobals(
      v3,
      (unsigned __int64)SpinLockAttributes->ParentObject,
      0x1000u,
      (void **)&pParent,
      &pFxDriverGlobals);
    v3 = pFxDriverGlobals;
  }
  if ( !SpinLock )
  {
    FxVerifierNullBugCheck(v3, retaddr);
  }
  result = FxValidateObjectAttributes(v3, SpinLockAttributes, 0);
  if ( (int)result >= 0 )
  {
    v9 = v3->FxVerifierLock != 0;
    *SpinLock = 0LL;
    v10 = v9 ? 0x100 : 0;
    v11 = FxObjectHandleAlloc2(v3, v7, 0x80uLL, v8, SpinLockAttributes, v10, FxObjectTypeExternal);
    if ( v11 && (FxSpinLock::FxSpinLock((FxSpinLock *)v11, v3, v10), (v13 = v12) != 0LL) )
    {
      v14 = FxObject::Commit(v12, SpinLockAttributes, (void **)&lock, 0LL, 1u);
      if ( v14 < 0 )
      {
        FxObject::DeleteFromFailedCreate(v13);
      }
      else
      {
        *SpinLock = lock;
      }
      return (unsigned int)v14;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
