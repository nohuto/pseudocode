/*
 * XREFs of ?BuildDeviceGraphForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUIAudioStreamInfo@@PEAUIAudioProcess@@PEAUIDeviceGraphObjectsStore@@KKW4_AUDCLNT_SHAREMODE@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUMODE_PARAMS@@PEAUStreamGroupParams@@W4SYSTEM_AUDIO_STREAM_TYPE@@PEAUIAudioGraphCallback@@KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callers:
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_ptr_t@PEAPEAXV?$com_ptr_t@UIDeviceTopology@@Uerr_returncode_policy@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$com_ptr_t@UIProcessSubmixProxy@@Uerr_returncode_policy@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCAppSubmixClient@@U?$default_delete@VCAppSubmixClient@@@std@@@std@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioMediaType@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioMediaType@@@Z
 *     ?DeriveProcessSubmixParametersForStream@@YAJPEAUIAudioProcess@@KKW4SYSTEM_AUDIO_STREAM_TYPE@@PEBUStreamGroupParams@@AEAV?$unique_ptr@UProcessSubmixParams@@U?$default_delete@UProcessSubmixParams@@@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall BuildDeviceGraphForStream(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        int a11,
        ULONGLONG a12,
        unsigned int a13,
        __int64 a14,
        __int64 a15)
{
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int32 v22; // eax
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // r14
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v31; // [rsp+40h] [rbp-81h] BYREF
  __int64 v32; // [rsp+48h] [rbp-79h] BYREF
  char v33; // [rsp+51h] [rbp-70h]
  __int64 *v34; // [rsp+58h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR *v35; // [rsp+60h] [rbp-61h] BYREF
  __int64 v36; // [rsp+68h] [rbp-59h] BYREF
  char v37; // [rsp+70h] [rbp-51h]
  __int64 v38; // [rsp+78h] [rbp-49h]
  char v39; // [rsp+80h] [rbp-41h]
  __int64 v40; // [rsp+88h] [rbp-39h]
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+90h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR v42; // [rsp+A0h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v32 = a4;
  v38 = a1;
  v42.Ptr = a12;
  v40 = a15;
  if ( (a6 & 0xFFF8) != 0 || a7 == 1 && a6 < 0 || (a6 & 0x88000000) == 0x8000000 )
  {
    v19 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1136LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)0x80070057LL);
    return (unsigned int)v19;
  }
  v34 = 0LL;
  v16 = DeriveProcessSubmixParametersForStream(a3, a6, a5, a11, (__int64)a10, &v34);
  v19 = v16;
  if ( v16 >= 0 )
  {
    if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v17, &AudioResourceManager_StreamSettings_Derived, v18, 1u, &v41);
    }
    v31 = 0LL;
    if ( a14 )
    {
      wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=(&v31, (struct IAudioMediaType *)a14);
    }
    else
    {
      v41.Ptr = 0LL;
      v20 = *(_QWORD *)g_DeviceGraphManager;
      v35 = &v41;
      v36 = 0LL;
      v37 = 1;
      v19 = (*(__int64 (__fastcall **)(struct IDeviceGraphManager *, __int64, __int64, _QWORD *, unsigned int, __int64, __int64 *))(v20 + 48))(
              g_DeviceGraphManager,
              v38,
              v32,
              a10,
              a13,
              a9,
              &v36);
      wil::details::out_param_ptr_t<void * *,wil::com_ptr_t<IDeviceTopology,wil::err_returncode_policy>>::~out_param_ptr_t<void * *,wil::com_ptr_t<IDeviceTopology,wil::err_returncode_policy>>((__int64 **)&v35);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1149LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)(unsigned int)v19);
LABEL_12:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
LABEL_13:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v31);
        goto LABEL_33;
      }
      wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=(&v31, (struct IAudioMediaType *)v41.Ptr);
      if ( v34 )
      {
        v32 = 0LL;
        v21 = *(_QWORD *)v41.Ptr;
        v35 = (_EVENT_DATA_DESCRIPTOR *)&v32;
        v36 = 0LL;
        v37 = 1;
        v19 = (*(__int64 (__fastcall **)(ULONGLONG, __int64 *, _QWORD, __int64 *))(v21 + 312))(v41.Ptr, v34, a13, &v36);
        wil::details::out_param_t<wil::com_ptr_t<IProcessSubmixProxy,wil::err_returncode_policy>>::~out_param_t<wil::com_ptr_t<IProcessSubmixProxy,wil::err_returncode_policy>>((__int64 **)&v35);
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1158LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)(unsigned int)v19);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v32);
          goto LABEL_12;
        }
        wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=(&v31, (struct IAudioMediaType *)v32);
        *(_DWORD *)(a8 + 188) = 1;
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v32);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
    }
    v22 = RpcImpersonateClient(0LL);
    if ( v22 )
    {
      v19 = wil::details::in1diag3::Return_Win32(
              retaddr,
              1174LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)v22);
    }
    else
    {
      v33 = 1;
      *(_QWORD *)(a8 + 144) = *a10;
      v38 = a8;
      v39 = 1;
      v23 = v31;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 88LL))(v31, a8 + 276);
      if ( a9 )
      {
        *(_DWORD *)(a8 + 280) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a9 + 8) + 16LL) + 16LL) + 18;
        *(_QWORD *)(a8 + 288) = *(_QWORD *)(*(_QWORD *)(a9 + 8) + 16LL);
      }
      else
      {
        v24 = a10[2];
        if ( v24 )
        {
          *(_DWORD *)(a8 + 280) = *(unsigned __int16 *)(v24 + 16) + 18;
          *(_QWORD *)(a8 + 288) = a10[2];
        }
      }
      v25 = v40;
      v26 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, ULONGLONG, unsigned int, __int64))(*(_QWORD *)v23 + 24LL))(
              v23,
              a2,
              a8,
              v42.Ptr,
              a13,
              v40);
      v19 = v26;
      if ( v26 >= 0 )
      {
        *(_DWORD *)(v25 + 1284) = a10[10] != 0LL;
        v27 = a2 - 8;
        if ( !a2 )
        {
          v27 = 0LL;
        }
        (*(void (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v27 + 48LL))(v27, a10, a9);
        if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v28, &AudioResourceManager_Stream_Created, v29, 1u, &v42);
        }
        *(_QWORD *)(a8 + 144) = 0LL;
        RpcRevertToSelf();
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v31);
        v19 = 0;
        goto LABEL_33;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1194LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)v26);
      *(_QWORD *)(a8 + 144) = 0LL;
      RpcRevertToSelf();
    }
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1140LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
    (const char *)(unsigned int)v16);
LABEL_33:
  std::unique_ptr<CAppSubmixClient>::~unique_ptr<CAppSubmixClient>(&v34);
  return (unsigned int)v19;
}
