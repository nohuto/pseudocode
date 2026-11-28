/*
 * XREFs of ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@XZ @ 0x180100268
 * Callers:
 *     ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x1800812E8 (-CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801002EC (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x4B0uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::AsimovSyntheticEvent>::`vftable';
  memset_0(v3 + 4, 0, 0x4A0uLL);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
