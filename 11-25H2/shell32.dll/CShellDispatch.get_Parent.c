/*
 * XREFs of ?get_Parent@CShellDispatch@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellDispatch::get_Parent(CShellDispatch *this, struct IDispatch **a2)
{
  if ( a2 )
  {
    return QISearch(this, &stru_18062AAA0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
  }
  else
  {
    return -2147024809;
  }
}
