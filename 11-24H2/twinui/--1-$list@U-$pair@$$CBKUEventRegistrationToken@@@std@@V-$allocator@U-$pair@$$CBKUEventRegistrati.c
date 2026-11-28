/*
 * XREFs of ??1?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAA@XZ @ 0x1800FDF2C
 * Callers:
 *     _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$6 @ 0x1803BD100 (_StringFeedbackEngineExternal--StringFeedbackEngineExternal_--_1_--dtor$6.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800FDF58 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@st.c)
 */

void __fastcall std::list<std::pair<unsigned long const,EventRegistrationToken>>::~list<std::pair<unsigned long const,EventRegistrationToken>>(
        void **a1)
{
  std::_List_node<std::pair<unsigned long const,EventRegistrationToken>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned long const,EventRegistrationToken>,void *>>>(
    a1,
    *a1);
  std::_Deallocate<16,0>(*a1, (struct std::nothrow_t *)0x20);
}
