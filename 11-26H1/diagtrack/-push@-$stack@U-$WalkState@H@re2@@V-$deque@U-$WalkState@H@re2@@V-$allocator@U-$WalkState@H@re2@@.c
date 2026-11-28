/*
 * XREFs of ?push@?$stack@U?$WalkState@H@re2@@V?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@@std@@QEAAX$$QEAU?$WalkState@H@re2@@@Z @ 0x18021B750
 * Callers:
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x18021A930 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@AEAAX_K@Z @ 0x18021B1C0 (-_Growmap@-$deque@U-$WalkState@H@re2@@V-$allocator@U-$WalkState@H@re2@@@std@@@std@@AEAAX_K@Z.c)
 */

__int64 __fastcall std::stack<re2::WalkState<int>>::push(_QWORD *a1, _OWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 result; // rax
  _OWORD *v8; // rdx

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<re2::WalkState<int>>::_Growmap(a1, 1uLL);
  v4 = a1[2] - 1LL;
  a1[3] &= v4;
  v5 = a1[3] + a1[4];
  v6 = 8 * (v4 & v5);
  if ( !*(_QWORD *)(v6 + a1[1]) )
    *(_QWORD *)(v6 + a1[1]) = operator new(0x20uLL);
  result = a1[1];
  v8 = *(_OWORD **)(result + 8 * (v5 & (a1[2] - 1LL)));
  *v8 = *a2;
  v8[1] = a2[1];
  ++a1[4];
  return result;
}
