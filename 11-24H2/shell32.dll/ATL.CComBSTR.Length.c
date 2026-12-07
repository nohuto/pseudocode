/*
 * XREFs of ?Length@CComBSTR@ATL@@QEBAIXZ
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ
 *     ?_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z
 *     FillUrlTemplate
 * Callees:
 *     <none>
 */

UINT __fastcall ATL::CComBSTR::Length(BSTR *this)
{
  UINT result; // eax

  result = 0;
  if ( *this )
  {
    return SysStringLen(*this);
  }
  return result;
}
