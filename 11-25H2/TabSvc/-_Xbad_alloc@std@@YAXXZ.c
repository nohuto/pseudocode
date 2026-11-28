/*
 * XREFs of ?_Xbad_alloc@std@@YAXXZ @ 0x180017128
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012830 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180016D54 (--2@YAPEAX_K@Z.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180016FC8 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ??0?$_Deque_alloc@$0A@U?$_Deque_base_types@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@AEBV?$allocator@UtagDESKTOP_SWITCH_REPORT@@@1@@Z @ 0x18001BC30 (--0-$_Deque_alloc@$0A@U-$_Deque_base_types@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_S.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@KV?$allocator@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ @ 0x180028540 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@KV-$allocator@K@std@@@std@@@std@@QEAAPEAU-$_.c)
 *     ?_Buynode0@?$_Tree_buy@KV?$allocator@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ @ 0x180028580 (-_Buynode0@-$_Tree_buy@KV-$allocator@K@std@@@std@@QEAAPEAU-$_Tree_node@KPEAX@2@XZ.c)
 *     ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAX_K@Z @ 0x180028E28 (-_Growmap@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@.c)
 *     ?_OnDesktopSwitchReportReceived@CServiceModule@@KAJPEAXPEBXH@Z @ 0x1800299F0 (-_OnDesktopSwitchReportReceived@CServiceModule@@KAJPEAXPEBXH@Z.c)
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Copy_::_1_::catch$1 @ 0x180037FE8 (_std--basic_string_char_std--char_traits_char__std--allocator_char___--_Copy_--_1_--catch$1.c)
 * Callees:
 *     ??0bad_alloc@std@@QEAA@XZ @ 0x180016E54 (--0bad_alloc@std@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x18001811C (_CxxThrowException_0.c)
 */

void __noreturn std::_Xbad_alloc(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}
