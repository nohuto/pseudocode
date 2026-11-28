/*
 * XREFs of ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180331530
 * Callers:
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1802F953C (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005B6E8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x1800AA4AC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??$_Copy_memmove@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x1800AB87C (--$_Copy_memmove@PEAEPEAE@std@@YAPEAEPEAE00@Z.c)
 *     ?_Buy_nonzero@?$vector@NV?$allocator@N@std@@@std@@AEAAX_K@Z @ 0x1800AC158 (-_Buy_nonzero@-$vector@NV-$allocator@N@std@@@std@@AEAAX_K@Z.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?_Buy_nonzero@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x180169464 (-_Buy_nonzero@-$vector@EV-$allocator@E@std@@@std@@AEAAX_K@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801788A0 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x18018EAD4 (--0-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801A79EC (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::TriggerBufferMonitor *__fastcall Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2,
        struct Microsoft::Diagnostics::TriggerBuffer *a3)
{
  __int64 v6; // rcx
  __int128 *v7; // r14
  __int64 v8; // rbx
  unsigned __int8 *v9; // rdi
  _QWORD *v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int128 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+48h] [rbp-8h]

  std::_Mutex_base::_Mutex_base(this, 256);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>((__int64 *)(v6 + 80));
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  v7 = (__int128 *)((char *)this + 128);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 76) = 1;
  *((_QWORD *)this + 20) = a2;
  *((_QWORD *)this + 21) = a3;
  v14 = 0LL;
  v15 = 0LL;
  std::vector<unsigned char>::_Buy_nonzero((__int64 *)&v14, 7uLL);
  v8 = v14;
  v9 = (unsigned __int8 *)&Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds;
  std::_Copy_memmove<unsigned char *,unsigned char *>(
    &Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds,
    (__int64)&unk_1803FA8B3,
    (void *)v14);
  *((_QWORD *)&v14 + 1) = v8 + 7;
  std::vector<unsigned char>::operator=((__int64 *)this + 13, (__int64 *)&v14);
  std::vector<unsigned char>::_Tidy((__int64 *)&v14);
  v12 = 0LL;
  v13 = 0LL;
  std::vector<double>::_Buy_nonzero((__int64 *)&v12, 7uLL);
  v10 = (_QWORD *)v12;
  do
    *v10++ = *v9++;
  while ( v9 != (unsigned __int8 *)&unk_1803FA8B3 );
  *((_QWORD *)&v12 + 1) = v10;
  if ( v7 != &v12 )
  {
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)this + 16);
    *v7 = v12;
    *((_QWORD *)this + 18) = v13;
    v12 = 0LL;
    v13 = 0LL;
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)&v12);
  Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(this, -1);
  return this;
}
