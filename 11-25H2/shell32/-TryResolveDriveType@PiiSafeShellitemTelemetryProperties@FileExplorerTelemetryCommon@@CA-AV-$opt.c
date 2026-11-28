/*
 * XREFs of ?TryResolveDriveType@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@CA?AV?$optional@I@std@@PEBGPEAUDriveTypeCache@2@@Z @ 0x1802F1AE8
 * Callers:
 *     ?FindLocalDiskLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAA?AW4ShellitemParsingNameRootLoc@@PEBGAEAEPEAUDriveTypeCache@2@@Z @ 0x1802E1C14 (-FindLocalDiskLocationNonBlocking@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommo.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?TryGet@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA?AV?$optional@I@std@@AEBG_N@Z @ 0x1802F1918 (-TryGet@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@QEAA-AV-$optional@I@std@@AEBG_N@Z.c)
 */

__int64 __fastcall FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryResolveDriveType(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  unsigned __int8 v7[8]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF
  char v9; // [rsp+2Ch] [rbp-2Ch]

  if ( !a2 || !*(_WORD *)a2 )
    goto LABEL_11;
  if ( !PathIsUNCW((LPCWSTR)a2) )
  {
    *(_WORD *)v7 = *(_WORD *)a2;
    if ( *(_WORD *)v7 )
    {
      if ( *(_WORD *)(a2 + 2) == 58 )
      {
        if ( a3 )
        {
          NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::TryGet(a3, (__int64)&v8, v7);
          if ( v9 )
          {
            *(_DWORD *)a1 = v8;
            goto LABEL_5;
          }
        }
      }
    }
LABEL_11:
    *(_BYTE *)(a1 + 4) = 0;
    return a1;
  }
  *(_DWORD *)a1 = 4;
LABEL_5:
  *(_BYTE *)(a1 + 4) = 1;
  return a1;
}
