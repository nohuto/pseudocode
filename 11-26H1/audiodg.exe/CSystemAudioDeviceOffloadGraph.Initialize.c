/*
 * XREFs of ?Initialize@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueryInterface@UIAudioLfxControl@@@?$CComPtrBase@UIAudioEndpoint@@@ATL@@QEBAJPEAPEAUIAudioLfxControl@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?ActivateEndpoint@CSystemAudioDeviceBase@@IEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@@Z
 *     ?AEWMILOG_PERFORMANCE@@YAXKPEAXEE_K1@Z
 *     ?Cleanup@CSystemAudioDeviceSharedBase@@MEAAXXZ
 *     ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSystemAudioDeviceOffloadGraph::Initialize(
        CSystemAudioDeviceOffloadGraph *this,
        struct AUDIO_DEVICE_PIPE_DESCRIPTOR *a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        unsigned int a5)
{
  __int128 v9; // xmm0
  int v10; // eax
  unsigned int v11; // ebx
  void *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // rbx
  int v16; // eax
  unsigned int v17; // r14d
  void *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v22; // eax
  void *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // eax
  void *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // eax
  void *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  int v35; // eax
  void *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  void *v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  void *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  _RTL_CRITICAL_SECTION *v45; // [rsp+30h] [rbp-48h] BYREF
  __int64 v46[2]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v47; // [rsp+48h] [rbp-30h]
  GUID ActivityId; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v9 = *(_OWORD *)((char *)a2 + 148);
  *(_OWORD *)((char *)this + 104) = v9;
  v47 = v9;
  ActivityId = *(GUID *)((char *)this + 104);
  EtwEventActivityIdControl(4u, &ActivityId);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v45 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  *((_DWORD *)this + 20) = a5;
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 34);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_25fb02c805da3f1e9f49e6377c4d7a01_Traceguids);
  }
  v10 = CSystemAudioDeviceBase::ActivateEndpoint(this, a2);
  v11 = v10;
  if ( v10 == -2005139389 || (unsigned int)(v10 + 2005139364) <= 4 )
  {
    v11 = -2005139370;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)0x887C0056LL);
    CSAutoLock<1>::~CSAutoLock<1>(&v45);
    EtwEventActivityIdControl(4u, &ActivityId);
    CSystemAudioDeviceSharedBase::Cleanup(this);
    AEWMILOG_PERFORMANCE(v43, v42, v44, 10);
    PublishDeviceGraphWnfState();
    return v11;
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      72LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)(unsigned int)v10);
    CSAutoLock<1>::~CSAutoLock<1>(&v45);
    EtwEventActivityIdControl(4u, &ActivityId);
    CSystemAudioDeviceSharedBase::Cleanup(this);
    AEWMILOG_PERFORMANCE(v13, v12, v14, 10);
    PublishDeviceGraphWnfState();
    return v11;
  }
  v15 = (_QWORD *)((char *)this + 88);
  v16 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 11))(
          *((_QWORD *)this + 11),
          &GUID_64f1dd49_71ca_4281_8672_3a9eddd1d0b6,
          (char *)this + 304);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      76LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)(unsigned int)v16);
    CSAutoLock<1>::~CSAutoLock<1>(&v45);
    EtwEventActivityIdControl(4u, &ActivityId);
    CSystemAudioDeviceSharedBase::Cleanup(this);
    AEWMILOG_PERFORMANCE(v19, v18, v20, 10);
    PublishDeviceGraphWnfState();
    return v17;
  }
  v22 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v15)(
          *v15,
          &GUID_dfe21355_5ec2_40e0_8d6b_710ac3c00249,
          (char *)this + 312);
  v17 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      78LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)(unsigned int)v22);
    CSAutoLock<1>::~CSAutoLock<1>(&v45);
    EtwEventActivityIdControl(4u, &ActivityId);
    CSystemAudioDeviceSharedBase::Cleanup(this);
    AEWMILOG_PERFORMANCE(v24, v23, v25, 10);
    PublishDeviceGraphWnfState();
    return v17;
  }
  v26 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v15)(
          *v15,
          &GUID_e1546dce_9dd1_418b_9ab2_348ced161c86,
          (char *)this + 320);
  v17 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)(unsigned int)v26);
    CSAutoLock<1>::~CSAutoLock<1>(&v45);
    EtwEventActivityIdControl(4u, &ActivityId);
    CSystemAudioDeviceSharedBase::Cleanup(this);
    AEWMILOG_PERFORMANCE(v28, v27, v29, 10);
    PublishDeviceGraphWnfState();
    return v17;
  }
  v30 = ATL::CComPtrBase<IAudioEndpoint>::QueryInterface<IAudioLfxControl>((_QWORD *)this + 11, (__int64)this + 328);
  v17 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      82LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)(unsigned int)v30);
    CSAutoLock<1>::~CSAutoLock<1>(&v45);
    EtwEventActivityIdControl(4u, &ActivityId);
    CSystemAudioDeviceSharedBase::Cleanup(this);
    AEWMILOG_PERFORMANCE(v32, v31, v33, 10);
    PublishDeviceGraphWnfState();
    return v17;
  }
  v34 = *v15;
  *v15 = 0LL;
  *((_QWORD *)a2 + 8) = v34;
  v35 = CSystemAudioDeviceSharedBase::Initialize(this, a2, a3, a4, a5);
  v11 = v35;
  if ( v35 >= 0 )
  {
    v46[0] = *((_QWORD *)a2 + 8);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v46);
    CSAutoLock<1>::~CSAutoLock<1>(&v45);
    EtwEventActivityIdControl(4u, &ActivityId);
    AEWMILOG_PERFORMANCE(v40, v39, v41, 10);
    PublishDeviceGraphWnfState();
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    95LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
    (const char *)(unsigned int)v35);
  v46[0] = *((_QWORD *)a2 + 8);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v46);
  CSAutoLock<1>::~CSAutoLock<1>(&v45);
  EtwEventActivityIdControl(4u, &ActivityId);
  CSystemAudioDeviceSharedBase::Cleanup(this);
  AEWMILOG_PERFORMANCE(v37, v36, v38, 10);
  PublishDeviceGraphWnfState();
  return v11;
}
