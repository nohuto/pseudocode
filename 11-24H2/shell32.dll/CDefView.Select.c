/*
 * XREFs of ?Select@CDefView@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 */

__int64 __fastcall CDefView::Select(CDefView *this, int a2)
{
  int v2; // eax
  unsigned int *v3; // r8

  v2 = 0;
  v3 = dword_18067F748;
  while ( (unsigned __int64)v2 < 5 )
  {
    if ( *v3 == a2 )
    {
      return CDefView::_OnCommand((CDefView *)((char *)this - 24), dword_18067F748[2 * v2 + 1], 0LL);
    }
    ++v2;
    v3 += 2;
  }
  return 2147942487LL;
}
