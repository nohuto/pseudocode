/*
 * XREFs of ?GetOptions@CAutoComplete@@UEAAJPEAK@Z @ 0x180441770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::GetOptions(CAutoComplete *this, unsigned int *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 314);
    return 0LL;
  }
  return result;
}
