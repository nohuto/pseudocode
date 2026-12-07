/*
 * XREFs of ?UpdateShowContact@CIndirectTouchVisual@@QEAAJW4DWM_SHOWCONTACT@@@Z
 * Callers:
 *     ?OnShowContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_SHOWCONTACT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CIndirectTouchVisual::UpdateShowContact(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 308) = a2;
  return 0LL;
}
