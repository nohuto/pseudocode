/*
 * XREFs of ??1?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x18029F170
 * Callers:
 *     _Microsoft::Diagnostics::ScriptFilter::ParseFromXml_::_1_::dtor$1 @ 0x180371A96 (_Microsoft--Diagnostics--ScriptFilter--ParseFromXml_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::~stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>(
        char **a1)
{
  std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::~deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>(a1);
}
