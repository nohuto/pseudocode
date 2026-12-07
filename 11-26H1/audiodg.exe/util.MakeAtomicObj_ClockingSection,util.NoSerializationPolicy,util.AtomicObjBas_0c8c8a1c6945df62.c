/*
 * XREFs of ??$MakeAtomicObj@UClockingSection@@VNoSerializationPolicy@util@@UStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@3@@util@@YA?AV?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@PEAUStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@0@@Z
 * Callers:
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ??$reset@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@$0A@@?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAAXPEAV?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall util::MakeAtomicObj<ClockingSection,util::NoSerializationPolicy,util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::Storage>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rax
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rdi
  std::_Ref_count_base *v9; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a2 )
  {
    v4 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
    {
      *(_QWORD *)((char *)v4 + 12) = 0LL;
      v4[3] = a2;
      v4[4] = 0LL;
      v4[5] = 0LL;
      *v4 = &util::AtomicObj<ClockingSection,util::NoSerializationPolicy>::`vftable';
    }
    std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::reset<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,0>(
      a1,
      (__int64 (__fastcall ***)(_QWORD, __int64))v4);
    v5 = *a1;
    if ( *a1 )
    {
      v6 = (volatile signed __int32 *)a1[1];
      if ( v6 )
      {
        _InterlockedIncrement(v6 + 3);
        _InterlockedIncrement(v6 + 3);
        v7 = v5;
        v8 = (std::_Ref_count_base *)v6;
      }
      else
      {
        v7 = 0LL;
        v8 = 0LL;
      }
      *(_QWORD *)(v5 + 32) = v7;
      v9 = *(std::_Ref_count_base **)(v5 + 40);
      *(_QWORD *)(v5 + 40) = v6;
      if ( v9 )
      {
        std::_Ref_count_base::_Decwref(v9);
      }
      if ( v8 )
      {
        std::_Ref_count_base::_Decwref(v8);
      }
    }
  }
  return a1;
}
