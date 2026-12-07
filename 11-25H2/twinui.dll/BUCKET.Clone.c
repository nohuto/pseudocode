/*
 * XREFs of ?Clone@BUCKET@@QEBAPEAU1@XZ
 * Callers:
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z
 * Callees:
 *     ??0BUCKET@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     DPA_CreateEx
 *     DPA_Destroy
 *     DPA_Grow
 *     memcpy_0
 */

struct BUCKET *__fastcall BUCKET::Clone(int **this)
{
  struct BUCKET *result; // rax
  struct BUCKET *v3; // rdi
  HDPA v4; // rbx
  int v5; // ebp
  int *v6; // rsi
  void *v7; // rcx

  result = (struct BUCKET *)operator new(8LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( result )
  {
    result = BUCKET::BUCKET(result);
    v3 = result;
    if ( result )
    {
      v4 = *(HDPA *)result;
      v5 = 0;
      v6 = *this;
      if ( !*(_QWORD *)result )
      {
        v4 = DPA_CreateEx(v6[7], *((HANDLE *)v6 + 2));
        result = v3;
        if ( !v4 )
        {
          return result;
        }
        v5 = 1;
      }
      if ( DPA_Grow(v4, v6[6]) )
      {
        v7 = (void *)*((_QWORD *)v4 + 1);
        *(_DWORD *)v4 = *v6;
        memcpy_0(v7, *((const void **)v6 + 1), 8LL * *v6);
      }
      else if ( v5 )
      {
        DPA_Destroy(v4);
      }
      return v3;
    }
  }
  return result;
}
