/*
 * XREFs of TelpReadEnterpriseGovSetting @ 0x18011B324
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x180125554 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     GetModuleHandleW @ 0x180031190 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TelpIsEnterpriseGovEdition@@YA_NXZ @ 0x180129710 (-TelpIsEnterpriseGovEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TelpReadEnterpriseGovSetting(_DWORD *a1, int *a2)
{
  FARPROC NtQuerySecurityPolicy; // rbx
  HMODULE ModuleHandleW; // rax
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD v9[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v11[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v13; // [rsp+90h] [rbp+20h] BYREF
  int v14; // [rsp+A0h] [rbp+30h] BYREF
  int v15; // [rsp+A8h] [rbp+38h] BYREF

  *a1 = 1;
  v11[1] = L"Reserved.PlatformSigned";
  v14 = 0;
  v10[1] = L"CodeIntegrity.Telemetry";
  v15 = 4;
  v9[1] = L"OptInLevel";
  v13 = 0;
  NtQuerySecurityPolicy = 0LL;
  v11[0] = 3145774LL;
  v10[0] = 3145774LL;
  v9[0] = 1441812LL;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
    NtQuerySecurityPolicy = GetProcAddress(ModuleHandleW, "NtQuerySecurityPolicy");
  if ( TelpIsEnterpriseGovEdition() && NtQuerySecurityPolicy )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD *, _QWORD *, _QWORD *, int *, int *, int *))NtQuerySecurityPolicy)(
           v11,
           v10,
           v9,
           &v13,
           &v14,
           &v15);
    v7 = v6 | 0x10000000;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43E,
        (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
        (const char *)v7);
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
    v7 = 0;
    *a1 = 0;
  }
  return v7;
}
