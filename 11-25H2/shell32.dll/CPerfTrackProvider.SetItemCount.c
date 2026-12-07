/*
 * XREFs of ?SetItemCount@CPerfTrackProvider@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPerfTrackProvider::SetItemCount(CPerfTrackProvider *this, int a2)
{
  *((_DWORD *)this + 9) = a2;
  return 0LL;
}
