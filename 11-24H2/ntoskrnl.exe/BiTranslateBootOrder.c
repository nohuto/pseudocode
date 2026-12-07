/*
 * XREFs of BiTranslateBootOrder
 * Callers:
 *     BiBindEfiBootManager
 * Callees:
 *     BiTranslateBootEntryId
 */

__int64 __fastcall BiTranslateBootOrder(__int64 **a1, int *a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 v10; // rbp
  int v11; // eax
  __int64 result; // rax

  v4 = 0;
  v5 = 0;
  if ( *a4 )
  {
    v10 = *a4;
    do
    {
      v11 = BiTranslateBootEntryId(a1, *a2++, (_OWORD *)(a3 + 16LL * v4));
      if ( v11 >= 0 )
      {
        ++v4;
      }
      else
      {
        v5 = -2147483635;
      }
      --v10;
    }
    while ( v10 );
  }
  result = v5;
  *a4 = v4;
  return result;
}
