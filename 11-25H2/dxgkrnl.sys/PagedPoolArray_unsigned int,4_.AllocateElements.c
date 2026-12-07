/*
 * XREFs of ?AllocateElements@?$PagedPoolArray@I$03@@QEAAPEAII@Z
 * Callers:
 *     ?DxgkCddEvict@@YAJIEPEAU_D3DKMT_EVICT@@PEBD@Z
 *     ?DxgkCddMakeResident@@YAJIEPEAUD3DDDI_MAKERESIDENT@@PEBD@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

PVOID __fastcall PagedPoolArray<unsigned int,4>::AllocateElements(PVOID *a1, __int64 a2)
{
  int v2; // edi
  PVOID result; // rax
  SIZE_T v5; // rax
  __int64 v6; // rcx

  v2 = a2;
  if ( (unsigned int)a2 <= 4 )
  {
    *a1 = a1 + 1;
    v6 = 0LL;
    if ( (_DWORD)a2 )
    {
      a2 = (unsigned int)a2;
      do
      {
        *(_DWORD *)((char *)*a1 + v6) = 0;
        v6 += 4LL;
        --a2;
      }
      while ( a2 );
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)a2 < 4 )
    {
      return 0LL;
    }
    v5 = 4LL * (unsigned int)a2;
    if ( !is_mul_ok((unsigned int)a2, 4uLL) )
    {
      v5 = -1LL;
    }
    *a1 = operator new[](v5, 0x4B677844u, POOL_FLAG_PAGED);
  }
  result = *a1;
  *((_DWORD *)a1 + 6) = v2;
  return result;
}
