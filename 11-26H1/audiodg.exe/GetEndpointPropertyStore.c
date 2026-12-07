/*
 * XREFs of ?GetEndpointPropertyStore@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ?CreateDevicePipeInstance@CPipeInstance@@SAJPEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@AEAV?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@@Z
 *     ?CreateStreamPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?CreateSubmixPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSUBMIX_DESCRIPTOR@@PEAPEAV1@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall GetEndpointPropertyStore(const unsigned __int16 *a1, struct IPropertyStore **a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  struct IPropertyStore *v10; // rax
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IPropertyStore *v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 *v15; // [rsp+78h] [rbp+38h] BYREF

  ppv[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_MMDeviceEnumerator, 0LL, 0x17u, &GUID_a95664d2_9614_4f35_a746_de8db63617e6, ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v15 = 0LL;
    v6 = *(_QWORD *)ppv[0];
    v15 = 0LL;
    v7 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64 **))(v6 + 40))(ppv[0], a1, &v15);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v14 = 0LL;
      v8 = *v15;
      v14 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IPropertyStore **))(v8 + 32))(v15, 0LL, &v14);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v10 = v14;
        v14 = 0LL;
        *a2 = v10;
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v14);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v15);
        v5 = 0;
        goto LABEL_9;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        73LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
        (const char *)(unsigned int)v9);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        70LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
        (const char *)(unsigned int)v7);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      67LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_9:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)ppv);
  return v5;
}
