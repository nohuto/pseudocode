/*
 * XREFs of ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x18006B150
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x18006AE40 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800C97A0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_UnregisterViewSettings(CListViewHost *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 131);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 312LL))(v2, *((unsigned int *)this + 264));
    *((_DWORD *)this + 264) = 0;
  }
}
