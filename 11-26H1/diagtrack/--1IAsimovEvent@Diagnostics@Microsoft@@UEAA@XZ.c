/*
 * XREFs of ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800BB654
 * Callers:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802E57D0 (--_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$0 @ 0x180369BFA (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$0_0 @ 0x180369DA2 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$0_0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801ED78C (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801FE518 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(Microsoft::Diagnostics::IAsimovEvent *this)
{
  Microsoft::Diagnostics::PrivacyGuardReportItem *v2; // rcx
  volatile signed __int32 *v3; // rbx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rsi
  void *v8; // rbx
  HANDLE ProcessHeap; // rax

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  std::wstring::_Tidy_deallocate((char *)this + 624);
  v2 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)*((_QWORD *)this + 74);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(v2);
    std::_Deallocate<16>(
      *((_QWORD *)this + 74),
      (*((_QWORD *)this + 76) - *((_QWORD *)this + 74)) & 0xFFFFFFFFFFFFFFC0uLL);
    *((_QWORD *)this + 74) = 0LL;
    *((_QWORD *)this + 75) = 0LL;
    *((_QWORD *)this + 76) = 0LL;
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 73);
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 71);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 69);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  v6 = *((_QWORD *)this + 65);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 66);
    while ( v6 != v7 )
    {
      std::wstring::_Tidy_deallocate(v6);
      v6 += 40LL;
    }
    std::_Deallocate<16>(*((_QWORD *)this + 65), 8 * ((__int64)(*((_QWORD *)this + 67) - *((_QWORD *)this + 65)) >> 3));
    *((_QWORD *)this + 65) = 0LL;
    *((_QWORD *)this + 66) = 0LL;
    *((_QWORD *)this + 67) = 0LL;
  }
  `eh vector destructor iterator'(
    (char *)this + 440,
    0x10uLL,
    5uLL,
    std::shared_ptr<Microsoft::Diagnostics::DerivedTelemetryEventDef>::~shared_ptr<Microsoft::Diagnostics::DerivedTelemetryEventDef>);
  std::wstring::_Tidy_deallocate((char *)this + 400);
  std::wstring::_Tidy_deallocate((char *)this + 368);
  std::wstring::_Tidy_deallocate((char *)this + 336);
  std::wstring::_Tidy_deallocate((char *)this + 304);
  std::wstring::_Tidy_deallocate((char *)this + 232);
  std::wstring::_Tidy_deallocate((char *)this + 200);
  std::wstring::_Tidy_deallocate((char *)this + 168);
  std::wstring::_Tidy_deallocate((char *)this + 136);
  std::wstring::_Tidy_deallocate((char *)this + 104);
  std::wstring::_Tidy_deallocate((char *)this + 72);
  std::wstring::_Tidy_deallocate((char *)this + 40);
  v8 = (void *)*((_QWORD *)this + 2);
  if ( v8 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
}
