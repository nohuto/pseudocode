/*
 * XREFs of ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z
 * Callers:
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ
 *     SHELL32_CDBurn_DriveSupportedForDataBurn
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z
 */

__int64 __fastcall CDBurn_DriveSupportedForDataBurn(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)CCDBurn::_GetCachedDriveInfo(a1, 0LL, &v3, 0LL) >= 0 )
  {
    return (unsigned int)v3;
  }
  return v1;
}
