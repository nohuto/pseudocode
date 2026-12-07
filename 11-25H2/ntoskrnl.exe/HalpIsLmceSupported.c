/*
 * XREFs of HalpIsLmceSupported
 * Callers:
 *     HalpMcaSetProcessorConfig
 * Callees:
 *     HalpGetCpuVendor
 */

bool __fastcall HalpIsLmceSupported(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax

  if ( (unsigned __int8)HalpGetCpuVendor(a1, a2) != 2 )
  {
    return 0;
  }
  v2 = __readmsr(0x179u);
  if ( (v2 & 0x8000000) == 0 )
  {
    return 0;
  }
  v3 = __readmsr(0x3Au);
  return (v3 & 0x100001) == 1048577;
}
