/*
 * XREFs of ??$make_unique@VSwitcherCommandingBridge@@$$V$0A@@std@@YA?AV?$unique_ptr@VSwitcherCommandingBridge@@U?$default_delete@VSwitcherCommandingBridge@@@std@@@0@XZ
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<SwitcherCommandingBridge,,0>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v4; // [rsp+48h] [rbp+10h]

  v4 = operator new(88LL);
  memset_0(v4, 0, 0x58uLL);
  *v4 = 0LL;
  v4[1] = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(56LL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *v4 = v2;
  v4[2] = 0LL;
  v4[3] = 0LL;
  v4[4] = 0LL;
  v4[5] = 0LL;
  v4[6] = 0LL;
  v4[7] = 0LL;
  v4[8] = 0LL;
  v4[9] = 0LL;
  v4[10] = 0LL;
  *a1 = v4;
  return a1;
}
