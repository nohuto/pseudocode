/*
 * XREFs of ?Initialize@CAudioProcessor2@@UEAAJW4AUDIO_FLOW_TYPE@@PEAUIDeviceGraphObjectCache@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDspAudioProcessorFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDspAudioProcessorFactory@@@Z
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$CComPtr@UIDeviceGraphObjectCache@@@ATL@@QEAAPEAUIDeviceGraphObjectCache@@PEAU2@@Z
 *     ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioProcessor2::Initialize(
        CAudioProcessor2 *this,
        unsigned int a2,
        struct IDeviceGraphObjectCache *a3,
        struct IUnknown *a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  struct IUnknown **v9; // rbx
  int FactoryFromAudioPumpDspResource; // eax
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 (__fastcall *v13)(__int64, char *, _QWORD); // r14
  unsigned int v14; // ebp
  __int64 v15; // rcx
  int v16[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 > 1 )
  {
    v6 = -2147024809;
    v7 = 449LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)v6);
    return v6;
  }
  *((_DWORD *)this + 22) = a2 != 0;
  v9 = (struct IUnknown **)((char *)this + 792);
  ATL::CComPtr<IDeviceGraphObjectCache>::operator=((_QWORD *)this + 99, (struct IAudioMediaType *)a3);
  if ( *((struct IUnknown **)this + 100) != *v9 )
  {
    ATL::AtlComQIPtrAssign((struct IUnknown **)this + 100, *v9, &GUID_6749eb56_8b5f_4af1_861d_715c84e9094a);
  }
  if ( !*((_QWORD *)this + 100) )
  {
    v6 = -2147467262;
    v7 = 456LL;
    goto LABEL_3;
  }
  if ( a4 )
  {
    *(_QWORD *)v16 = 0LL;
    FactoryFromAudioPumpDspResource = GetFactoryFromAudioPumpDspResourceToken<IDspAudioProcessorFactory>(
                                        (__int64)a4,
                                        v16);
    v6 = FactoryFromAudioPumpDspResource;
    if ( FactoryFromAudioPumpDspResource < 0 )
    {
      v11 = 461LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)(unsigned int)FactoryFromAudioPumpDspResource);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v16);
      return v6;
    }
    v12 = *(_QWORD *)v16;
    v13 = *(__int64 (__fastcall **)(__int64, char *, _QWORD))(**(_QWORD **)v16 + 24LL);
    v14 = *((_DWORD *)this + 22);
    v15 = *((_QWORD *)this + 134);
    *((_QWORD *)this + 134) = 0LL;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    FactoryFromAudioPumpDspResource = v13(v12, (char *)this + 1072, v14);
    v6 = FactoryFromAudioPumpDspResource;
    if ( FactoryFromAudioPumpDspResource < 0 )
    {
      v11 = 462LL;
      goto LABEL_16;
    }
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v16);
  }
  *((_BYTE *)this + 784) = 1;
  return 0LL;
}
