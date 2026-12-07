/*
 * XREFs of ?_UpdateUnderlines@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z
 * Callees:
 *     ?_GetUnderlineStyles@@YAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
