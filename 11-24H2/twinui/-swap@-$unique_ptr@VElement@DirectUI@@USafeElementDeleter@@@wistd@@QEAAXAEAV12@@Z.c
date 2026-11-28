/*
 * XREFs of ?swap@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXAEAV12@@Z @ 0x1802AB1DC
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1802A95B4 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::swap(__int64 *a1, __int64 *a2)
{
  return wistd::__compressed_pair<DirectUI::Element *,SafeElementDeleter>::swap(a1, a2);
}
