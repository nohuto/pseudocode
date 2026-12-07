/*
 * XREFs of _lambda_ef26670855075e113c0c7448dbac1173_::operator()
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_ef26670855075e113c0c7448dbac1173_::operator()(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  *(_BYTE *)(v2 + 794) = 1;
  if ( *(_BYTE *)(v2 + 792) && !*(_BYTE *)(v2 + 801) )
  {
    SetTimer(*(HWND *)(v2 + 864), 1uLL, 0xFAu, 0LL);
    *(_BYTE *)(*a1 + 793) = 1;
  }
  return 0LL;
}
