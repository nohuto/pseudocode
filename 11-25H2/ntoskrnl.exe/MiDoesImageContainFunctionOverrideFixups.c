/*
 * XREFs of MiDoesImageContainFunctionOverrideFixups
 * Callers:
 *     MiMapAllImageScpPages
 *     MiMapViewOfImageSection
 *     PspLocateSystemDll
 * Callees:
 *     MiGetControlAreaLoadConfig
 */

bool __fastcall MiDoesImageContainFunctionOverrideFixups(__int64 a1)
{
  __int64 ControlAreaLoadConfig; // r8
  bool result; // al

  ControlAreaLoadConfig = MiGetControlAreaLoadConfig(a1);
  result = 0;
  if ( ControlAreaLoadConfig )
  {
    return *(_QWORD *)(ControlAreaLoadConfig + 24) != 0LL;
  }
  return result;
}
