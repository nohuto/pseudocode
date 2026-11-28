/*
 * XREFs of ?GetNightsWatchStoreHomepageLinkWithOcid@@YAPEBGJ@Z @ 0x180139CEC
 * Callers:
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180138D80 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall GetNightsWatchStoreHomepageLinkWithOcid(int a1)
{
  const unsigned __int16 *result; // rax

  result = L"ms-windows-store://home?ocid=Sac_Old_Unknown";
  switch ( a1 )
  {
    case -2147020345:
      return L"ms-windows-store://home?ocid=Sac_Old_UnsignedUnknown";
    case -2147020340:
      return L"ms-windows-store://home?ocid=Sac_Old_Malicious";
    case -2147020339:
      return L"ms-windows-store://home?ocid=Sac_Old_Pua";
    case -2147020338:
      return L"ms-windows-store://home?ocid=Sac_Old_RepDangerousExtension";
    case -2147020316:
      return L"ms-windows-store://home?ocid=Sac_Old_RepUnfriendly";
    case -2147020315:
      return L"ms-windows-store://home?ocid=Sac_Old_RepUnattainable";
    case -2147020314:
      return L"ms-windows-store://home?ocid=Sac_Old_RepExplicitDeny";
  }
  return result;
}
