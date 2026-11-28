/*
 * XREFs of ?UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x180239FD8
 * Callers:
 *     ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802386C0 (-EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJPEAUIFlightsInfo@@@Z @ 0x180239BB0 (-OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEA.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateFlightIdList(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        struct IFlightsInfo *a2)
{
  _QWORD *v3; // rax
  void *Src; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v6[4]; // [rsp+38h] [rbp-30h] BYREF

  Src = 0LL;
  if ( (*(int (__fastcall **)(struct IFlightsInfo *, void **))(*(_QWORD *)a2 + 40LL))(a2, &Src) >= 0 )
  {
    std::wstring::wstring(v6);
    if ( Src )
      std::wstring::assign((char *)v6, Src);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v5, (__int64)this + 712);
    if ( v6[2] )
    {
      std::wstring::operator=((__int64)this + 792, (__int64)v6);
    }
    else
    {
      v3 = (_QWORD *)((char *)this + 792);
      *((_QWORD *)this + 101) = 0LL;
      if ( *((_QWORD *)this + 102) > 7uLL )
        v3 = (_QWORD *)*v3;
      *(_WORD *)v3 = 0;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
    std::wstring::_Tidy_deallocate((__int64)v6);
  }
}
