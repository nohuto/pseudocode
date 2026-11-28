/*
 * XREFs of ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x1801B5010
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801DEC64 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E6378 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x180133F20 (FindIDListbyFilterFlags.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_EnsureLocationTextFilter(CDefView *this, IUnknown **a2)
{
  char *v2; // rsi

  *a2 = 0LL;
  v2 = (char *)this + 1176;
  if ( !*((_QWORD *)this + 147)
    && !*((_DWORD *)this + 302)
    && *((_QWORD *)this + 79)
    && (int)FindIDListbyFilterFlags(*((IUnknown **)this + 102), (__int64)a2, 0LL, a2) >= 0 )
  {
    *((_DWORD *)this + 302) = 1;
    ((void (__fastcall *)(IUnknown *, _QWORD, char *))(*a2)->lpVtbl[2].Release)(*a2, 0LL, v2);
  }
}
