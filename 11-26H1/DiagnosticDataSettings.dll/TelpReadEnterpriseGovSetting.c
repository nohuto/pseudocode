/*
 * XREFs of TelpReadEnterpriseGovSetting
 * Callers:
 *     TelGetMaximumAllowedTelemetryLevel
 *     TelpEvaluateWithoutLicenseCheck
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TelpReadEnterpriseGovSetting(_DWORD *a1, int *a2)
{
  FARPROC ProcAddress; // rbx
  HMODULE ModuleHandleW; // rax
  int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx
  ULONG ResultDataSize; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+44h] [rbp-3Ch] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v14[3]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int Data; // [rsp+A0h] [rbp+20h] BYREF
  int v17; // [rsp+B0h] [rbp+30h] BYREF
  int v18; // [rsp+B8h] [rbp+38h] BYREF

  *a1 = 1;
  v14[1] = L"Reserved.PlatformSigned";
  v18 = 0;
  v13[1] = L"CodeIntegrity.Telemetry";
  v11 = 4;
  v12[1] = L"OptInLevel";
  v17 = 0;
  ProcAddress = 0LL;
  v14[0] = 3145774LL;
  v13[0] = 3145774LL;
  v12[0] = 1441812LL;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    ProcAddress = GetProcAddress(ModuleHandleW, "NtQuerySecurityPolicy");
  }
  Data = 0;
  ResultDataSize = 4;
  NtQueryLicenseValue(&stru_18000A010, 0LL, &Data, 4u, &ResultDataSize);
  if ( (unsigned int)(Data - 171) <= 1 && ProcAddress )
  {
    v6 = ProcAddress(v14, v13, v12, &v17, &v18, &v11);
    v8 = v6 | 0x10000000;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 1086LL, v7, (const char *)v8);
    }
    else if ( v17 == 1 && (unsigned int)v18 <= 3 )
    {
      *a2 = v18;
    }
    else
    {
      *a2 = 0;
    }
  }
  else
  {
    v8 = 0;
    *a1 = 0;
  }
  return v8;
}
