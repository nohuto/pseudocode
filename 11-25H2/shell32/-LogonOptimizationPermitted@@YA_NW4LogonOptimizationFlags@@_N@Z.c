/*
 * XREFs of ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x18021CCFC
 * Callers:
 *     RunInstallUninstallStubs @ 0x18012D770 (RunInstallUninstallStubs.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CF120 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsAuditMode@@YA_NXZ @ 0x18018E820 (-IsAuditMode@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char __fastcall LogonOptimizationPermitted(int a1)
{
  char v2; // bl
  unsigned int v3; // ecx
  int v5[4]; // [rsp+30h] [rbp-69h] BYREF
  _DWORD v6[2]; // [rsp+40h] [rbp-59h]
  unsigned __int16 *v7; // [rsp+48h] [rbp-51h]
  int v8; // [rsp+50h] [rbp-49h]
  const wchar_t *v9; // [rsp+58h] [rbp-41h]
  int v10; // [rsp+60h] [rbp-39h]
  const wchar_t *v11; // [rsp+68h] [rbp-31h]
  int v12; // [rsp+70h] [rbp-29h]
  const wchar_t *v13; // [rsp+78h] [rbp-21h]
  int v14; // [rsp+80h] [rbp-19h]
  const wchar_t *v15; // [rsp+88h] [rbp-11h]
  int v16; // [rsp+90h] [rbp-9h]
  const wchar_t *v17; // [rsp+98h] [rbp-1h]
  int v18; // [rsp+A0h] [rbp+7h]
  const wchar_t *v19; // [rsp+A8h] [rbp+Fh]
  int v20; // [rsp+B0h] [rbp+17h]
  const wchar_t *v21; // [rsp+B8h] [rbp+1Fh]
  int v22; // [rsp+C0h] [rbp+27h]
  const wchar_t *v23; // [rsp+C8h] [rbp+2Fh]
  int v24; // [rsp+D0h] [rbp+37h]
  const wchar_t *v25; // [rsp+D8h] [rbp+3Fh]

  v2 = 0;
  v5[0] = 0;
  if ( ((int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\AllUserInstallAgent",
               L"StagingInProgress",
               0,
               v5) < 0
     || !v5[0])
    && !IsAuditMode() )
  {
    v6[0] = 1;
    v7 = L"DisableAppInstallsOnFirstLogon";
    v3 = 0;
    v8 = 2;
    v9 = L"DisableUpgradeCleanup";
    v11 = L"DisableResolveStoreCategories";
    v13 = L"NoWaitOnRoamingPayloads";
    v15 = L"ActiveSetupDisabled";
    v17 = L"ActiveSetupTaskOverride";
    v19 = L"AsyncRunOnce";
    v21 = L"EarlyAppResolverStart";
    v23 = L"AsyncUpdatePCSettings";
    v25 = L"MachineOobeUpdates";
    v10 = 4;
    v12 = 8;
    v14 = 16;
    v16 = 32;
    v18 = 64;
    v20 = 128;
    v22 = 256;
    v24 = 512;
    while ( v3 < 0xA )
    {
      if ( v6[4 * v3] == a1 )
      {
        v5[0] = 0;
        if ( (int)SHRegGetBOOLWithREGSAM(
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                    (&v7)[2 * (int)v3],
                    0,
                    v5) >= 0
          && v5[0] )
        {
          return 1;
        }
        return v2;
      }
      ++v3;
    }
  }
  return v2;
}
