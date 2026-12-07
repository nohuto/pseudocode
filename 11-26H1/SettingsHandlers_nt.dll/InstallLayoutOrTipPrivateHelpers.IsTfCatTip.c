/*
 * XREFs of ?IsTfCatTip@InstallLayoutOrTipPrivateHelpers@@SA_NPEAG@Z
 * Callers:
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z
 * Callees:
 *     ?GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z
 *     __security_check_cookie
 *     memcmp_0
 */

bool __fastcall InstallLayoutOrTipPrivateHelpers::IsTfCatTip(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rcx
  bool result; // al
  struct _GUID Buf1; // [rsp+20h] [rbp-38h] BYREF
  CLSID pclsid; // [rsp+30h] [rbp-28h] BYREF

  pclsid = 0LL;
  result = 0;
  if ( CLSIDFromString(a1, &pclsid) >= 0 )
  {
    Buf1 = 0LL;
    if ( (unsigned int)GetTipCategory(v1, &pclsid, &Buf1) )
    {
      if ( !memcmp_0(&Buf1, &GUID_TFCAT_TIP_KEYBOARD, 0x10uLL) )
      {
        return 1;
      }
    }
  }
  return result;
}
