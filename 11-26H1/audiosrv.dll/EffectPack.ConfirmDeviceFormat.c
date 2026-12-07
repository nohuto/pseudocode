/*
 * XREFs of ?ConfirmDeviceFormat@EffectPack@@AEAAJPEBUtWAVEFORMATEX@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@H@Z
 * Callers:
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?ResetDeviceFormat@EffectPack@@QEAAJXZ
 *     ?SetDeviceFormatSwAudioEngine@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ?ConfirmDeviceCanRenderFormat@CEndpointCharacteristics@@QEAAJPEBUtWAVEFORMATEX@@U_GUID@@AEAVCAudioSignalProcessingModeMap@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@H@Z
 *     ?DeviceInUse@AEError@@YA_NJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall EffectPack::ConfirmDeviceFormat(
        CEndpointCharacteristics **this,
        const struct tWAVEFORMATEX *a2,
        struct _GUID *a3,
        __int64 a4,
        int a5)
{
  CEndpointCharacteristics *v5; // rax
  CEndpointCharacteristics *v6; // rcx
  unsigned int CanRenderFormat; // eax
  int v8; // ecx
  int v9; // ebx
  struct _GUID v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (int)a4 >= (unsigned __int64)this[236] )
  {
    _o_terminate(this, a2, a3, a4);
    __debugbreak();
    JUMPOUT(0x180042EE6LL);
  }
  v5 = this[237];
  v6 = this[198];
  v11 = *a3;
  CanRenderFormat = CEndpointCharacteristics::ConfirmDeviceCanRenderFormat(
                      v6,
                      a2,
                      &v11,
                      (CEndpointCharacteristics *)((char *)v5 + 24 * (int)a4),
                      (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a4,
                      a5);
  v9 = 0;
  if ( !AEError::DeviceInUse((AEError *)CanRenderFormat) )
  {
    v9 = v8;
  }
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    8396LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
