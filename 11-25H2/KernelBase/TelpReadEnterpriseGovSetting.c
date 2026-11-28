/*
 * XREFs of TelpReadEnterpriseGovSetting @ 0x180117260
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801217F4 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     GetModuleHandleW @ 0x180009EC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TelpIsEnterpriseGovEdition@@YA_NXZ @ 0x180124CF4 (-TelpIsEnterpriseGovEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TelpReadEnterpriseGovSetting(_DWORD *a1, int *a2)
{
  unsigned int v3; // ebx
  FARPROC NtQuerySecurityPolicy; // rdi
  HMODULE ModuleHandleW; // rax
  int v7; // eax
  _QWORD v9[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v11[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v13; // [rsp+A0h] [rbp+30h] BYREF
  int v14; // [rsp+B0h] [rbp+40h] BYREF
  int v15; // [rsp+B8h] [rbp+48h] BYREF

  *a1 = 1;
  v11[1] = L"Reserved.PlatformSigned";
  v15 = 4;
  v10[1] = L"CodeIntegrity.Telemetry";
  v11[0] = 3145774LL;
  v3 = 0;
  v9[1] = L"OptInLevel";
  v14 = 0;
  v13 = 0;
  NtQuerySecurityPolicy = 0LL;
  v10[0] = 3145774LL;
  v9[0] = 1441812LL;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
    NtQuerySecurityPolicy = GetProcAddress(ModuleHandleW, "NtQuerySecurityPolicy");
  if ( TelpIsEnterpriseGovEdition() && NtQuerySecurityPolicy )
  {
    v7 = ((__int64 (__fastcall *)(_QWORD *, _QWORD *, _QWORD *, int *, int *, int *))NtQuerySecurityPolicy)(
           v11,
           v10,
           v9,
           &v13,
           &v14,
           &v15);
    v3 = v7 | 0x10000000;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43E,
        (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
        (const char *)v3);
    }
    else if ( v13 == 1 && (unsigned int)v14 <= 3 )
    {
      *a2 = v14;
    }
    else
    {
      *a2 = 0;
    }
  }
  else
  {
    *a1 = 0;
  }
  return v3;
}
