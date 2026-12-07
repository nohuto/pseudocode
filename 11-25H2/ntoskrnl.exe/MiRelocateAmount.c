/*
 * XREFs of MiRelocateAmount
 * Callers:
 *     MmGetSectionInformation
 *     MmLoadSystemImageEx
 * Callees:
 *     <none>
 */

__int64 __fastcall MiRelocateAmount(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)((*(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
  if ( result )
  {
    return *(_QWORD *)(result + 40);
  }
  return result;
}
