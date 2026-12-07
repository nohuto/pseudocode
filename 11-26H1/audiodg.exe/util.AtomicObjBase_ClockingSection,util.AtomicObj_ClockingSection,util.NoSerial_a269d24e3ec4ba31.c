/*
 * XREFs of ??0ReadAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA@V?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@@Z
 * Callers:
 *     ?AcquireReadAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA?AVReadAccess@12@XZ
 * Callees:
 *     ??0?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAA@AEBV01@@Z
 *     ??4?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetReadIndex@AtomicObjState@util@@QEAAIAEAUatomicStorage@12@AEA_N@Z
 */

__int64 __fastcall util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::ReadAccess::ReadAccess(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v2; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rsi
  int v7; // ecx
  __int64 v8; // rcx
  struct util::AtomicObjState::atomicStorage *v9; // rbx
  std::_Ref_count_base *v10; // rcx
  std::_Ref_count_base *v11; // rcx
  _QWORD v13[7]; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = (__int64 *)(a1 + 8);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 24) = -2147467259;
  *(_BYTE *)(a1 + 28) = 0;
  v5 = std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>(
         v13,
         a2);
  v6 = v5;
  if ( *(_QWORD *)a1 )
  {
    v7 = -2147024891;
  }
  else
  {
    std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::operator=(v2, v5);
    v8 = *v2;
    if ( *v2 )
    {
      v9 = *(struct util::AtomicObjState::atomicStorage **)(v8 + 24);
      *(_QWORD *)a1 = (char *)v9
                    + 100
                    * (unsigned int)util::AtomicObjState::GetReadIndex(
                                      (util::AtomicObjState *)(v8 + 12),
                                      v9,
                                      (bool *)(a1 + 28))
                    + 4;
      v7 = 0;
    }
    else
    {
      v7 = -2147024809;
    }
  }
  *(_DWORD *)(a1 + 24) = v7;
  v10 = (std::_Ref_count_base *)v6[1];
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  v11 = (std::_Ref_count_base *)a2[1];
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
  return a1;
}
