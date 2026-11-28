/*
 * XREFs of ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x1801CC740
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800A00AC (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x18024BBD4 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x18044E180 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 *     ?_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z @ 0x180525FD8 (-_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z.c)
 *     FillUrlTemplate @ 0x180545FBC (FillUrlTemplate.c)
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
