/*
 * XREFs of MiPromoteControlAreaToStrongCode
 * Callers:
 *     MiLoadHotPatch
 * Callees:
 *     MiGetSectionStrongImageReference
 *     MiValidateSectionCreate
 */

__int64 __fastcall MiPromoteControlAreaToStrongCode(ULONG_PTR a1, ULONG_PTR a2, int a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  LOBYTE(v9) = 1;
  LOBYTE(v8) = 12;
  result = MiValidateSectionCreate(a2, a1, 0xFFFFFFFF, 0LL, a3 | 0x40000000u, v8, v9);
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
    result = MiGetSectionStrongImageReference(v7);
    if ( (int)result >= 0 )
    {
      *a4 = *(_QWORD *)(v7 + 64);
      return 0LL;
    }
  }
  return result;
}
