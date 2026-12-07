/*
 * XREFs of ?SafePostMessage@@YAXPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ
 *     ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z
 * Callees:
 *     <none>
 */

void __fastcall SafePostMessage(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  if ( a1 )
  {
    PostMessageW(a1, a2, a3, a4);
  }
}
