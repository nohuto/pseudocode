/*
 * XREFs of ??$?0V?$allocator@I@std@@$0A@@?$vector@IV?$allocator@I@std@@@std@@QEAA@_KAEBIAEBV?$allocator@I@1@@Z @ 0x1802CA9EC
 * Callers:
 *     ?IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@5@@Z @ 0x180070CAC (-IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??$_Construct_n@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x180150090 (--$_Construct_n@AEBI@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 */

_QWORD *__fastcall std::vector<unsigned int>::vector<unsigned int>(_QWORD *a1, unsigned __int64 a2, _DWORD *a3)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<unsigned int>::_Construct_n<unsigned int const &>(a1, a2, a3);
  return a1;
}
