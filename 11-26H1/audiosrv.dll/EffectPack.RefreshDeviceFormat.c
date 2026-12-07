/*
 * XREFs of ?RefreshDeviceFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?GetDevicePipeFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?HasHardwareAudioEngine@CEndpointCharacteristics@@QEAAHXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EffectPack::RefreshDeviceFormat(
        EffectPack *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // esi
  int HasHardwareAudioEngine; // eax
  int DeviceFormat; // edi
  void *v9; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v14; // [rsp+48h] [rbp-38h] BYREF
  const wchar_t *v15; // [rsp+50h] [rbp-30h] BYREF
  struct tWAVEFORMATEX **v16; // [rsp+58h] [rbp-28h] BYREF
  struct tWAVEFORMATEX *v17[2]; // [rsp+60h] [rbp-20h] BYREF
  char v18; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( **((_DWORD **)this + 265) > 4u && tlgKeywordOn(*((_QWORD *)this + 265), 16LL) )
  {
    v14 = a2;
    v15 = *(const wchar_t **)(*((_QWORD *)this + 198) + 48LL);
    *(_OWORD *)v17 = *(_OWORD *)*((_QWORD *)this + 196);
    v16 = v17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v4,
      byte_1801BCCD8,
      v4,
      v5,
      (__int64 *)&v16,
      &v15,
      (__int64)&v14);
  }
  v6 = 3;
  if ( a2 != eKeywordDetectorConnector )
  {
    v6 = 0;
  }
  HasHardwareAudioEngine = CEndpointCharacteristics::HasHardwareAudioEngine(*((CEndpointCharacteristics **)this + 198));
  pv = 0LL;
  v17[0] = (struct tWAVEFORMATEX *)&pv;
  v17[1] = 0LL;
  v18 = 1;
  DeviceFormat = EffectPack::GetDeviceFormat((_RTL_CRITICAL_SECTION *)this, 0, HasHardwareAudioEngine != 0, v6, &v17[1]);
  if ( v18 )
  {
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)v17[0],
      v17[1]);
  }
  if ( DeviceFormat >= 0 )
  {
    v11 = EffectPack::SetDeviceFormatAndSpatialSettings(this, v6, (struct tWAVEFORMATEX *)pv, 0LL, 0);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        9063LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v11);
    }
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &pv,
      0LL);
    return v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      9061LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)DeviceFormat);
    v9 = pv;
    pv = 0LL;
    if ( v9 )
    {
      CoTaskMemFree(v9);
    }
    return (unsigned int)DeviceFormat;
  }
}
