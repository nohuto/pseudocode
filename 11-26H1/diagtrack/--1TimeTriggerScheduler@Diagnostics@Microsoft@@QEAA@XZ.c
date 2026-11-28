/*
 * XREFs of ??1TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802421E0
 * Callers:
 *     ??1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241F50 (--1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$2 @ 0x1803791A2 (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1802408FC (--$_Free_non_head@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsof.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::~TimeTriggerScheduler(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Free_non_head<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>(
    (__int64)this,
    *((_QWORD *)this + 11));
  std::_Deallocate<16>(*((void **)this + 11), (struct std::nothrow_t *)0x20);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>((_TP_TIMER **)this);
}
