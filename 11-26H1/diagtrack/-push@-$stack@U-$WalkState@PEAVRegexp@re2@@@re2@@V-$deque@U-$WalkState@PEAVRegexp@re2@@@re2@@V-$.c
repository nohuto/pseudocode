/*
 * XREFs of ?push@?$stack@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@@std@@QEAAX$$QEAU?$WalkState@PEAVRegexp@re2@@@re2@@@Z @ 0x180228650
 * Callers:
 *     ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x1802281F0 (-WalkInternal@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@AEAAX_K@Z @ 0x180228480 (-_Growmap@-$deque@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$allocator@U-$WalkState@PEAVRegexp@re2@@@.c)
 */

__int64 __fastcall std::stack<re2::WalkState<re2::Regexp *>>::push(_QWORD *a1, _OWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 result; // rax
  _OWORD *v8; // rdx

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<re2::WalkState<re2::Regexp *>>::_Growmap(a1, 1uLL);
  v4 = a1[2] - 1LL;
  a1[3] &= v4;
  v5 = a1[3] + a1[4];
  v6 = 8 * (v4 & v5);
  if ( !*(_QWORD *)(v6 + a1[1]) )
    *(_QWORD *)(v6 + a1[1]) = operator new(0x30uLL);
  result = a1[1];
  v8 = *(_OWORD **)(result + 8 * (v5 & (a1[2] - 1LL)));
  *v8 = *a2;
  v8[1] = a2[1];
  v8[2] = a2[2];
  ++a1[4];
  return result;
}
