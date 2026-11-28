/*
 * XREFs of ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x1801A2670
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@AEAAPEAV?$vector@HV?$allocator@H@std@@@1@QEAV21@@Z @ 0x1801A2DE0 (--$_Emplace_reallocate@$$V@-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@.c)
 *     ??$_Emplace_reallocate@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@AEAAPEAVInst@Prog@re2@@QEAV234@@Z @ 0x1801A3030 (--$_Emplace_reallocate@$$V@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@AEA.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x1801A3130 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z.c)
 *     ??$_Emplace_reallocate@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@AEAAPEAU?$pair@HH@1@QEAU21@AEAH1@Z @ 0x1801A3230 (--$_Emplace_reallocate@AEAHAEAH@-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@A.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1801A5F30 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBQEAVRegexp@re2@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@AEAAPEAPEAVRegexp@re2@@QEAPEAV23@AEBQEAV23@@Z @ 0x1801B2FF0 (--$_Emplace_reallocate@AEBQEAVRegexp@re2@@@-$vector@PEAVRegexp@re2@@V-$allocator@PEAVRegexp@re2@.c)
 *     ??$_Emplace_reallocate@URuneRange@re2@@@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAPEAURuneRange@re2@@QEAU23@$$QEAU23@@Z @ 0x1801B30F0 (--$_Emplace_reallocate@URuneRange@re2@@@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@s.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B3390 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@PEAVRegexp@re2@@V-$allocator@PEAVRegexp@re.c)
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x1801B5300 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@AEAAPEAUFrame@re2@@QEAU23@AEAPEAPEAVRegexp@3@AEAH@Z @ 0x1801B7900 (--$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@-$vector@UFrame@re2@@V-$allocator@UFrame@re2@@.c)
 *     ??$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@AEAAPEAUSplice@re2@@QEAU23@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x1801B7BB0 (--$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x180199FC5 (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 */

void __noreturn std::vector<re2::Prog::Inst>::_Xlength()
{
  std::_Xlength_error("vector too long");
}
