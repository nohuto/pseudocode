/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18010BDF0
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x18007E1D0 (--$_Emplace_reallocate@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@.c)
 * Callees:
 *     ??$construct@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@1@QEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@$$QEAU31@@Z @ 0x1800A9604 (--$construct@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U12@@-$_De.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@QEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18010BE38 (--$_Destroy_range@V-$allocator@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std.c)
 */

__int64 __fastcall std::_Uninitialized_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char *v4; // r8
  __int64 v6; // r8
  char *v7; // r9

  v4 = (char *)a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::construct<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
        a1,
        a3,
        v4);
      a3 += 24LL;
      v4 = (char *)(v6 + 24);
    }
    while ( v4 != v7 );
  }
  std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(a3, a3);
  return a3;
}
