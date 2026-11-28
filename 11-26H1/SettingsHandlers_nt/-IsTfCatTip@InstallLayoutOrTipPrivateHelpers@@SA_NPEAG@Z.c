/*
 * XREFs of ?IsTfCatTip@InstallLayoutOrTipPrivateHelpers@@SA_NPEAG@Z @ 0x180260FA8
 * Callers:
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x18025F2DC (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z @ 0x18025FD08 (-EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     ?GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z @ 0x180264B1C (-GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z.c)
 */

bool __fastcall InstallLayoutOrTipPrivateHelpers::IsTfCatTip(const OLECHAR *a1)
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
        return 1;
    }
  }
  return result;
}
