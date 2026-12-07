/*
 * XREFs of ?GetApoPropertiesFromDeviceId@@YAJQEAGPEAU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 * Callers:
 *     ?LookUpApoProperties@@YAJPEAUIPropertyStore@@0PEAU_GUID@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUAPO_REG_PROPERTIES@@PEAPEAG@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetAPOPropertiesInternal@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall GetApoPropertiesFromDeviceId(DEVINSTID_W pDeviceID, struct _GUID *a2, struct APO_REG_PROPERTIES *a3)
{
  CONFIGRET v5; // eax
  DWORD v6; // eax
  CONFIGRET v8; // eax
  signed int v9; // eax
  signed int APOPropertiesInternal; // ebx
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DEVINST dnDevNode; // [rsp+68h] [rbp+20h] BYREF

  dnDevNode = 0;
  v5 = CM_Locate_DevNodeW(&dnDevNode, pDeviceID, 0);
  v6 = CM_MapCrToWin32Err(v5, 0x507u);
  if ( v6 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             519LL,
             (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
             (const char *)v6);
  }
  hKey[0] = 0LL;
  v8 = CM_Open_DevNode_Key(dnDevNode, 0x20019u, 0, 1u, hKey, 1u);
  v9 = CM_MapCrToWin32Err(v8, 0x507u);
  APOPropertiesInternal = v9;
  if ( v9 > 0 )
  {
    APOPropertiesInternal = (unsigned __int16)v9 | 0x80070000;
  }
  if ( APOPropertiesInternal >= 0 )
  {
    APOPropertiesInternal = GetAPOPropertiesInternal(hKey[0], a2, a3);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  return (unsigned int)APOPropertiesInternal;
}
