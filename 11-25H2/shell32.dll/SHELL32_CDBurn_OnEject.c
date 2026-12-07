/*
 * XREFs of SHELL32_CDBurn_OnEject
 * Callers:
 *     <none>
 * Callees:
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z
 *     __security_check_cookie
 */

__int64 __fastcall SHELL32_CDBurn_OnEject(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 result; // rax
  int v5[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v6[264]; // [rsp+40h] [rbp-228h] BYREF

  v5[0] = 0;
  result = CCDBurn::_GetCachedDriveInfoForDriveIndex(a2, (char *)v6, 0x104u, a4, v5, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v5[0] )
    {
      return CCDBurn::_DumpDiscInfo(v6);
    }
  }
  return result;
}
