/*
 * XREFs of ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x18000DD74
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18000D590 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18000DAEC (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?_GetUnderlineStyles@@YAKXZ @ 0x180478C94 (-_GetUnderlineStyles@@YAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_UpdateUnderlines(CListViewHost *this)
{
  __int64 v1; // rdi
  void (__fastcall *v2)(__int64, __int64, _QWORD, _QWORD); // rbx
  unsigned int UnderlineStyles; // eax

  if ( (*((_DWORD *)this + 258) & 0x2000000) == 0 )
  {
    v1 = *((_QWORD *)this + 114);
    v2 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 648LL);
    UnderlineStyles = _GetUnderlineStyles();
    v2(v1, 6144LL, UnderlineStyles, 0LL);
  }
}
