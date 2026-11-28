/*
 * XREFs of ?SetItemCount@CPerfTrackProvider@@UEAAJI@Z @ 0x1801D0490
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
