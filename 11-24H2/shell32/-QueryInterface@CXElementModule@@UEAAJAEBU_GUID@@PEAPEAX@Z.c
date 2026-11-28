/*
 * XREFs of ?QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180363B50
 * Callers:
 *     ?QueryInterface@CXElementModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180363BB0 (-QueryInterface@CXElementModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180363BD0 (-QueryInterface@CXElementModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180363BF0 (-QueryInterface@CXElementModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013BA80 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CXElementModule::QueryInterface(CXElementModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180689700, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
