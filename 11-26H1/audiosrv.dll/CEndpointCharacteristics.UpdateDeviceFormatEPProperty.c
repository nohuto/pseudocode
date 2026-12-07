/*
 * XREFs of ?UpdateDeviceFormatEPProperty@CEndpointCharacteristics@@QEAAJ_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?SetDeviceFormatHwAudioEngine@CEndpointCharacteristics@@QEAAJPEBUtWAVEFORMATEX@@@Z
 *     ?SetDeviceFormatSwAudioEngine@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 *     _lambda_bc414183c797154fce5cd1ef95241cdc_::operator()
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 *     wil::details::lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___::_lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$01@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$01@@44AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$01@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$01@@44AEBU?$_tlgWrapperByRef@$0BA@@@4@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearSpatialAudioSettings@CSpatialProperties@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpatialAudioSettingsChanged@CSpatialProperties@@QEAAXXZ
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CEndpointCharacteristics::UpdateDeviceFormatEPProperty(
        CEndpointCharacteristics *this,
        char a2,
        int a3,
        struct tWAVEFORMATEX *a4)
{
  int v8; // eax
  unsigned int v9; // esi
  GUID fmtid; // xmm0
  DWORD pid; // eax
  char v12; // r15
  int v13; // eax
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  _RTL_CRITICAL_SECTION *v24; // rcx
  __int64 *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  int v33; // eax
  WORD nChannels; // [rsp+60h] [rbp-A0h] BYREF
  int v36[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v37; // [rsp+70h] [rbp-90h] BYREF
  int v38[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v40; // [rsp+88h] [rbp-78h] BYREF
  const wchar_t *v41; // [rsp+90h] [rbp-70h] BYREF
  PROPVARIANT propvar1; // [rsp+98h] [rbp-68h] BYREF
  PROPVARIANT propvar2; // [rsp+B0h] [rbp-50h] BYREF
  int v44; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v45; // [rsp+D4h] [rbp-2Ch]
  int v46; // [rsp+DCh] [rbp-24h]
  GUID v47; // [rsp+E0h] [rbp-20h]
  GUID v48; // [rsp+F0h] [rbp-10h]
  GUID v49; // [rsp+100h] [rbp+0h]
  GUID v50; // [rsp+110h] [rbp+10h] BYREF
  GUID v51; // [rsp+120h] [rbp+20h] BYREF
  DWORD v52; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  memset(&propvar1, 0, sizeof(propvar1));
  if ( !a4 )
  {
    if ( !*((_DWORD *)this + 59) )
    {
      CSpatialProperties::ClearSpatialAudioSettings((_RTL_CRITICAL_SECTION *)((char *)this + 448), 0);
    }
LABEL_7:
    if ( a3 == 3 )
    {
      fmtid = (GUID)PKEY_AudioEngine_KeywordDetector_DeviceFormat;
      pid = 0;
    }
    else
    {
      fmtid = PKEY_AudioEngine_DeviceFormat.fmtid;
      pid = PKEY_AudioEngine_DeviceFormat.pid;
    }
    v51 = fmtid;
    v52 = pid;
    v12 = 1;
    memset(&propvar2, 0, sizeof(propvar2));
    if ( (*(int (__fastcall **)(_QWORD, GUID *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
           *((_QWORD *)this + 9),
           &v51,
           &propvar2) >= 0 )
    {
      if ( !PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
      {
        v12 = 0;
        goto LABEL_16;
      }
      v12 = 2;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, GUID *, PROPVARIANT *))(**((_QWORD **)this + 9) + 48LL))(
            *((_QWORD *)this + 9),
            &v51,
            &propvar1);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6735LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v13);
LABEL_50:
      PropVariantClear(&propvar2);
      return v9;
    }
LABEL_16:
    v14 = (_DWORD *)*((_QWORD *)this + 1036);
    if ( !a4 )
    {
      if ( *v14 > 4u && tlgKeywordOn((__int64)v14, 16LL) )
      {
        LOBYTE(nChannels) = v12;
        LODWORD(v37) = a3;
        *(_QWORD *)v36 = *((_QWORD *)this + 6);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v15,
          byte_1801BD1AC,
          v16,
          v17,
          (const wchar_t **)v36,
          (__int64)&v37,
          (__int64)&nChannels);
      }
LABEL_49:
      v9 = 0;
      goto LABEL_50;
    }
    if ( a4->wFormatTag == 0xFFFE )
    {
      if ( *v14 > 4u && tlgKeywordOn((__int64)v14, 16LL) )
      {
        v38[0] = *(_DWORD *)&a4[1].nChannels;
        v41 = (const wchar_t *)&a4[1].nSamplesPerSec + 1;
        LODWORD(v39) = a4->nAvgBytesPerSec;
        LODWORD(v37) = a4->nSamplesPerSec;
        nChannels = a4->nChannels;
        v40 = L"WAVEFORMATEXTENSIBLE";
        v36[0] = a3;
        *(_QWORD *)&v50.Data1 = *((_QWORD *)this + 6);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
          v21,
          byte_1801BD1FF,
          v22,
          v23,
          (const wchar_t **)&v50,
          (__int64)v36,
          &v40,
          (__int64)&nChannels,
          (__int64)&v37,
          (__int64)&v39,
          (__int64 *)&v41,
          (__int64)v38);
      }
    }
    else
    {
      v50 = GUID_00000000_0000_0010_8000_00aa00389b71;
      v50.Data1 = a4->wFormatTag;
      if ( *v14 > 4u && tlgKeywordOn((__int64)v14, 16LL) )
      {
        *(_QWORD *)v36 = &v50;
        LODWORD(v37) = a4->nAvgBytesPerSec;
        LODWORD(v39) = a4->nSamplesPerSec;
        nChannels = a4->nChannels;
        v40 = L"WAVEFORMATEX";
        v38[0] = a3;
        v41 = (const wchar_t *)*((_QWORD *)this + 6);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
          v18,
          byte_1801BD28F,
          v19,
          v20,
          &v41,
          (__int64)v38,
          &v40,
          (__int64)&nChannels,
          (__int64)&v39,
          (__int64)&v37,
          (__int64 *)v36);
      }
    }
    if ( a2 || a3 == 3 || *((_DWORD *)this + 16) )
    {
      goto LABEL_49;
    }
    if ( !*((_DWORD *)this + 59) )
    {
      v24 = (_RTL_CRITICAL_SECTION *)((char *)this + 448);
      if ( a3 )
      {
        CSpatialProperties::ClearSpatialAudioSettings(v24, 1);
      }
      else
      {
        CSpatialProperties::SpatialAudioSettingsChanged(v24);
      }
    }
    if ( *((_BYTE *)this + 8234) )
    {
      goto LABEL_49;
    }
    *(_QWORD *)v36 = 0LL;
    v25 = (__int64 *)*((_QWORD *)this + 5);
    v26 = *v25;
    *(_QWORD *)v36 = 0LL;
    v27 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64))(v26 + 24))(
            v25,
            &GUID_2b0711de_dab7_4610_a16f_d3383749b220,
            1LL);
    v9 = v27;
    if ( v27 >= 0 )
    {
      v45 = 0LL;
      v46 = 0;
      v44 = 64;
      v47 = GUID_73647561_0000_0010_8000_00aa00389b71;
      v48 = GUID_00000001_0000_0010_8000_00aa00389b71;
      v49 = GUID_05589f81_c356_11ce_bf01_00aa0055595a;
      *(_QWORD *)v38 = 0LL;
      v28 = **(_QWORD **)v36;
      *(_QWORD *)v38 = 0LL;
      v29 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64, _QWORD, int *))(v28 + 24))(
              *(_QWORD *)v36,
              &v44,
              64LL,
              0LL,
              v38);
      v9 = v29;
      if ( v29 >= 0 )
      {
        v37 = 0LL;
        v30 = **(_QWORD **)v36;
        v37 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 **))(v30 + 32))(
               *(_QWORD *)v36,
               *(_QWORD *)v38,
               &GUID_bb11c46f_ec28_493c_b88a_5db88062ce98,
               &v37) >= 0 )
        {
          v39 = 0LL;
          v31 = *v37;
          v39 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v31 + 104))(
                 v37,
                 1LL,
                 &GUID_bb11c46f_ec28_493c_b88a_5db88062ce98,
                 &v39) >= 0 )
          {
            v32 = a4->wFormatTag == 0xFFFE ? *(unsigned int *)&a4[1].nChannels : (unsigned int)(a4->nChannels != 2) + 3;
            v33 = (*(__int64 (__fastcall **)(__int64, __int64, void *))(*(_QWORD *)v39 + 24LL))(
                    v39,
                    v32,
                    &EVENTCONTEXT_POLICYCONFIG);
            if ( v33 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                6843LL,
                (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                (const char *)(unsigned int)v33);
            }
          }
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v39);
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v37);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v38);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v36);
        goto LABEL_49;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6821LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v29);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v38);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        6811LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v27);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v36);
    goto LABEL_50;
  }
  v8 = ValidateWaveFormatEx(a4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    propvar1.vt = 65;
    propvar1.lVal = a4->cbSize + 18;
    propvar1.bstrblobVal.pData = (BYTE *)a4;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    6705LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
