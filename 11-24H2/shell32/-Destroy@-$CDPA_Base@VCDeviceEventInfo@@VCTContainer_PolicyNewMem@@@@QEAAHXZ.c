/*
 * XREFs of ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1802F8184
 * Callers:
 *     _dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__ @ 0x1801800D0 (_dynamic_atexit_destructor_for__CDeviceEventHandler--s_dpaDeviceInterfaceEvents__.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x1802F9950 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180300BC0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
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
