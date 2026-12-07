/*
 * XREFs of ?Open@DriverService@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 * Callees:
 *     ?GetDeviceObjectPointer@@YAJPEAU_UNICODE_STRING@@KPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@P6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_Z
 */

__int64 __fastcall DriverService::Open(void **this, struct _DRIVER_OBJECT *a2, struct _UNICODE_STRING *a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int32 DeviceObjectPointer; // ebx
  struct _DEVICE_OBJECT *v9; // [rsp+50h] [rbp+8h] BYREF

  if ( this[3] )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x10u,
        (LPGUID)&WPP_ab835b9d52e13f34949e286b28d58b38_Traceguids);
    }
    return 3221227288LL;
  }
  else
  {
    v9 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (*)(void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
      this + 5,
      0LL);
    DeviceObjectPointer = GetDeviceObjectPointer(a3, v7, (struct _FILE_OBJECT **)this + 5, &v9);
    if ( DeviceObjectPointer )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Z(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x11u,
          (LPGUID)&WPP_ab835b9d52e13f34949e286b28d58b38_Traceguids,
          &a3->Length);
      }
      return DeviceObjectPointer;
    }
    else if ( a2 == v9->DriverObject )
    {
      this[4] = v9;
      result = 0LL;
      this[3] = a2;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x12u,
          (LPGUID)&WPP_ab835b9d52e13f34949e286b28d58b38_Traceguids,
          a2,
          v9->DriverObject);
      }
      return 3221225485LL;
    }
  }
  return result;
}
