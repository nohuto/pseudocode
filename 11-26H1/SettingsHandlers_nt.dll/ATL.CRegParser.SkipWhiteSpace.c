/*
 * XREFs of ?SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ
 * Callers:
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z
 * Callees:
 *     <none>
 */

void __fastcall ATL::CRegParser::SkipWhiteSpace(LPCWSTR *this)
{
  while ( **this == 9 || **this == 10 || **this == 13 || **this == 32 )
  {
    *this = CharNextW(*this);
  }
}
