/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___ @ 0x1803072AC
 * Callers:
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x180308104 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8), (const struct std::nothrow_t *)8);
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &off_1803FC8C0;
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
