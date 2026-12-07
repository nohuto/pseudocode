/*
 * XREFs of ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 *     ?GetMinProcessingPeriodForExclusiveMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEA_J@Z
 *     AudioServerGetDevicePeriod
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetProposedConnectorFormatForProcessingMode@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsValidWfxBlob@@YAHPEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateDeviceConnectorModeToStreamingConnectorMode@EffectPack@@QEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EffectPack::GetConnectorFormatForProcessingMode(
        CEndpointCharacteristics **this,
        unsigned int a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4)
{
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 result; // rax
  PROPVARIANT pvar; // [rsp+30h] [rbp-50h] BYREF
  struct _GUID v15; // [rsp+50h] [rbp-30h] BYREF
  int v16; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v15 = 0LL;
  v16 = 0;
  *(struct _GUID *)&pvar.vt = *a3;
  v8 = 0;
  while ( xmmword_18019A630[v8] != *(_OWORD *)&pvar.vt )
  {
    if ( (unsigned int)++v8 >= 0xA )
    {
      goto LABEL_15;
    }
  }
  v15 = (struct _GUID)PKEY_AudioEngine_SignalProcessingMode_Specific_ConnectorFormat;
  v9 = 602;
  if ( a2 != 3 )
  {
    v9 = 2;
  }
  v16 = v8 + v9;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(_QWORD, struct _GUID *, PROPVARIANT *))(**((_QWORD **)this[198] + 9) + 40LL))(
         *((_QWORD *)this[198] + 9),
         &v15,
         &pvar) < 0
    || pvar.vt != 65
    || (LOBYTE(v10) = IsValidWfxBlob(&pvar), !v10) )
  {
    PropVariantClear(&pvar);
LABEL_15:
    *(struct _GUID *)&pvar.vt = *a3;
    EffectPack::TranslateDeviceConnectorModeToStreamingConnectorMode(
      (EffectPack *)this,
      &v15,
      a2,
      (struct _GUID *)&pvar);
    result = CEndpointCharacteristics::GetProposedConnectorFormatForProcessingMode(
               this[198],
               (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a2,
               &v15,
               a4);
    if ( (int)result < 0 )
    {
      return EffectPack::GetDeviceFormat((_RTL_CRITICAL_SECTION *)this, 0, 0, a2, a4);
    }
    return result;
  }
  v11 = CloneWaveFormat((const struct tWAVEFORMATEX *)pvar.bstrblobVal.pData, a4);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6666LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v11);
  }
  PropVariantClear(&pvar);
  return v12;
}
