/*
 * XREFs of ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 *     _dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__
 * Callees:
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

BOOL __fastcall CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
