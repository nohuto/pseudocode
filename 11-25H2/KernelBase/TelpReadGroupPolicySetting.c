/*
 * XREFs of TelpReadGroupPolicySetting @ 0x18015A984
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801217F4 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelpReadRegistryDword @ 0x18015A8A8 (TelpReadRegistryDword.c)
 *     TelpReadUsersPolicySetting @ 0x18015AB28 (TelpReadUsersPolicySetting.c)
 */

__int64 __fastcall TelpReadGroupPolicySetting(_DWORD *a1, int *a2)
{
  unsigned int v4; // ebx
  int v5; // ecx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int pvData; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 1;
  pvData = 3;
  v4 = TelpReadRegistryDword(
         &pvData,
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
         L"AllowTelemetry");
  if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147024894 )
    goto LABEL_6;
  v10 = 1;
  v11 = 3;
  v5 = TelpReadUsersPolicySetting(&v10, &v11, L"AllowTelemetry");
  if ( v5 < 0 && v10 )
  {
    v4 = v5;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B8,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)v4);
    return v4;
  }
  if ( v4 != -2147024894 || v10 )
  {
    v6 = v11;
    if ( pvData < v11 )
      v6 = pvData;
    *a2 = v6;
  }
  else
  {
    *a1 = 0;
  }
  return 0;
}
