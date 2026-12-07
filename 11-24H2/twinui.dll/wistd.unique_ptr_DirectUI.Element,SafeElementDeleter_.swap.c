/*
 * XREFs of ?swap@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXAEAV12@@Z
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ
 * Callees:
 *     ?swap@?$__compressed_pair@PEAVElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXAEAV12@@Z
 */

// attributes: thunk
__int64 __fastcall wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::swap(__int64 *a1, __int64 *a2)
{
  return wistd::__compressed_pair<DirectUI::Element *,SafeElementDeleter>::swap(a1, a2);
}
