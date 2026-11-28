/*
 * XREFs of ??0?$_Deque_alloc@$0A@U?$_Deque_base_types@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@AEBV?$allocator@UtagDESKTOP_SWITCH_REPORT@@@1@@Z @ 0x18001BC30
 * Callers:
 *     ??0CServiceModule@@QEAA@XZ @ 0x18001C17C (--0CServiceModule@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180016D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180017128 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Deque_alloc<0,std::_Deque_base_types<tagDESKTOP_SWITCH_REPORT>>::_Deque_alloc<0,std::_Deque_base_types<tagDESKTOP_SWITCH_REPORT>>(
        _QWORD *a1)
{
  _OWORD *v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v2 = operator new(0x10uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *a1 = v2;
  *v2 = 0LL;
  *(_QWORD *)*a1 = a1;
  return a1;
}
