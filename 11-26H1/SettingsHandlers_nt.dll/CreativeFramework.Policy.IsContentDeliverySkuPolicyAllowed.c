/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z
 * Callers:
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ
 *     ?IsSoftLandingSupported@@YA_NXZ
 * Callees:
 *     ?GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  char v1; // bl
  unsigned __int16 *v2; // rdx
  DWORD pdwValue[4]; // [rsp+30h] [rbp-F8h] BYREF
  WCHAR StringSource[104]; // [rsp+40h] [rbp-E8h] BYREF

  v1 = 0;
  pdwValue[0] = 0;
  SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", pdwValue);
  if ( pdwValue[0] )
  {
    return 1;
  }
  memset_0(StringSource, 0, 0xC8uLL);
  if ( CreativeFramework::Policy::Details::GetDomainName((CreativeFramework::Policy::Details *)StringSource, v2) )
  {
    if ( FindStringOrdinal(0x200000u, StringSource, -1, L".MICROSOFT.COM", -1, 1) >= 0 )
    {
      return 1;
    }
  }
  return v1;
}
