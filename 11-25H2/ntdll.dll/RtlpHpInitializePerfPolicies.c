/*
 * XREFs of RtlpHpInitializePerfPolicies
 * Callers:
 *     RtlInitializeHeapManager
 * Callees:
 *     RtlGetNtProductType
 *     RtlpQueryPhysicalMemoryPolicy
 */

void __fastcall RtlpHpInitializePerfPolicies(int a1)
{
  _NT_PRODUCT_TYPE NtProductType; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  NtProductType = 0;
  if ( !RtlpHpLfhPerfFlags )
  {
    if ( !RtlGetNtProductType(&NtProductType) || NtProductType == NtProductWinNt )
    {
      if ( (int)RtlpQueryPhysicalMemoryPolicy(&v3) < 0 || v3 <= 10 )
      {
        RtlpHpLfhPerfFlags = 8256;
      }
      else
      {
        RtlpHpLfhPerfFlags = 9231;
        if ( !a1 )
        {
          RtlpHpLfhPerfFlags = 9219;
        }
      }
    }
    else
    {
      RtlpHpLfhPerfFlags = 10255;
    }
  }
}
