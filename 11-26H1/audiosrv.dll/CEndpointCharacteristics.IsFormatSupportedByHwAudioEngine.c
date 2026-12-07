/*
 * XREFs of ?IsFormatSupportedByHwAudioEngine@CEndpointCharacteristics@@QEAAJPEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?DeriveOffloadConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@U_GUID@@22KPEAPEAU2@@Z
 *     ?GetConnectorTypeForStream@@YA?AW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@HPEBUtWAVEFORMATEX@@PEAUIProcessSubmixProxy@@PEAUIUnknown@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateKSFormatFromWFXFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAUKSDATAFORMAT_WAVEFORMATEX@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CEndpointCharacteristics::IsFormatSupportedByHwAudioEngine(
        CEndpointCharacteristics *this,
        const struct tWAVEFORMATEX *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  unsigned __int32 ulVal; // r14d
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 (__fastcall **v22)(_QWORD, _QWORD, _QWORD); // rax
  int v23; // eax
  int KSFormatFromWFXFormat; // eax
  void *v25; // rbx
  _BYTE *v26; // rdx
  int v27; // eax
  unsigned int v28; // edi
  __int64 *v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  int v32[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+58h] [rbp-A8h] BYREF
  int v36; // [rsp+5Ch] [rbp-A4h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  int v38[2]; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT v39; // [rsp+70h] [rbp-90h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v41[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v42[112]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *(_QWORD *)v38 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64, _QWORD, int *))(**((_QWORD **)this + 5) + 24LL))(
         *((_QWORD *)this + 5),
         &GUID_2b0711de_dab7_4610_a16f_d3383749b220,
         23LL,
         0LL,
         v38);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      9171LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_46;
  }
  memset(&pvar, 0, sizeof(pvar));
  v6 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         &PKEY_Endpoint_HWAudioEngine_Offload_ConnectorId,
         &pvar);
  v5 = v6;
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 9177LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v7);
    PropVariantClear(&pvar);
    goto LABEL_46;
  }
  if ( pvar.vt != 19 )
  {
    v5 = -2147418113;
    v7 = 2147549183LL;
    v8 = 9178LL;
    goto LABEL_5;
  }
  ulVal = pvar.ulVal;
  PropVariantClear(&pvar);
  v30 = 0LL;
  v41[0] = 590439624;
  v41[1] = 1283267372;
  v41[2] = 1907779772;
  v10 = 104;
  v41[3] = 1730509416;
  v41[4] = 1;
  memset(&v39, 0, sizeof(v39));
  v11 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
          *((_QWORD *)this + 9),
          v41,
          &v39);
  v5 = v11;
  if ( v11 < 0 )
  {
    v12 = 9188LL;
LABEL_10:
    v13 = (unsigned int)v11;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v13);
    PropVariantClear(&v39);
LABEL_12:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v30);
    goto LABEL_46;
  }
  if ( v39.vt != 31 )
  {
    v5 = -2147418113;
    v13 = 2147549183LL;
    v12 = 9189LL;
    goto LABEL_11;
  }
  GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v30);
  v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))GetDevice)(
          g_DeviceEnumerator,
          (LARGE_INTEGER)v39.hVal.QuadPart,
          &v30);
  v5 = v11;
  if ( v11 < 0 )
  {
    v12 = 9192LL;
    goto LABEL_10;
  }
  PropVariantClear(&v39);
  *(_QWORD *)v32 = 0LL;
  v15 = *v30;
  *(_QWORD *)v32 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64))(v15 + 24))(
          v30,
          &GUID_2a07407e_6497_4a18_9787_32f79bd0d98f,
          1LL);
  v5 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      9197LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v16);
LABEL_19:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v32);
    goto LABEL_12;
  }
  v31 = 0LL;
  v17 = **(_QWORD **)v32;
  v31 = 0LL;
  v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v17 + 56))(*(_QWORD *)v32, ulVal, &v31);
  v5 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      9201LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v18);
LABEL_22:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
    goto LABEL_19;
  }
  v33 = 0LL;
  v19 = (**v31)(v31, &GUID_9c2c4058_23f5_41de_877a_df3af236a09e, &v33);
  v5 = v19;
  if ( v19 < 0 )
  {
    v20 = 9204LL;
LABEL_25:
    v21 = (unsigned int)v19;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v21);
LABEL_27:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v33);
    goto LABEL_22;
  }
  v35 = 0;
  v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v33 + 24LL))(v33, &v35);
  v5 = v19;
  if ( v19 < 0 )
  {
    v20 = 9208LL;
    goto LABEL_25;
  }
  if ( v35 != 3 )
  {
    v5 = -2147418113;
    v21 = 2147549183LL;
    v20 = 9209LL;
    goto LABEL_26;
  }
  v34 = 0LL;
  v22 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v31;
  v34 = 0LL;
  v23 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, GUID *, __int64 *))v22[13])(
          v31,
          1LL,
          &GUID_3cb4a69d_bb6f_4d2b_95b7_452d2c155db5,
          &v34);
  v5 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      9213LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v23);
LABEL_34:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v34);
    goto LABEL_27;
  }
  pv = 0LL;
  KSFormatFromWFXFormat = CreateKSFormatFromWFXFormat(a2, (struct KSDATAFORMAT_WAVEFORMATEX **)&pv);
  v5 = KSFormatFromWFXFormat;
  if ( KSFormatFromWFXFormat < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      9223LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)KSFormatFromWFXFormat);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    goto LABEL_34;
  }
  memset_0(v42, 0, 0x68uLL);
  v25 = pv;
  v26 = pv;
  if ( *(_DWORD *)pv >= 0x68u )
  {
    v10 = *(_DWORD *)pv;
  }
  else
  {
    memcpy_0(v42, pv, *(unsigned int *)pv);
    v26 = v42;
  }
  v36 = 0;
  v27 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, int *))(*(_QWORD *)v34 + 24LL))(v34, v26, v10, &v36);
  v28 = v27;
  if ( v27 >= 0 )
  {
    if ( v36 )
    {
      CoTaskMemFree(v25);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v34);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v33);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v32);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v30);
      v5 = 0;
    }
    else
    {
      CoTaskMemFree(v25);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v34);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v33);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v32);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v30);
      v5 = -2005139333;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      9241LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v27);
    CoTaskMemFree(v25);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v34);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v33);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v32);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v30);
    v5 = v28;
  }
LABEL_46:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v38);
  return v5;
}
