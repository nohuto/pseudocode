/*
 * XREFs of ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180253914
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x1801CEDC0 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIUriRuntimeCl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z @ 0x18006BB88 (-Attach@-$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microso.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D22EC (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMarshaledInterface::_Unmarshal(CMarshaledInterface *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rax
  HRESULT InterfaceAndReleaseStream; // eax
  IStream *v8; // rcx
  const struct _GUID *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 0LL;
  v4 = *(_QWORD *)this;
  v5 = -2147467259;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CCustomAppToolCollection>::Attach(
      (__int64 *)&v10,
      v4);
    v6 = (__int64)v10;
    *a3 = 0LL;
    if ( *(_DWORD *)(v6 + 24) == 2 )
    {
      if ( !*(_QWORD *)(v6 + 32) )
      {
        v5 = -2147024809;
LABEL_8:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        return v5;
      }
      InterfaceAndReleaseStream = Microsoft::WRL::AgileRef::InternalResolve(
                                    (Microsoft::WRL::AgileRef *)(v6 + 32),
                                    &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
                                    a3);
    }
    else
    {
      v8 = *(IStream **)(v6 + 16);
      *(_QWORD *)(v6 + 16) = 0LL;
      InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v8, &GUID_9e365e57_48b2_4160_956f_c7385120bbfc, a3);
    }
    v5 = InterfaceAndReleaseStream;
    goto LABEL_8;
  }
  return v5;
}
