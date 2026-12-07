/*
 * XREFs of ?CreateInstance@CAudioPump@@SAJPEAPEAUIAudioPump@@IKPEAUIAudioProcessRT@@PEAUIAudioEndpointRT@@PEAUICrossProcessEventManager@@@Z
 * Callers:
 *     ?CreateAndInitializePump@CAudioDeviceGraph@@AEAAJPEAPEAUIAudioPump@@PEAVCPipeInstance@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@_NPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$CDspSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateInstance@?$CComObject@VCAudioPump@@@ATL@@SAJPEAPEAV12@@Z
 *     ?Initialize@CAudioPump@@IEAAJIKPEAUIAudioProcessRT@@PEAUIAudioEndpointRT@@PEAUICrossProcessEventManager@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioPump::CreateInstance(
        struct IAudioPump **a1,
        int a2,
        unsigned int a3,
        struct IAudioProcessRT *a4,
        struct IAudioEndpointRT *a5,
        struct ICrossProcessEventManager *a6)
{
  int Instance; // eax
  unsigned int v11; // ebx
  CAudioPump *v13; // rbx
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rdx
  CAudioPump *v17[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v17[0] = 0LL;
  Instance = ATL::CComObject<CAudioPump>::CreateInstance(v17);
  v11 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
      (const char *)(unsigned int)Instance);
    return v11;
  }
  v13 = v17[0];
  if ( v17[0] )
  {
    (*(void (__fastcall **)(CAudioPump *))(*(_QWORD *)v17[0] + 8LL))(v17[0]);
  }
  v14 = CAudioPump::Initialize(v13, a2, a3, a4, a5, a6);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v14 = (**(__int64 (__fastcall ***)(CAudioPump *, GUID *, struct IAudioPump **))v13)(
            v13,
            &GUID_fe8055e3_320e_4539_813d_9d571488a714,
            a1);
    v15 = v14;
    if ( v14 >= 0 )
    {
      v15 = 0;
      goto LABEL_11;
    }
    v16 = 54LL;
  }
  else
  {
    v16 = 53LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
    (const char *)(unsigned int)v14);
LABEL_11:
  wil::com_ptr_t<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,wil::err_returncode_policy>::~com_ptr_t<CDspSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>,wil::err_returncode_policy>((__int64 *)v17);
  return v15;
}
