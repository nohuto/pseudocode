/*
 * XREFs of ?push@?$stack@U?$WalkState@UFrag@re2@@@re2@@V?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@@std@@QEAAX$$QEAU?$WalkState@UFrag@re2@@@re2@@@Z @ 0x1801C1E90
 * Callers:
 *     ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x1801C1380 (-WalkInternal@-$Walker@UFrag@re2@@@Regexp@re2@@AEAA-AUFrag@3@PEAV23@U43@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@AEAAX_K@Z @ 0x1801C19C0 (-_Growmap@-$deque@U-$WalkState@UFrag@re2@@@re2@@V-$allocator@U-$WalkState@UFrag@re2@@@re2@@@std@.c)
 */

__int64 __fastcall std::stack<re2::WalkState<re2::Frag>>::push(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 result; // rax
  __int64 v7; // rcx

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<re2::WalkState<re2::Frag>>::_Growmap(a1, 1uLL);
  v4 = a1[2] - 1LL;
  a1[3] &= v4;
  v5 = 8 * (v4 & (a1[3] + a1[4]));
  if ( !*(_QWORD *)(v5 + a1[1]) )
    *(_QWORD *)(v5 + a1[1]) = operator new(0x48uLL);
  result = a1[1];
  v7 = *(_QWORD *)(v5 + result);
  *(_OWORD *)v7 = *(_OWORD *)a2;
  *(_OWORD *)(v7 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(v7 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(v7 + 48) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(v7 + 64) = *(_QWORD *)(a2 + 64);
  ++a1[4];
  return result;
}
