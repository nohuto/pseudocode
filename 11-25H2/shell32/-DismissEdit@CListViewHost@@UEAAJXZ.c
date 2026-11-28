/*
 * XREFs of ?DismissEdit@CListViewHost@@UEAAJXZ @ 0x180473A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::DismissEdit(HWND *this)
{
  SendMessageW(this[100], 0x10B3u, 0LL, 0LL);
  return 0LL;
}
