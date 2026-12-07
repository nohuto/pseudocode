/*
 * XREFs of ?Activate@CLicensingPage@@SAJXZ
 * Callers:
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z
 *     ?LogError@CProviderUtils@@SAXJI@Z
 *     ?SleepForRemainder@CLicensingPage@@SAX_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 CLicensingPage::Activate(void)
{
  ULONGLONG TickCount64; // rdi
  HRESULT CurrentSKUId; // ebx
  HSLC phSLC; // [rsp+40h] [rbp-28h] BYREF
  SLID pProductSkuId; // [rsp+48h] [rbp-20h] BYREF

  phSLC = 0LL;
  pProductSkuId = 0LL;
  TickCount64 = GetTickCount64();
  CurrentSKUId = SLOpen(&phSLC);
  if ( CurrentSKUId < 0 || (CurrentSKUId = CLicensingMappings::GetCurrentSKUId(&pProductSkuId), CurrentSKUId < 0) )
  {
    CProviderUtils::LogError(CurrentSKUId, 0x1C31u);
  }
  else
  {
    SLActivateProduct(phSLC, &pProductSkuId, 0, 0LL, 0LL, 0LL, 0);
  }
  CLicensingPage::SleepForRemainder(TickCount64);
  if ( phSLC )
  {
    SLClose(phSLC);
  }
  return (unsigned int)CurrentSKUId;
}
