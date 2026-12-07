/*
 * XREFs of AcpiEvaluateOscMethodOnCxlBus
 * Callers:
 *     AcpiEvaluateBiosMethodsOnCxlBus
 *     AcpiEvaluateBiosMethodsOnPciRootBusOnResume
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateOsc
 */

__int64 __fastcall AcpiEvaluateOscMethodOnCxlBus(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        _DWORD *a4,
        int *a5,
        int a6,
        _DWORD *a7,
        int *a8)
{
  int v10; // ecx
  __int64 *v11; // rcx
  __int64 result; // rax
  int v13; // edx
  int v14[4]; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v15[2]; // [rsp+40h] [rbp-48h] BYREF
  int v16; // [rsp+48h] [rbp-40h]
  int v17; // [rsp+4Ch] [rbp-3Ch]
  int v18; // [rsp+50h] [rbp-38h]

  v15[0] = a2;
  v10 = *a4 | *a5;
  v15[1] = PciRootBusFeaturesSupported;
  v17 = CxlBusFeaturesSupported;
  v18 = *a8 | *a7;
  v16 = v10;
  v11 = *(__int64 **)(a1 + 760);
  *(_OWORD *)v14 = CXL_BUS_OSC_UUID;
  result = ACPIAmliEvaluateOsc(v11, (__int64)v14, a1, 5u, v15);
  if ( (int)result >= 0 )
  {
    if ( (!*a5 || (v16 & *a5) == *a5)
      && ((v13 = v18, !*a8) || (v18 & *a8) == *a8)
      && (v16 | *a4) == *a4
      && (v18 | *a7) == *a7 )
    {
      *a5 = v16;
      result = 0LL;
      *a8 = v13;
    }
    else
    {
      return 3221225473LL;
    }
  }
  return result;
}
