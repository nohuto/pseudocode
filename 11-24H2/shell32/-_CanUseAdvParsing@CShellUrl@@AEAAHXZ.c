/*
 * XREFs of ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x1804453C0
 * Callers:
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x180443DD0 (-Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180444770 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CShellUrl::_CanUseAdvParsing(CShellUrl *this)
{
  int result; // eax

  result = dword_18074281C;
  if ( dword_18074281C == 2 )
  {
    result = SHRegGetBoolValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
               L"UseShellParsing",
               1);
    dword_18074281C = result;
  }
  return result;
}
