/*
 * XREFs of _DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO
 * Callers:
 *     _DrvFunctionalizeDisplayConfig_::_2_::_AUTO::_scalar_deleting_destructor_
 *     DrvFunctionalizeDisplayConfig
 * Callees:
 *     ??1AUTO_TGO@@MEAA@XZ
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 */

void __fastcall DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO(char **this)
{
  char *v2; // rcx

  *this = (char *)&off_140253460;
  FreePathsModality(this[6]);
  v2 = this[7];
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  AUTO_TGO::~AUTO_TGO((AUTO_TGO *)this);
}
