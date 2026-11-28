/*
 * XREFs of ??$make_shared@VInputGlobalToolHandler@@$$V@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x1800F73DC
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x1800C7CD4 (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x1800F7450 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<InputGlobalToolHandler,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0xE8uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<InputGlobalToolHandler>::`vftable';
  InputGlobalToolHandler::InputGlobalToolHandler((InputGlobalToolHandler *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
