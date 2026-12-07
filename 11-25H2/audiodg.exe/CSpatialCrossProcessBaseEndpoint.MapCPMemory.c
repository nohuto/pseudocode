/*
 * XREFs of ?MapCPMemory@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAUICrossProcessMemory@@@Z
 * Callers:
 *     ?Initialize@CSpatialCrossProcessClientEndpoint@@UEAAJPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ??$make_unique@VSpatialBlock@@$$V$0A@@std@@YA?AV?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@0@XZ
 *     ??$MakeAtomicObj@UClockingSection@@VReaderLockPolicy@util@@UStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@VAtomicObjState@3@VReaderLockPolicy@3@$$V@3@@util@@YA?AV?$shared_ptr@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@@std@@PEAUStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@VAtomicObjState@3@VReaderLockPolicy@3@$$V@0@@Z
 *     ??1?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@std@@QEAA@XZ
 *     ??4?$shared_ptr@V?$AtomicObj@UClockingSection@@VReaderLockPolicy@util@@@util@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$shared_ptr@VCSerialWorkQueue@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_GSpatialBlock@@QEAAPEAXI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Initialize@SpatialBlock@@QEAAJPEAEI@Z
 *     ?RegisterErrorEvent@CSpatialCrossProcessEndpointTraceLogger@@QEAAXW4SpatialCpErrorEvent@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateControlData@CSpatialCrossProcessBaseEndpoint@@AEAAJPEBUSpatialControlData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSpatialCrossProcessBaseEndpoint::MapCPMemory(
        CSpatialCrossProcessBaseEndpoint *this,
        struct ICrossProcessMemory *a2)
{
  int v3; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // edi
  struct SpatialControlData *v8; // rdi
  volatile __int32 *v9; // rcx
  int v10; // eax
  unsigned int v11; // esi
  _OWORD *v12; // rcx
  _OWORD *v13; // rax
  __int64 v14; // rdx
  __int64 *v15; // rax
  SpatialBlock *v16; // rcx
  SpatialBlock *v17; // r14
  std::_Ref_count_base *v18[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  std::_Ref_count_base *v20; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v22; // [rsp+78h] [rbp+38h] BYREF
  SpatialBlock *v23; // [rsp+80h] [rbp+40h] BYREF
  struct SpatialControlData *v24; // [rsp+88h] [rbp+48h] BYREF

  v22 = 0;
  v24 = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct ICrossProcessMemory *, int *, struct SpatialControlData **))(*(_QWORD *)a2 + 32LL))(
         a2,
         &v22,
         &v24);
  v6 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      151LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)(unsigned int)v3);
    return v6;
  }
  v8 = v24;
  v9 = (volatile __int32 *)((char *)v24 + 48);
  *((_QWORD *)this + 89) = (char *)v24 + 48;
  _InterlockedExchange(v9, 6);
  v10 = CSpatialCrossProcessBaseEndpoint::ValidateControlData(this, v8, v4, v5);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      158LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  v12 = (_OWORD *)((char *)this + 156);
  v13 = (_OWORD *)((char *)v8 + 388);
  v14 = 3LL;
  do
  {
    *v12 = *v13;
    v12[1] = v13[1];
    v12[2] = v13[2];
    v12[3] = v13[3];
    v12[4] = v13[4];
    v12[5] = v13[5];
    v12[6] = v13[6];
    v12 += 8;
    *(v12 - 1) = v13[7];
    v13 += 8;
    --v14;
  }
  while ( v14 );
  *v12 = *v13;
  v12[1] = v13[1];
  *((_WORD *)v12 + 16) = *((_WORD *)v13 + 16);
  *(_OWORD *)v18 = 0LL;
  v15 = util::MakeAtomicObj<ClockingSection,util::ReaderLockPolicy,util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::ReaderLockPolicy>,util::AtomicObjState,util::ReaderLockPolicy,>::Storage>(
          &v19,
          (__int64)v8 + 84);
  std::shared_ptr<CSerialWorkQueue>::operator=(v18, v15);
  if ( v20 )
  {
    std::_Ref_count_base::_Decref(v20);
  }
  if ( !v18[0] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      166LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)0x8007000ELL);
LABEL_16:
    if ( v18[1] )
    {
      std::_Ref_count_base::_Decref(v18[1]);
    }
    return 2147942414LL;
  }
  v16 = (SpatialBlock *)*((_QWORD *)this + 164);
  if ( v16 )
  {
    SpatialBlock::`scalar deleting destructor'(v16);
  }
  *((_QWORD *)this + 164) = 0LL;
  std::make_unique<SpatialBlock,,0>(&v23);
  v17 = v23;
  if ( !v23 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      171LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(&v23);
    goto LABEL_16;
  }
  v11 = SpatialBlock::Initialize(v23, (unsigned __int8 *)v8 + 832, *((_DWORD *)v8 + 132) - 832);
  if ( v11 == -2005139387 )
  {
    CSpatialCrossProcessEndpointTraceLogger::RegisterErrorEvent((__int64)this + 784, 1LL);
    goto LABEL_22;
  }
  if ( (v11 & 0x80000000) != 0 )
  {
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      183LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpbaseendpoint.cpp",
      (const char *)v11);
    std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(&v23);
    if ( v18[1] )
    {
      std::_Ref_count_base::_Decref(v18[1]);
    }
    return v11;
  }
  *((_QWORD *)this + 163) = (char *)v8 + 8;
  std::shared_ptr<util::AtomicObj<ClockingSection,util::ReaderLockPolicy>>::operator=((_QWORD *)this + 90, v18);
  v23 = 0LL;
  *((_QWORD *)this + 164) = v17;
  std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(&v23);
  if ( v18[1] )
  {
    std::_Ref_count_base::_Decref(v18[1]);
  }
  return 0LL;
}
