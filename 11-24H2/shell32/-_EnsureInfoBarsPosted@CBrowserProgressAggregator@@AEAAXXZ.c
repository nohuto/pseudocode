/*
 * XREFs of ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ @ 0x180150068
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x1801A46FC (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x180446A2C (-Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     ?SafePostMessage@@YAXPEAUHWND__@@I_K_J@Z @ 0x18015009C (-SafePostMessage@@YAXPEAUHWND__@@I_K_J@Z.c)
 */

void __fastcall CBrowserProgressAggregator::_EnsureInfoBarsPosted(CBrowserProgressAggregator *this)
{
  _DWORD *v1; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 15);
  if ( !v1 || !*v1 )
    SafePostMessage(*((HWND *)this + 9), 0x8001u, 0LL, 0LL);
}
