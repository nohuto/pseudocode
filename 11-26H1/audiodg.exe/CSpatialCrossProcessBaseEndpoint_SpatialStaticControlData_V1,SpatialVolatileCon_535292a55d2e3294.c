/*
 * XREFs of ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 * Callers:
 *     ?Initialize@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJPEAUSPATIAL_AUDIO_CP_SERVER_CREATE_PARAMS@@PEAPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ??$copy_to@UICrossProcessEvent@@@?$com_ptr_t@UICrossProcessEvent@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUICrossProcessEvent@@@Z
 *     ??$make_unique@VSpatialBlock@@$$V$0A@@std@@YA?AV?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@0@XZ
 *     ??$MakeAtomicObj@UClockingSection@@VNoSerializationPolicy@util@@UStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@3@@util@@YA?AV?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@PEAUStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@0@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@std@@QEAA@XZ
 *     ??4?$com_ptr_t@UISubmix@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUISubmix@@@Z
 *     ??4?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$shared_ptr@VCSerialWorkQueue@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Create@SpatialBlock@@QEAAJPEAEIIIII@Z
 *     ?GetMemoryRequirement@SpatialBlock@@SAJIIIIPEAI@Z
 *     ?Initialize@PingPongState@@QEAAJPECI@Z
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 *     ?ValidateControlData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@AEAAJPEBUSpatialControlData_V1@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::InitializeCPMemory(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        ...)
{
  int v6; // r15d
  int v7; // r12d
  unsigned int v8; // esi
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int MemoryRequirement; // eax
  unsigned int v13; // ebx
  int v14; // r13d
  DWORD v15; // r14d
  __int64 (*v16)(void); // rbx
  int v17; // eax
  unsigned int v18; // ebx
  const char *v19; // r9
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  _DWORD *v24; // rbx
  int v25; // eax
  unsigned int v26; // esi
  __int64 *v27; // rax
  __int64 v28; // r9
  int v29; // eax
  unsigned int v30; // esi
  _OWORD *v31; // rax
  _OWORD *v32; // rcx
  __int64 v33; // rdx
  int v34; // eax
  SpatialBlock *v35; // rax
  DWORD v36; // [rsp+40h] [rbp-78h] BYREF
  struct IAudioProcessingObject *v37; // [rsp+48h] [rbp-70h] BYREF
  SpatialBlock *v38; // [rsp+50h] [rbp-68h] BYREF
  PVOID pvAddress; // [rsp+58h] [rbp-60h] BYREF
  std::_Ref_count_base *v40[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v41; // [rsp+70h] [rbp-48h] BYREF
  std::_Ref_count_base *v42; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v47; // [rsp+E8h] [rbp+30h] BYREF
  __int64 v48; // [rsp+F0h] [rbp+38h] BYREF
  __int64 v49; // [rsp+F8h] [rbp+40h]
  __int64 v50; // [rsp+100h] [rbp+48h]
  _QWORD *v51; // [rsp+108h] [rbp+50h]
  va_list va2; // [rsp+110h] [rbp+58h] BYREF
  va_list va; // [rsp+E8h] [rbp+30h]
  va_list va1; // [rsp+F0h] [rbp+38h]

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v47 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v48 = va_arg(va2, _QWORD);
  v49 = va_arg(va2, _QWORD);
  v50 = va_arg(va2, _QWORD);
  v51 = va_arg(va2, _QWORD *);
  v6 = v47;
  v7 = v48;
  v8 = v47 + v48;
  if ( (int)v47 + (int)v48 < (unsigned int)v47 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  LODWORD(v47) = 0;
  v10 = ULongLongToULong(4LL * a5, (unsigned int *)va);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      56LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  LODWORD(v48) = 0;
  MemoryRequirement = SpatialBlock::GetMemoryRequirement(v47, v49, v50, v8, (unsigned int *)va1);
  v13 = MemoryRequirement;
  if ( MemoryRequirement < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      63LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)(unsigned int)MemoryRequirement);
    return v13;
  }
  v14 = v48;
  v15 = v48 + 864;
  if ( (unsigned int)v48 >= 0xFFFFFCA0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      66LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  v37 = 0LL;
  v16 = *(__int64 (**)(void))(*(_QWORD *)a2 + 32LL);
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v37);
  try
  {
    v17 = v16();
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        70LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)(unsigned int)v17);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
      return v18;
    }
    v36 = 0;
    pvAddress = 0LL;
    v20 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, DWORD *, PVOID *))v37->lpVtbl->GetLatency)(
            v37,
            &v36,
            &pvAddress);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        75LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)(unsigned int)v20);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
      return v21;
    }
    if ( v36 < v15 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        76LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)0x8007000ELL);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
      return 2147942414LL;
    }
    *(_DWORD *)(a1 + 284) = 448;
    std::make_unique<SpatialBlock,,0>(&v38);
    if ( !v38 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        84LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(&v38);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
      return 2147942414LL;
    }
    v22 = SpatialBlock::Create(v38, (unsigned __int8 *)pvAddress + 864, v14, v47, v49, v50, v8);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        87LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)(unsigned int)v22);
      std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(&v38);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
      return v23;
    }
    v24 = pvAddress;
    *(_QWORD *)(a1 + 1344) = (char *)pvAddress + 24;
    v24[3] = 852;
    v24[4] = 1396785988;
    v24[1] = 1;
    v24[2] = v15;
    v24[5] = v14;
    memset_0(*(void **)(a1 + 1344), 0, 0x4CuLL);
    v25 = PingPongState::Initialize(
            (PingPongState *)(a1 + 616),
            (volatile unsigned int *)(*(_QWORD *)(a1 + 1344) + 40LL));
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        105LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)(unsigned int)v25);
      std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(&v38);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
      return v26;
    }
    *(_OWORD *)v40 = 0LL;
    v27 = util::MakeAtomicObj<ClockingSection,util::NoSerializationPolicy,util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::Storage>(
            &v41,
            (__int64)(v24 + 25));
    std::shared_ptr<CSerialWorkQueue>::operator=(v40, v27);
    if ( v42 )
    {
      std::_Ref_count_base::_Decref(v42);
    }
    if ( !v40[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        110LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)0x8007000ELL);
      if ( v40[1] )
      {
        std::_Ref_count_base::_Decref(v40[1]);
      }
      std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(&v38);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
      return 2147942414LL;
    }
    if ( a3[8] > 0x100u )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        113LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)0x80070057LL);
      if ( v40[1] )
      {
        std::_Ref_count_base::_Decref(v40[1]);
      }
      std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(&v38);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
      return 2147942487LL;
    }
    memcpy_0((void *)(a1 + 308), a3, (unsigned __int16)a3[8] + 18LL);
    *(_DWORD *)(a1 + 288) = a5;
    *(_DWORD *)(a1 + 292) = v6;
    *(_DWORD *)(a1 + 296) = v7;
    *(_DWORD *)(a1 + 300) = v15;
    if ( a4 && (v29 = StringCchCopyW((unsigned __int16 *)(a1 + 156), 0x40uLL, a4), v30 = v29, v29 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        124LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)(unsigned int)v29);
      if ( !v40[1] )
      {
LABEL_36:
        std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(&v38);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
        return v30;
      }
    }
    else
    {
      v31 = v24 + 101;
      v32 = (_OWORD *)(a1 + 156);
      v33 = 3LL;
      do
      {
        *v31 = *v32;
        v31[1] = v32[1];
        v31[2] = v32[2];
        v31[3] = v32[3];
        v31[4] = v32[4];
        v31[5] = v32[5];
        v31[6] = v32[6];
        v31[7] = v32[7];
        v31 += 8;
        v32 += 8;
        --v33;
      }
      while ( v33 );
      *v31 = *v32;
      v31[1] = v32[1];
      v31[2] = v32[2];
      v31[3] = v32[3];
      v34 = CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::ValidateControlData(
              a1,
              v24,
              128LL,
              v28);
      v30 = v34;
      if ( v34 >= 0 )
      {
        WerRegisterMemoryBlock(v24, v15);
        wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=((__int64 *)(a1 + 88), v37);
        v35 = v38;
        v38 = 0LL;
        *(_QWORD *)(a1 + 1352) = v35;
        std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::operator=(
          (__int64 *)(a1 + 760),
          v40);
        wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::copy_to<ICrossProcessEvent>((__int64 *)&v37, v51);
        if ( v40[1] )
        {
          std::_Ref_count_base::_Decref(v40[1]);
        }
        std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(&v38);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v37);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        129LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
        (const char *)(unsigned int)v34);
      if ( !v40[1] )
      {
        goto LABEL_36;
      }
    }
    std::_Ref_count_base::_Decref(v40[1]);
    goto LABEL_36;
  }
  catch ( ... )
  {
    LODWORD(v47) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x96,
                     (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
                     v19);
    return (unsigned int)v47;
  }
  return result;
}
