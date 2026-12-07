/*
 * XREFs of ?CreateAndInitializePump@CAudioDeviceGraph@@AEAAJPEAPEAUIAudioPump@@PEAVCPipeInstance@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@_NPEAUIUnknown@@@Z
 * Callers:
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ??$MakeAndInitialize@VCAudioPump_Dsp@@UIAudioPump@@AEAIAEAKAEAPEAUIAudioProcessor@@AEAPEAUIAudioEndpoint@@AEAPEAUICrossProcessEventManager@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioPump@@AEAIAEAKAEAPEAUIAudioProcessor@@AEAPEAUIAudioEndpoint@@AEAPEAUICrossProcessEventManager@@AEAPEAUIUnknown@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateInstance@CAudioPump@@SAJPEAPEAUIAudioPump@@IKPEAUIAudioProcessRT@@PEAUIAudioEndpointRT@@PEAUICrossProcessEventManager@@@Z
 *     ?GetTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAudioDeviceGraph::CreateAndInitializePump(
        CAudioDeviceGraph *this,
        struct IAudioPump **a2,
        struct CPipeInstance *a3,
        struct AUDIO_DEVICE_PIPE_DESCRIPTOR *a4,
        bool a5,
        struct IUnknown *a6)
{
  struct IAudioEndpointRT **v9; // r15
  struct IAudioEndpointRT *v10; // rbx
  unsigned int v11; // r12d
  int v12; // r8d
  int v13; // edi
  int v14; // edx
  unsigned int v15; // edi
  struct IUnknown *v16; // rsi
  int v17; // eax
  unsigned int v18; // ebx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r15
  int v22; // eax
  int v23; // eax
  int v24; // esi
  struct ICrossProcessEventManager *v25; // rsi
  int v26; // eax
  __int64 v27; // rsi
  __int64 (__fastcall *v28)(__int64, const struct _tlgProvider_t *, _OWORD *, __int64); // rdi
  __int64 v29; // rbx
  __int64 v30; // rcx
  const struct _tlgProvider_t *v31; // rax
  int v32; // eax
  struct IAudioPump *v33; // rax
  char *v35; // [rsp+28h] [rbp-61h]
  struct IAudioPump *v36; // [rsp+40h] [rbp-49h] BYREF
  __int64 v37; // [rsp+48h] [rbp-41h] BYREF
  __int64 v38; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v39; // [rsp+58h] [rbp-31h] BYREF
  struct IAudioEndpointRT *v40; // [rsp+60h] [rbp-29h] BYREF
  struct IUnknown *v41; // [rsp+68h] [rbp-21h] BYREF
  int v42[2]; // [rsp+70h] [rbp-19h] BYREF
  _OWORD v43[5]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]
  struct IAudioProcessRT *v45; // [rsp+F0h] [rbp+67h] BYREF

  v9 = *(struct IAudioEndpointRT ***)(*(_QWORD *)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetTail((__int64)a3 + 16)
                                    + 32LL);
  v40 = 0LL;
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v40);
  v10 = *v9;
  v40 = v10;
  if ( v10 )
  {
    ((void (__fastcall *)(struct IAudioEndpointRT *))v10->lpVtbl->AddRef)(v10);
  }
  v11 = *((_DWORD *)this + 32);
  v12 = *((_DWORD *)this + 35);
  v13 = (v12 == 0) + 1;
  v14 = 8;
  if ( (unsigned int)(*((_DWORD *)a4 + 25) - 2) > 2 )
  {
    v14 = 0;
  }
  if ( (*((_BYTE *)a4 + 212) & 1) != 0 )
  {
    v13 = 10 - (v12 != 0);
  }
  v15 = v14 | (4 * a5) | v13;
  v36 = 0LL;
  v16 = a6;
  if ( a6 )
  {
    v37 = 0LL;
    v17 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, __int64 *))(*v9)->lpVtbl->QueryInterface)(
            *v9,
            &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
            &v37);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = (unsigned int)v17;
      v20 = 1046LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)v19);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v37);
      goto LABEL_22;
    }
    v21 = *((_QWORD *)this + 18);
    v36 = 0LL;
    v41 = v16;
    *(_QWORD *)v42 = v37;
    *(_QWORD *)&v43[0] = v21;
    LODWORD(v45) = v11;
    v39 = v15;
    v22 = Microsoft::WRL::Details::MakeAndInitialize<CAudioPump_Dsp,IAudioPump,unsigned int &,unsigned long &,IAudioProcessor * &,IAudioEndpoint * &,ICrossProcessEventManager * &,IUnknown * &>(
            &v36,
            &v39,
            (unsigned int *)&v45,
            (struct IAudioProcessor **)v43,
            (struct IAudioEndpoint **)v42,
            v35,
            &v41);
    v18 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        143LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump_dsp.cpp",
        (const char *)(unsigned int)v22);
      v19 = v18;
      v20 = 1048LL;
      goto LABEL_12;
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v37);
  }
  else
  {
    v45 = 0LL;
    wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v45);
    v23 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAudioProcessRT **))this + 18))(
            *((_QWORD *)this + 18),
            &GUID_1b8969bf_17f7_48d1_89bc_fccafb532af5,
            &v45);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1053LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)v23);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v45);
      v18 = v24;
      goto LABEL_22;
    }
    v25 = (struct ICrossProcessEventManager *)*((_QWORD *)this + 49);
    v36 = 0LL;
    v26 = CAudioPump::CreateInstance(&v36, v15, v11, v45, v10, v25);
    v18 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1055LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)v26);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v45);
      goto LABEL_22;
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v45);
  }
  v38 = 0LL;
  (**(void (__fastcall ***)(struct IAudioPump *, GUID *, __int64 *))v36)(
    v36,
    &GUID_00aa665f_84cd_47e3_9b9a_fbf6e17686eb,
    &v38);
  v27 = v38;
  v28 = *(__int64 (__fastcall **)(__int64, const struct _tlgProvider_t *, _OWORD *, __int64))(*(_QWORD *)v38 + 24LL);
  v29 = *((_QWORD *)this + 48);
  v43[0] = *(_OWORD *)((char *)this + 344);
  v31 = AudioDgTelemetryProvider::Provider(v30);
  v32 = v28(v27, v31, v43, v29);
  v18 = v32;
  if ( v32 >= 0 )
  {
    v33 = v36;
    v36 = 0LL;
    *a2 = v33;
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v38);
    v18 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1061LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v32);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v38);
  }
LABEL_22:
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v36);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v40);
  return v18;
}
