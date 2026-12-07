/*
 * XREFs of ??$reset@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@$0A@@?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAAXPEAV?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@Z
 * Callers:
 *     ??$MakeAtomicObj@UClockingSection@@VNoSerializationPolicy@util@@UStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@3@@util@@YA?AV?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@PEAUStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@0@@Z
 * Callees:
 *     ??1?$_Temporary_owner@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::reset<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,0>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  _DWORD *v4; // rbx
  std::_Ref_count_base *v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v6 = a2;
  v4 = operator new(24LL);
  *(_OWORD *)v4 = 0LL;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::`vftable';
  *((_QWORD *)v4 + 2) = a2;
  v6 = 0LL;
  std::_Temporary_owner<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::~_Temporary_owner<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>(&v6);
  *a1 = a2;
  v5 = (std::_Ref_count_base *)a1[1];
  a1[1] = v4;
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
}
