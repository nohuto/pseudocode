/*
 * XREFs of MiRevertRelocations
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     MiPerformFixups
 */

unsigned __int64 __fastcall MiRevertRelocations(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 *v3; // rdi
  unsigned __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v9; // r15
  int v10; // esi

  v3 = a2 + 16;
  result = a2[12] & 0xFFFFFFFFFFFFFFF8uLL;
  v5 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(result + 32) + 48LL) - *(_QWORD *)(*(_QWORD *)(result + 32) + 40LL);
  while ( v3 )
  {
    v10 = a3 - v5;
    if ( *((_DWORD *)v3 + 11) - (*((_DWORD *)v3 + 13) & 0x3FFFFFFFu) <= a3 - v5 )
    {
      v10 = *((_DWORD *)v3 + 11) - (*((_DWORD *)v3 + 13) & 0x3FFFFFFF);
    }
    while ( v10 )
    {
      result = MiPerformFixups(a1 + (v5 << 12), a2, v5, v9, 0LL, 0x29u);
      if ( ++v5 >= a3 )
      {
        return result;
      }
      --v10;
    }
    result = *((_DWORD *)v3 + 13) & 0x3FFFFFFF;
    v5 += result;
    if ( v5 >= a3 )
    {
      break;
    }
    v3 = (__int64 *)v3[2];
  }
  return result;
}
