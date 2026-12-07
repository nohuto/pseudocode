/*
 * XREFs of ?Windows@CShellDispatch@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellDispatch::Windows(CShellDispatch *this, LPVOID *ppv)
{
  if ( !ppv )
  {
    return -2147024809;
  }
  *ppv = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    return -2147024891;
  }
  else
  {
    return CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_00020400_0000_0000_c000_000000000046, ppv);
  }
}
