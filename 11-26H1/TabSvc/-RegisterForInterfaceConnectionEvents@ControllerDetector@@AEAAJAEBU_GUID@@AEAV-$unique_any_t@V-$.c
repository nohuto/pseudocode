/*
 * XREFs of ?RegisterForInterfaceConnectionEvents@ControllerDetector@@AEAAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHCMNOTIFICATION__@@P6AKPEAU1@@Z$1?CM_Unregister_Notification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180035F98
 * Callers:
 *     ?RegisterForControllerConnectionEvents@ControllerDetector@@AEAAJXZ @ 0x180035EE0 (-RegisterForControllerConnectionEvents@ControllerDetector@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     memset_0 @ 0x180016834 (memset_0.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHCMNOTIFICATION__@@P6AKPEAU1@@Z$1?CM_Unregister_Notification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHCMNOTIFICATION__@@@Z @ 0x1800360F0 (-reset@-$unique_storage@U-$resource_policy@PEAUHCMNOTIFICATION__@@P6AKPEAU1@@Z$1-CM_Unregister_N.c)
 */

signed int __fastcall ControllerDetector::RegisterForInterfaceConnectionEvents(__int64 a1, __int128 *a2, _QWORD *a3)
{
  __int128 v6; // xmm0
  CONFIGRET v7; // eax
  signed int result; // eax
  _QWORD v9[2]; // [rsp+20h] [rbp-1C8h] BYREF
  _OWORD v10[25]; // [rsp+30h] [rbp-1B8h] BYREF

  if ( *a3 )
    return 0;
  memset_0(v10, 0, sizeof(v10));
  v6 = *a2;
  v9[0] = 416LL;
  v9[1] = 0LL;
  v10[0] = v6;
  wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>::reset(
    a3,
    0LL);
  v7 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64 (__fastcall *)(__int64, __int64, unsigned int), _QWORD *))CM_Register_Notification)(
         v9,
         a1,
         ControllerDetector::CMEventCallback,
         a3);
  if ( !v7 )
    return 0;
  result = CM_MapCrToWin32Err(v7, 0x54Fu);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
