/*
 * XREFs of ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x180306F04
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180302934 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180126960 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18024FF00 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___ @ 0x1803060AC (DirectUI--SimpleTimer--SetHandler__lambda_6303bdb98b014513756cb7844297cea0___.c)
 */

__int64 __fastcall ProgressTile::StartDelayedAction(ProgressTile *this)
{
  void ***v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // rbx
  int v5; // ebx
  ProgressTile *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (void ***)((char *)this + 464);
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64)v3;
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    *((_DWORD *)v3 + 5) = 0;
    *((_DWORD *)v3 + 4) = 1065353216;
  }
  else
  {
    v4 = 0LL;
  }
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v2);
  *v2 = (void **)v4;
  if ( v4 )
  {
    v7 = this;
    v5 = DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___(v4, &v7);
    if ( v5 >= 0 )
      DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)*v2, *((float *)*v2 + 4));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
