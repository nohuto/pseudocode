/*
 * XREFs of ?Attach@?$CCrossProcessClientMemory@UControlData_V0@@@@UEAAJPEAUCP_MEMORY_METADATA_BLOB@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@CCrossProcessBaseMemory@@UEAAJPEAUSTANDARD_CROSSPROCESS_MEMORY@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCrossProcessClientMemory<ControlData_V0>::Attach(CCrossProcessBaseMemory *a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a2 != 1 )
  {
    v2 = -2147024809;
    v3 = 26LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"avcore\\audiocore\\engine\\core\\crossprocessengineobjects\\cpclientmemory.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = CCrossProcessBaseMemory::Attach(a1, (struct STANDARD_CROSSPROCESS_MEMORY *)(a2 + 8));
  if ( v2 < 0 )
  {
    v3 = 27LL;
    goto LABEL_3;
  }
  return 0LL;
}
