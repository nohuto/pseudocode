/*
 * XREFs of ?QueryInterface@CAppControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAppControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAppControlsModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAppControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAppControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAppControlsModule@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAppControlsModule::QueryInterface(CAppControlsModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180608FD0, riid, ppv);
  if ( result < 0 )
  {
    return CFrameModule::QueryInterface(this, riid, ppv);
  }
  return result;
}
