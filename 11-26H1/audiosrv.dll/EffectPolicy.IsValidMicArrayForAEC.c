/*
 * XREFs of ?IsValidMicArrayForAEC@EffectPolicy@@CA_NPEAVCEndpointCharacteristics@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIPropertyStore@@AEAU_AEC_POLICY_RESULTS@@@Z
 * Callers:
 *     ?GetDelayedAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 * Callees:
 *     ?GetProposedConnectorFormatForProcessingMode@@YAJPEAUIMMDeviceEnumerator@@PEAUIPropertyStore@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsValidMicArrayGeometry@@YAHPEBUKSAUDIO_MIC_ARRAY_GEOMETRY@@PEBGPEBH_NPEAI4PEAPEAUMicArrayElementErrorDetails@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall EffectPolicy::IsValidMicArrayForAEC(
        struct IPropertyStore **a1,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct IPropertyStore *a3,
        struct _AEC_POLICY_RESULTS *a4)
{
  char v7; // si
  const struct KSAUDIO_MIC_ARRAY_GEOMETRY *pData; // r14
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v9; // r8d
  int ProposedConnectorFormatForProcessingMode; // eax
  __int64 v11; // r9
  void *v12; // rbx
  const unsigned __int16 *v13; // rdx
  int valid; // edi
  int v16; // [rsp+40h] [rbp-19h] BYREF
  LPVOID pv[3]; // [rsp+48h] [rbp-11h] BYREF
  struct _GUID v18; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+17h] BYREF
  unsigned __int16 v20; // [rsp+D0h] [rbp+77h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  v7 = 0;
  if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a3->lpVtbl->GetValue)(
         a3,
         &PKEY_Devices_MicrophoneArray_Geometry,
         &pvar) < 0 )
  {
    return 0;
  }
  if ( pvar.vt != 4113 )
  {
    return 0;
  }
  pData = (const struct KSAUDIO_MIC_ARRAY_GEOMETRY *)pvar.bstrblobVal.pData;
  if ( !pvar.bstrblobVal.pData || pvar.lVal < 0x1Eu )
  {
    return 0;
  }
  pv[1] = 0LL;
  v9 = eHostProcessConnector;
  if ( a2 != eKeywordDetectorConnector )
  {
    v9 = a2;
  }
  *((_DWORD *)a4 + 7) = 0;
  v16 = 8;
  v20 = 0;
  pv[0] = 0LL;
  v18 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  ProposedConnectorFormatForProcessingMode = GetProposedConnectorFormatForProcessingMode(
                                               g_DeviceEnumerator,
                                               a1[9],
                                               v9,
                                               &v18,
                                               (struct tWAVEFORMATEX **)pv);
  v12 = pv[0];
  if ( ProposedConnectorFormatForProcessingMode >= 0 )
  {
    v20 = *((_WORD *)pv[0] + 1);
    *((_DWORD *)a4 + 6) = v20;
  }
  v13 = &v20;
  if ( ProposedConnectorFormatForProcessingMode < 0 )
  {
    v13 = 0LL;
  }
  valid = IsValidMicArrayGeometry(pData, v13, &v16, v11, (unsigned int *)a4 + 7);
  *((_DWORD *)a4 + 8) = pData->usNumberOfMicrophones;
  PropVariantClear(&pvar);
  if ( valid >= 0 && !*((_DWORD *)a4 + 7) )
  {
    v7 = 1;
  }
  CoTaskMemFree(v12);
  CoTaskMemFree(0LL);
  return v7;
}
