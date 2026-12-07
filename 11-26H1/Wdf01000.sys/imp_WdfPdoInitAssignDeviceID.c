/*
 * XREFs of imp_WdfPdoInitAssignDeviceID
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxString@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Assign@FxString@@QEAAJPEBU_UNICODE_STRING@@@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_D
 */

__int64 __fastcall imp_WdfPdoInitAssignDeviceID(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        const _UNICODE_STRING *DeviceID)
{
  _FX_DRIVER_GLOBALS *v5; // rdi
  _FX_DRIVER_GLOBALS *v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // rdx
  unsigned int v9; // r9d
  FxString *v10; // rax
  FX_POOL **v11; // rax
  unsigned int v12; // ebx
  unsigned __int16 v13; // r9
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]

  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  v5 = DeviceInit->DriverGlobals;
  v6 = DeviceInit->DriverGlobals;
  if ( !DeviceID )
  {
    FxVerifierNullBugCheck(v6, retaddr);
  }
  result = FxVerifierCheckIrqlLevel(v6, 0);
  if ( (int)result >= 0 )
  {
    result = FxValidateUnicodeString(v5, DeviceID);
    if ( (int)result >= 0 )
    {
      if ( DeviceInit->InitType == FxDeviceInitTypePdo )
      {
        v10 = DeviceInit->Pdo.DeviceID;
        if ( v10 )
        {
          return FxString::Assign(v10, DeviceID);
        }
        v11 = FxObjectHandleAlloc2(v5, v8, 0x78uLL, v9, 0LL, 0, FxObjectTypeExternal);
        if ( v11 )
        {
          FxString::FxString((FxString *)v11, v5);
          DeviceInit->Pdo.DeviceID = v10;
          if ( v10 )
          {
            return FxString::Assign(v10, DeviceID);
          }
        }
        else
        {
          DeviceInit->Pdo.DeviceID = 0LL;
        }
        v12 = -1073741670;
        v13 = 56;
      }
      else
      {
        v12 = -1073741808;
        v13 = 55;
      }
      WPP_IFR_SF_D(v5, 2u, 0x12u, v13, WPP_FxDeviceInitApi_cpp_Traceguids, v12);
      return v12;
    }
  }
  return result;
}
