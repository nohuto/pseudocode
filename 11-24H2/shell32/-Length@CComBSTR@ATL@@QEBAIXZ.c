/*
 * XREFs of ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x1801D2850
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800B4E6C (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x18024F2B4 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x180442150 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 *     ?_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z @ 0x180515A18 (-_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z.c)
 *     FillUrlTemplate @ 0x1805359FC (FillUrlTemplate.c)
 * Callees:
 *     <none>
 */

UINT __fastcall ATL::CComBSTR::Length(BSTR *this)
{
  UINT result; // eax

  result = 0;
  if ( *this )
    return SysStringLen(*this);
  return result;
}
