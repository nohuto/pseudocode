/*
 * XREFs of ?TryRegisterApoOnDeviceClass@@YAJPEBGPEAPEAUCO_DEVICE_CATALOG_COOKIE__@@@Z
 * Callers:
 *     ?Init@CSystemEffectWrapper@@AEAAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUIUnknown@@2PEAPEAU5@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?GetDeviceInstanceId@@YAJPEBGPEAPEAG@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TryRegisterApoOnDeviceClass(const unsigned __int16 *a1, struct CO_DEVICE_CATALOG_COOKIE__ **a2)
{
  HRESULT v3; // ebx
  PCWSTR *p_deviceInstanceId; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 *v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PCWSTR deviceInstanceId; // [rsp+60h] [rbp+18h] BYREF

  deviceInstanceId = 0LL;
  p_deviceInstanceId = &deviceInstanceId;
  v6 = 0LL;
  v7 = 1;
  v3 = GetDeviceInstanceId(a1, &v6);
  wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_deviceInstanceId);
  if ( v3 >= 0 )
  {
    v3 = CoRegisterDeviceCatalog(deviceInstanceId, a2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      101LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemeffectwrapper.cpp",
      (const char *)(unsigned int)v3);
  }
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&deviceInstanceId,
    0LL);
  return (unsigned int)v3;
}
