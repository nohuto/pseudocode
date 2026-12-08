/*
 * XREFs of ?RuntimeClassInitialize@CBridgeToRenderGraph@@QEAAJPEAUIDeviceGraphObjectCache@@PEAUICrossProcessMemory@@PEAUSYSTEM_AUDIO_STREAM@@KII@Z
 * Callers:
 *     ??$MakeAndInitialize@VCBridgeToRenderGraph@@UIBridgeSourceEndpointConsumer@@AEAPEAUIDeviceGraphObjectCache@@AEAPEAUICrossProcessMemory@@AEAPEAUSYSTEM_AUDIO_STREAM@@AEAKAEAIAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIBridgeSourceEndpointConsumer@@AEAPEAUIDeviceGraphObjectCache@@AEAPEAUICrossProcessMemory@@AEAPEAUSYSTEM_AUDIO_STREAM@@AEAKAEAI5@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UISubmix@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUISubmix@@@Z
 *     ?reset@?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     CreateCrossProcessClientEndpoint
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBridgeToRenderGraph::RuntimeClassInitialize(
        CBridgeToRenderGraph *this,
        struct IDeviceGraphObjectCache *a2,
        struct ICrossProcessMemory *a3,
        struct SYSTEM_AUDIO_STREAM *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  __int64 **v11; // rbx
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // rdx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // esi
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 *v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // ebx
  HRESULT v24; // eax
  __int64 v25; // rdx
  unsigned int v26; // eax
  unsigned int v27; // r15d
  __int64 v28; // rsi
  __int64 (__fastcall *v29)(__int64, _DWORD *, __int64, char *); // rdi
  _DWORD v30[2]; // [rsp+40h] [rbp-40h] BYREF
  IAudioMediaType *v31; // [rsp+48h] [rbp-38h]
  GUID v32; // [rsp+50h] [rbp-30h] BYREF
  __int128 Buf1; // [rsp+60h] [rbp-20h] BYREF
  char v34; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  IAudioMediaType *ppIAudioMediaType; // [rsp+B0h] [rbp+30h] BYREF

  v11 = (__int64 **)((char *)this + 40);
  v12 = *((_QWORD *)this + 5);
  *v11 = 0LL;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v32 = GUID_00000000_0000_0000_0000_000000000000;
  Buf1 = *(_OWORD *)a4;
  v13 = CreateCrossProcessClientEndpoint((unsigned __int8 *)&Buf1, &v32, a5, (__int64)a4, (__int64)v11);
  if ( v13 < 0 )
  {
    v14 = 57LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\bridgetorendergraph.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  v16 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = (*(__int64 (__fastcall **)(__int64 *, GUID *, char *))**v11)(
          *v11,
          &GUID_5d48237d_438a_42fb_8ad8_3e90bc6c605f,
          (char *)this + 32);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\bridgetorendergraph.cpp",
      (const char *)(unsigned int)v17);
    return v18;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, struct ICrossProcessMemory *, _QWORD, _QWORD, _QWORD, _DWORD))(**((_QWORD **)this + 4) + 24LL))(
          *((_QWORD *)this + 4),
          a3,
          0LL,
          0LL,
          0LL,
          0);
  if ( v13 < 0 )
  {
    v14 = 60LL;
    goto LABEL_5;
  }
  v19 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v13 = (*(__int64 (__fastcall **)(__int64 *, GUID *, char *))**v11)(
          *v11,
          &GUID_8fa906e4_c31c_4e31_932e_19a66385e9aa,
          (char *)this + 48);
  if ( v13 < 0 )
  {
    v14 = 62LL;
    goto LABEL_5;
  }
  v20 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v13 = (*(__int64 (__fastcall **)(__int64 *, GUID *, char *))**v11)(
          *v11,
          &GUID_8182e82c_629b_44c8_a50b_e26d190d2ffc,
          (char *)this + 56);
  if ( v13 < 0 )
  {
    v14 = 63LL;
    goto LABEL_5;
  }
  v21 = *v11;
  v22 = **v11;
  Buf1 = (unsigned __int64)this + 16;
  v34 = 1;
  v23 = (*(__int64 (__fastcall **)(__int64 *, char *))(v22 + 24))(v21, (char *)&Buf1 + 8);
  wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&Buf1);
  if ( (v23 & 0x80000000) == 0 )
  {
    ppIAudioMediaType = 0LL;
    v24 = CreateAudioMediaType(
            *((const WAVEFORMATEX **)this + 2),
            *(unsigned __int16 *)(*((_QWORD *)this + 2) + 16LL) + 18,
            &ppIAudioMediaType);
    v23 = v24;
    if ( v24 >= 0 )
    {
      v26 = a6;
      v27 = a7;
      if ( a6 >= a7 )
      {
        v26 = a7;
      }
      *((_DWORD *)this + 21) = 2 * v26;
      wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=(
        (__int64 *)this + 3,
        (struct IAudioProcessingObject *)a2);
      v30[1] = 0;
      v30[0] = v27;
      v31 = ppIAudioMediaType;
      v28 = *((_QWORD *)this + 3);
      v29 = *(__int64 (__fastcall **)(__int64, _DWORD *, __int64, char *))(*(_QWORD *)v28 + 40LL);
      wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::reset((__int64 *)this + 8);
      v24 = v29(v28, v30, 2LL, (char *)this + 64);
      v23 = v24;
      if ( v24 >= 0 )
      {
        *((_DWORD *)this + 18) = v27;
        *((_BYTE *)this + 81) = 1;
        v23 = 0;
        goto LABEL_30;
      }
      v25 = 86LL;
    }
    else
    {
      v25 = 68LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\bridgetorendergraph.cpp",
      (const char *)(unsigned int)v24);
LABEL_30:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppIAudioMediaType);
    return v23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    65LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\bridgetorendergraph.cpp",
    (const char *)v23);
  return v23;
}
