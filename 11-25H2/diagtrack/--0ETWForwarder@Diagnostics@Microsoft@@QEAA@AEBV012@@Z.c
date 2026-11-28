/*
 * XREFs of ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180137360
 * Callers:
 *     ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAV123@@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@0@Z @ 0x18018B1F0 (--$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAV123@@std@@YAXAEAVETWForwarder@Di.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Buy_raw@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAX_K@Z @ 0x180152D8C (-_Buy_raw@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@.c)
 *     ??$_Uninitialized_copy@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@PEAU10@00AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x18026C23C (--$_Uninitialized_copy@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??1?$_Tidy_guard@V?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@@std@@QEAA@XZ @ 0x18026D308 (--1-$_Tidy_guard@V-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::ETWForwarder *__fastcall Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::ETWForwarder *a2)
{
  unsigned __int64 v4; // rdx
  char *v6; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 16, (__int64)a2 + 16);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWForwarder::`vftable';
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  *((_BYTE *)this + 81) = *((_BYTE *)a2 + 81);
  *((_BYTE *)this + 82) = *((_BYTE *)a2 + 82);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 88, (__int64)a2 + 88);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 16) - *((_QWORD *)a2 + 15)) >> 3);
  if ( v4 )
  {
    if ( v4 > 0x666666666666666LL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<std::pair<std::string,unsigned __int64>>::_Buy_raw((char *)this + 120);
    v6 = (char *)this + 120;
    *((_QWORD *)this + 16) = std::_Uninitialized_copy<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
                               *((_QWORD *)a2 + 15),
                               *((_QWORD *)a2 + 16),
                               *((_QWORD *)this + 15),
                               (char *)this + 120);
    v6 = 0LL;
    std::_Tidy_guard<std::vector<std::pair<std::string,unsigned __int64>>>::~_Tidy_guard<std::vector<std::pair<std::string,unsigned __int64>>>(&v6);
  }
  return this;
}
