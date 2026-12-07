/*
 * XREFs of ??0ReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA@V?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@@Z
 * Callers:
 *     ?AcquireReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA?AVReadWriteAccess@12@XZ
 * Callees:
 *     ??0?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAA@AEBV01@@Z
 *     ??4?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_AcquireReadWrite@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@IEAAJAEAPEAUClockingSection@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?reset@?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAAXXZ
 */

__int64 __fastcall util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::ReadWriteAccess::ReadWriteAccess(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v2; // rsi
  _QWORD *v5; // rax
  _QWORD *v6; // rbp
  int v7; // edi
  int v8; // eax
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v10; // rcx
  _QWORD v12[7]; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = (__int64 *)(a1 + 8);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 24) = -2147467259;
  v5 = std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>(
         v12,
         a2);
  v6 = v5;
  if ( *(_QWORD *)a1 )
  {
    v7 = -2147024891;
  }
  else
  {
    std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::operator=(v2, v5);
    if ( *v2 )
    {
      util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::_AcquireReadWrite(
        *v2,
        (_QWORD *)a1);
      v7 = v8;
      if ( v8 < 0 )
      {
        std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::reset(v2);
      }
    }
    else
    {
      v7 = -2147024809;
    }
  }
  *(_DWORD *)(a1 + 24) = v7;
  v9 = (std::_Ref_count_base *)v6[1];
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  v10 = (std::_Ref_count_base *)a2[1];
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  return a1;
}
