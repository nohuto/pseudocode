/*
 * XREFs of ?Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z @ 0x180448290
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x18019A568 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CACLHistory::Next(CACLHistory *this, int a2, const unsigned __int16 **a3, unsigned int *a4)
{
  __int64 result; // rax

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  result = CACLHistory::_GetNextItem(this, a3, 0LL);
  if ( !(_DWORD)result )
  {
    if ( a4 )
      *a4 = 1;
  }
  return result;
}
