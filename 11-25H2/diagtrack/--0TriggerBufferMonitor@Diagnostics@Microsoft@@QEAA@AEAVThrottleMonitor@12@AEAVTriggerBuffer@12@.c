/*
 * XREFs of ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180315E68
 * Callers:
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1802D8E6C (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180015A08 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ @ 0x180015A5C (--1-$_Tidy_guard@V-$vector@EV-$allocator@E@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002ADDC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ?_Buy_nonzero@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x180127040 (-_Buy_nonzero@-$vector@EV-$allocator@E@std@@@std@@AEAAX_K@Z.c)
 *     ?_Buy_nonzero@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_K@Z @ 0x180134CBC (-_Buy_nonzero@-$vector@_KV-$allocator@_K@std@@@std@@AEAAX_K@Z.c)
 *     ??0?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x18013D548 (--0-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Emplace_back@AEBE@?$_Uninitialized_backout_al@V?$allocator@_K@std@@@std@@QEAAXAEBE@Z @ 0x180315E34 (--$_Emplace_back@AEBE@-$_Uninitialized_backout_al@V-$allocator@_K@std@@@std@@QEAAXAEBE@Z.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180316150 (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::TriggerBufferMonitor *__fastcall Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2,
        struct Microsoft::Diagnostics::TriggerBuffer *a3)
{
  __int128 *v6; // r14
  char *v7; // rbx
  char *v8; // rdi
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h]
  void *v12[2]; // [rsp+38h] [rbp-18h] BYREF
  __int128 *v13; // [rsp+48h] [rbp-8h]
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF

  std::_Mutex_base::_Mutex_base(this, 256);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>((_QWORD *)this + 4);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v6 = (__int128 *)((char *)this + 80);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_WORD *)this + 52) = 1;
  *((_QWORD *)this + 14) = a2;
  *((_QWORD *)this + 15) = a3;
  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  std::vector<unsigned char>::_Buy_nonzero((__int64 *)v12, 7uLL);
  v7 = (char *)v12[0];
  v8 = (char *)&Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds;
  memmove_0(v12[0], &Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds, 7uLL);
  v12[1] = v7 + 7;
  v14 = 0LL;
  std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>(&v14);
  std::vector<unsigned char>::operator=((_QWORD *)this + 7, v12);
  std::vector<unsigned char>::_Tidy((__int64)v12);
  v10 = 0LL;
  v11 = 0LL;
  std::vector<unsigned __int64>::_Buy_nonzero((__int64 *)&v10, 7uLL);
  v12[0] = (void *)v10;
  v12[1] = (void *)v10;
  v13 = &v10;
  do
    std::_Uninitialized_backout_al<std::allocator<unsigned __int64>>::_Emplace_back<unsigned char const &>(
      (__int64)v12,
      (__int64)v8++);
  while ( v8 != (char *)&unk_1803E9D5F );
  *((void **)&v10 + 1) = v12[1];
  if ( v6 != &v10 )
  {
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)this + 10);
    *v6 = v10;
    *((_QWORD *)this + 12) = v11;
    v10 = 0LL;
    v11 = 0LL;
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)&v10);
  Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(this, 0xFFFFFFFF);
  return this;
}
