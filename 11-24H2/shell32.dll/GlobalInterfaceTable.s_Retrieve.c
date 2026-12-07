/*
 * XREFs of ?s_Retrieve@GlobalInterfaceTable@@CAJXZ
 * Callers:
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 GlobalInterfaceTable::s_Retrieve(void)
{
  HRESULT v0; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v0 = 0;
  if ( !GlobalInterfaceTable::s_pGlobalInterfaceTable )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v0 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
    if ( v0 >= 0
      && !_InterlockedCompareExchange64(
            (volatile signed __int64 *)&GlobalInterfaceTable::s_pGlobalInterfaceTable,
            (signed __int64)ppv,
            0LL) )
    {
      ppv = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v0;
}
