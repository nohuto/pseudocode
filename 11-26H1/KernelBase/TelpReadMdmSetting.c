/*
 * XREFs of TelpReadMdmSetting @ 0x18015F774
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x180125554 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelGetNumericPolicy @ 0x18010DC84 (TelGetNumericPolicy.c)
 *     TelpReadUsersPolicySetting @ 0x18015F848 (TelpReadUsersPolicySetting.c)
 */

__int64 __fastcall TelpReadMdmSetting(_DWORD *a1, int *a2)
{
  int NumericPolicy; // ebx
  int v5; // edi
  char v6; // si
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  int v10; // [rsp+50h] [rbp+30h] BYREF
  int v11; // [rsp+60h] [rbp+40h] BYREF
  int v12; // [rsp+68h] [rbp+48h] BYREF

  *a1 = 1;
  v11 = 0;
  v10 = 0;
  NumericPolicy = TelGetNumericPolicy((__int64)a1, &v10, &v11);
  if ( NumericPolicy < 0
    || (!v10 ? (v5 = 3, v6 = 0) : (v5 = v11, v6 = 1),
        (v10 = 1,
         v12 = 3,
         NumericPolicy = TelpReadUsersPolicySetting(&v10, &v12, L"AllowTelemetry_PolicyManager"),
         NumericPolicy < 0)
     && v10) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FD,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)(unsigned int)NumericPolicy);
  }
  else
  {
    if ( v6 || v10 )
    {
      v7 = v12;
      if ( v5 < v12 )
        v7 = v5;
      *a2 = v7;
    }
    else
    {
      *a1 = 0;
    }
    return 0;
  }
  return (unsigned int)NumericPolicy;
}
