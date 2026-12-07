/*
 * XREFs of ?RuntimeClassInitialize@CDspApo@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IAEBU_GUID@@W4DspApoFlags@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDspApo@@UIDspAudioProcessingObject@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBU_GUID@@AEBW4DspApoFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUIDspAudioProcessingObject@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEBU_GUID@@AEBW4DspApoFlags@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UApoAllocation@CDspApo@@V?$allocator@UApoAllocation@CDspApo@@@std@@@std@@AEAAPEAUApoAllocation@CDspApo@@QEAU23@AEBIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$ActivateDspAudioEngineObject@UAudioDg_Command_DspApoCreate@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIDspAudioEngine@@IPEAUAudioDg_Command_DspApoCreate@@@Z
 *     ??0ApoAllocation@CDspApo@@QEAA@IAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioDgDriver@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioDgDriver@@@Z
 *     ?CreateDspBufferInstance@@YAJPEAPEAUIDeviceGraphBuffer@@PEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 *     ?reset@?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDspApo::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int128 *a6,
        int a7)
{
  int v10; // eax
  const char *v11; // r9
  unsigned int v12; // ebx
  __int64 result; // rax
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rbx
  int DspBufferInstance; // eax
  unsigned int v19; // ebx
  int v20; // esi
  __int64 v21; // rbx
  int v22; // eax
  unsigned int v23; // ebx
  unsigned int i; // eax
  __int64 v25; // rcx
  int v26[2]; // [rsp+20h] [rbp-B8h]
  int v27[2]; // [rsp+20h] [rbp-B8h]
  __int64 v28; // [rsp+28h] [rbp-B0h]
  __int64 v29; // [rsp+30h] [rbp-A8h]
  __int64 v30; // [rsp+38h] [rbp-A0h]
  unsigned int v31[2]; // [rsp+40h] [rbp-98h] BYREF
  int v32[4]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v33; // [rsp+60h] [rbp-78h]
  __int64 v34; // [rsp+68h] [rbp-70h]
  __int128 v35; // [rsp+70h] [rbp-68h]
  BOOL v36; // [rsp+80h] [rbp-58h]
  __int64 v37; // [rsp+84h] [rbp-54h]
  unsigned int v38; // [rsp+8Ch] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *(_OWORD *)v32 = 0LL;
  v33 = 0LL;
  v34 = 1LL;
  v35 = 0LL;
  v37 = 0LL;
  v38 = 0;
  v35 = *a6;
  try
  {
    v36 = (a7 & 1) != 0;
    v10 = CDspObjectBase::ActivateDspAudioEngineObject<AudioDg_Command_DspApoCreate>((_QWORD *)a1, a2, a4, a5, v32);
    v12 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        122LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
        (const char *)(unsigned int)v10);
      return v12;
    }
    *(_QWORD *)(a1 + 88) = v37;
    v14 = v38;
    *(_DWORD *)(a1 + 96) = v38;
    *(_DWORD *)(a1 + 184) = a7;
    if ( v14 )
    {
      v31[0] = 0;
      v15 = ULongLongToULong(16LL * v14, v31);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          132LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
          (const char *)(unsigned int)v15);
        return v16;
      }
      v17 = *(_QWORD *)(a1 + 16);
      wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::reset((__int64 *)(a1 + 136));
      v26[0] = a5;
      DspBufferInstance = CreateDspBufferInstance(
                            (CDspDeviceGraphBuffer **)(a1 + 136),
                            v17,
                            a3,
                            a4,
                            *(_QWORD *)v26,
                            v31[0],
                            1,
                            2);
      v19 = DspBufferInstance;
      if ( DspBufferInstance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          134LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
          (const char *)(unsigned int)DspBufferInstance);
        return v19;
      }
      *(_QWORD *)(a1 + 104) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 136) + 24LL))(*(_QWORD *)(a1 + 136));
      v20 = *(_DWORD *)(a1 + 92);
      if ( v20 )
      {
        *(_QWORD *)v31 = 0LL;
        v21 = *(_QWORD *)(a1 + 16);
        wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::reset((__int64 *)v31);
        LODWORD(v30) = 2;
        LODWORD(v29) = 1;
        LODWORD(v28) = v20;
        v27[0] = a5;
        v22 = CreateDspBufferInstance((CDspDeviceGraphBuffer **)v31, v21, a3, a4, *(_QWORD *)v27, v28, v29, v30);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            141LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
            (const char *)(unsigned int)v22);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v31);
          return v23;
        }
        if ( *(_QWORD *)(a1 + 168) == *(_QWORD *)(a1 + 176) )
        {
          std::vector<CDspApo::ApoAllocation>::_Emplace_reallocate<unsigned int const &,wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy> &>(
            (__int64 *)(a1 + 160),
            *(_QWORD *)(a1 + 168),
            (int *)&unk_1400CB198,
            (__int64 *)v31);
        }
        else
        {
          CDspApo::ApoAllocation::ApoAllocation(*(_QWORD *)(a1 + 168), -1, (__int64 *)v31);
          *(_QWORD *)(a1 + 168) += 16LL;
        }
        for ( i = 0; i < *(_DWORD *)(a1 + 96); ++i )
        {
          v25 = *(_QWORD *)(a1 + 104);
          if ( !*(_DWORD *)(v25 + 16LL * i) )
          {
            *(_DWORD *)(v25 + 16LL * i) = -1;
            *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL * i + 4) = *(_DWORD *)(a1 + 92);
            *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * i + 8) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v31
                                                                                                  + 32LL))(*(_QWORD *)v31);
            break;
          }
        }
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v31);
      }
      wil::com_ptr_t<IAudioDgDriver,wil::err_returncode_policy>::operator=((__int64 *)(a1 + 144), a3);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA1,
                           (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
                           v11);
  }
  return result;
}
