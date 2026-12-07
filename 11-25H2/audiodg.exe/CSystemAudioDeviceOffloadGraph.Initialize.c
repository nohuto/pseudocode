/*
 * XREFs of ?Initialize@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueryInterface@UIAudioLfxControl@@@?$CComPtrBase@UIAudioEndpoint@@@ATL@@QEBAJPEAPEAUIAudioLfxControl@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?ActivateEndpoint@CSystemAudioDeviceBase@@IEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@@Z
 *     ?AEWMILOG_PERFORMANCE@@YAXKPEAXEE_K1@Z
 *     ?Cleanup@CSystemAudioDeviceSharedBase@@MEAAXXZ
 *     ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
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
        int a4)
{
  GUID v8; // xmm0
  int v9; // eax
  unsigned int v10; // edi
  void *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rdi
  int v15; // eax
  unsigned int v16; // r14d
  void *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v21; // eax
  void *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // eax
  void *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  void *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rax
  int v34; // eax
  void *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  void *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  void *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  _RTL_CRITICAL_SECTION *v44; // [rsp+30h] [rbp-40h] BYREF
  __int64 v45[2]; // [rsp+38h] [rbp-38h] BYREF
  GUID v46; // [rsp+48h] [rbp-28h]
  GUID ActivityId; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v8 = *(GUID *)((char *)a2 + 148);
  *(GUID *)((char *)this + 104) = v8;
  v46 = v8;
  ActivityId = v8;
  EtwEventActivityIdControl(4u, &ActivityId);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v44 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  *((_DWORD *)this + 20) = a4;
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 34);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_73715f9ee22d38db1d35d5de395f8c05_Traceguids);
  }
  v9 = CSystemAudioDeviceBase::ActivateEndpoint(this, a2);
  v10 = v9;
  if ( v9 == -2005139360
    || v9 == -2005139389
    || v9 == -2005139364
    || v9 == -2005139363
    || v9 == -2005139362
    || v9 == -2005139361 )
  {
    v10 = -2005139370;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      70LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)0x887C0056LL);
    if ( this != (CSystemAudioDeviceOffloadGraph *)-40LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)this + 1);
    }
    EtwEventActivityIdControl(4u, &ActivityId);
    CSystemAudioDeviceSharedBase::Cleanup(this);
    AEWMILOG_PERFORMANCE(v42, v41, v43, 10);
    PublishDeviceGraphWnfState();
    return v10;
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)(unsigned int)v9);
    CSAutoLock<1>::~CSAutoLock<1>(&v44);
    EtwEventActivityIdControl(4u, &ActivityId);
    CSystemAudioDeviceSharedBase::Cleanup(this);
    AEWMILOG_PERFORMANCE(v12, v11, v13, 10);
    PublishDeviceGraphWnfState();
    return v10;
  }
  v14 = (_QWORD *)((char *)this + 88);
  v15 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 11))(
          *((_QWORD *)this + 11),
          &GUID_64f1dd49_71ca_4281_8672_3a9eddd1d0b6,
          (char *)this + 304);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      75LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)(unsigned int)v15);
    CSAutoLock<1>::~CSAutoLock<1>(&v44);
    EtwEventActivityIdControl(4u, &ActivityId);
    CSystemAudioDeviceSharedBase::Cleanup(this);
    AEWMILOG_PERFORMANCE(v18, v17, v19, 10);
    PublishDeviceGraphWnfState();
    return v16;
  }
  v21 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v14)(
          *v14,
          &GUID_dfe21355_5ec2_40e0_8d6b_710ac3c00249,
          (char *)this + 312);
  v16 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      77LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)(unsigned int)v21);
    CSAutoLock<1>::~CSAutoLock<1>(&v44);
    EtwEventActivityIdControl(4u, &ActivityId);
    CSystemAudioDeviceSharedBase::Cleanup(this);
    AEWMILOG_PERFORMANCE(v23, v22, v24, 10);
    PublishDeviceGraphWnfState();
    return v16;
  }
  v25 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v14)(
          *v14,
          &GUID_e1546dce_9dd1_418b_9ab2_348ced161c86,
          (char *)this + 320);
  v16 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      79LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)(unsigned int)v25);
    CSAutoLock<1>::~CSAutoLock<1>(&v44);
    EtwEventActivityIdControl(4u, &ActivityId);
    CSystemAudioDeviceSharedBase::Cleanup(this);
    AEWMILOG_PERFORMANCE(v27, v26, v28, 10);
    PublishDeviceGraphWnfState();
    return v16;
  }
  v29 = ATL::CComPtrBase<IAudioEndpoint>::QueryInterface<IAudioLfxControl>((_QWORD *)this + 11, (__int64)this + 328);
  v16 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      81LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
      (const char *)(unsigned int)v29);
    CSAutoLock<1>::~CSAutoLock<1>(&v44);
    EtwEventActivityIdControl(4u, &ActivityId);
    CSystemAudioDeviceSharedBase::Cleanup(this);
    AEWMILOG_PERFORMANCE(v31, v30, v32, 10);
    PublishDeviceGraphWnfState();
    return v16;
  }
  v33 = *v14;
  *v14 = 0LL;
  *((_QWORD *)a2 + 8) = v33;
  v34 = CSystemAudioDeviceSharedBase::Initialize(this, a2, a3, a4);
  v10 = v34;
  if ( v34 >= 0 )
  {
    v45[0] = *((_QWORD *)a2 + 8);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v45);
    CSAutoLock<1>::~CSAutoLock<1>(&v44);
    EtwEventActivityIdControl(4u, &ActivityId);
    AEWMILOG_PERFORMANCE(v39, v38, v40, 10);
    PublishDeviceGraphWnfState();
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    94LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceoffloadgraph.cpp",
    (const char *)(unsigned int)v34);
  v45[0] = *((_QWORD *)a2 + 8);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v45);
  CSAutoLock<1>::~CSAutoLock<1>(&v44);
  EtwEventActivityIdControl(4u, &ActivityId);
  CSystemAudioDeviceSharedBase::Cleanup(this);
  AEWMILOG_PERFORMANCE(v36, v35, v37, 10);
  PublishDeviceGraphWnfState();
  return v10;
}
