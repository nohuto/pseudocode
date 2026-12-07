/*
 * XREFs of ?IsTfCatTip@InstallLayoutOrTipPrivateHelpers@@SA_NPEAG@Z
 * Callers:
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z
 * Callees:
 *     ?GetTipCategory@@YAHPEAGAEBU_GUID@@PEAU1@@Z
 *     __security_check_cookie
 */

bool __fastcall InstallLayoutOrTipPrivateHelpers::IsTfCatTip(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rcx
  __int64 v2; // rax
  struct _GUID v4; // [rsp+20h] [rbp-38h] BYREF
  CLSID pclsid; // [rsp+30h] [rbp-28h] BYREF

  pclsid = 0LL;
  if ( CLSIDFromString(a1, &pclsid) < 0 )
  {
    return 0;
  }
  v4 = 0LL;
  if ( !(unsigned int)GetTipCategory(v1, &pclsid, &v4) )
  {
    return 0;
  }
  v2 = *(_QWORD *)&v4.Data1 - *(_QWORD *)&GUID_TFCAT_TIP_KEYBOARD.Data1;
  if ( *(_QWORD *)&v4.Data1 == *(_QWORD *)&GUID_TFCAT_TIP_KEYBOARD.Data1 )
  {
    v2 = *(_QWORD *)v4.Data4 - *(_QWORD *)GUID_TFCAT_TIP_KEYBOARD.Data4;
  }
  return !v2;
}
