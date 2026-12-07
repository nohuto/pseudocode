/*
 * XREFs of ?OnStateChange@CShellFolderViewOC@@UEAAJPEAUIShellView@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderViewOC::OnStateChange(CShellFolderViewOC *this, struct IShellView *a2, int a3)
{
  int v3; // r8d

  if ( a3 && (v3 = a3 - 1) != 0 && (unsigned int)(v3 - 1) >= 2 )
  {
    return 2147500033LL;
  }
  else
  {
    return 0LL;
  }
}
