/*
 * XREFs of ?DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z @ 0x1800A9620
 * Callers:
 *     wil::details::ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___::_ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___ @ 0x18014CB90 (wil--details--ScopeExitFn__lambda_2d2d99d07462886260c774614ead2742___--_ScopeExitFn__lambda_2d2d.c)
 *     DeletePackageFullName @ 0x18014D38C (DeletePackageFullName.c)
 * Callees:
 *     RegDeleteValueW @ 0x1800A96C0 (RegDeleteValueW.c)
 */

LSTATUS __fastcall Common::RegistryKey::DeleteValue(HKEY *this, const unsigned __int16 *a2)
{
  LSTATUS result; // eax

  result = RegDeleteValueW(*this, a2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
