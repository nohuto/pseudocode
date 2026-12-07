/*
 * XREFs of TelGetNumericPolicy
 * Callers:
 *     TelGetWerTelemetryMode
 *     TelIsRestrictivePolicySet
 *     TelpReadMdmSetting
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TelGetNumericPolicy(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  HMODULE Library; // rax
  HMODULE v7; // r14
  FARPROC ProcAddress; // rbx
  __int64 (*v9)(void); // r12
  signed int v10; // ebx
  _DWORD *v11; // rcx
  const WCHAR *v12; // rbx
  LSTATUS ValueW; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  DWORD pcbData; // [rsp+80h] [rbp+30h] BYREF
  _DWORD *v20; // [rsp+98h] [rbp+48h] BYREF

  if ( !a1 || !a2 || !a3 )
  {
    v10 = -2147024809;
    v15 = 454LL;
    goto LABEL_47;
  }
  *a3 = 0;
  *a2 = 0;
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v7 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "PolicyManager_GetPolicy");
    v9 = (__int64 (*)(void))GetProcAddress(v7, "PolicyManager_FreeGetPolicyData");
  }
  else
  {
    ProcAddress = 0LL;
    v9 = 0LL;
  }
  v20 = 0LL;
  v17 = 0LL;
  if ( !ProcAddress || !v9 )
  {
    v12 = L"LimitEnhancedDiagnosticDataWindowsAnalytics";
    if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
    {
      if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"ConfigureTelemetryOptInChangeNotification") )
      {
        if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"ConfigureTelemetryOptInSettingsUx") )
        {
          v12 = L"DisableDeviceDelete";
          if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"DisableDeviceDelete") )
          {
            v12 = L"DisableDiagnosticDataViewer";
            if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"DisableDiagnosticDataViewer") )
            {
              v12 = L"AllowCommercialDataPipeline";
              if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"AllowCommercialDataPipeline") )
              {
                v12 = L"AllowTelemetry";
                if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"AllowTelemetry") )
                {
                  v12 = L"LimitDumpCollection";
                  if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"LimitDumpCollection") )
                  {
                    v12 = L"LimitDiagnosticLogCollection";
                    if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"LimitDiagnosticLogCollection") )
                    {
                      v12 = L"DisableEnterpriseAuthProxy";
                      if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"DisableEnterpriseAuthProxy") )
                      {
                        v12 = L"AllowDeviceNameInDiagnosticData";
                        if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"AllowDeviceNameInDiagnosticData") )
                        {
                          v12 = L"DisableOneSettingsDownloads";
                          if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"DisableOneSettingsDownloads") )
                          {
                            v12 = L"EnableOneSettingsAuditing";
                            if ( (unsigned int)_o__wcsicmp(a1, (__int64)L"EnableOneSettingsAuditing") )
                            {
                              v10 = -2147024809;
                              goto LABEL_38;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          v12 = L"DisableTelemetryOptInSettingsUx";
        }
      }
      else
      {
        v12 = L"DisableTelemetryOptInChangeNotification";
      }
    }
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               v12,
               0x18u,
               0LL,
               a3,
               &pcbData);
    v10 = ValueW;
    if ( ValueW > 0 )
    {
      v10 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( v10 < 0 )
    {
      goto LABEL_35;
    }
    *a2 = 1;
LABEL_38:
    v11 = v20;
    goto LABEL_39;
  }
  v17 = 0x200000001LL;
  v10 = ProcAddress(L"System", a1, &v17, &v20);
  if ( v10 >= 0 )
  {
    v11 = v20;
    if ( v20 )
    {
      if ( !v20[1] )
      {
        *a2 = 0;
        goto LABEL_39;
      }
      if ( v20[2] == 1 )
      {
        *a3 = v20[4];
        *a2 = 1;
        goto LABEL_39;
      }
    }
    v10 = -2147024883;
    goto LABEL_39;
  }
LABEL_35:
  v11 = v20;
  if ( v10 == -2147024894 )
  {
    v10 = 0;
    *a2 = 0;
  }
LABEL_39:
  if ( v11 )
  {
    v14 = v9();
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 587LL, (__int64)a3, (const char *)(unsigned int)v14);
    }
  }
  if ( v7 )
  {
    FreeLibrary(v7);
  }
  if ( v10 < 0 )
  {
    v15 = 596LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(retaddr, v15, (__int64)a3, (const char *)(unsigned int)v10);
  }
  return (unsigned int)v10;
}
