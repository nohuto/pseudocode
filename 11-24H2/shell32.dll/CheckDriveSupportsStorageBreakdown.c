/*
 * XREFs of ?CheckDriveSupportsStorageBreakdown@@YA_NPEBG@Z
 * Callers:
 *     ?_DrvPrshtSetStorageUsage@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall CheckDriveSupportsStorageBreakdown(PCWSTR psz1)
{
  int i; // ebx
  unsigned int j; // edi
  _DWORD v5[4]; // [rsp+20h] [rbp-488h] BYREF
  int v6; // [rsp+30h] [rbp-478h] BYREF
  WCHAR psz2[262]; // [rsp+34h] [rbp-474h] BYREF
  int v8; // [rsp+240h] [rbp-268h]

  if ( psz1 )
  {
    for ( i = 0; i < 2; ++i )
    {
      v5[0] = 0;
      if ( (int)GetStorageInstanceCount((unsigned int)i, (__int64)v5) >= 0 )
      {
        for ( j = 0; j < v5[0]; ++j )
        {
          memset_0(psz2, 0, 0x454uLL);
          v6 = 1112;
          if ( (int)GetStorageDeviceInfo((unsigned int)i, j, (__int64)&v6) >= 0 && !v8 && !StrCmpW(psz1, psz2) )
          {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}
