/*
 * XREFs of NormBuffer__SortBeforeSameClass
 * Callers:
 *     NormBuffer__AppendAndSortDecomposed
 * Callees:
 *     Normalization__PageLookup
 *     Normalization__TableLookup
 *     NormBuffer__GetCurrentOutputChar
 */

char __fastcall NormBuffer__SortBeforeSameClass(_QWORD *a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  __int64 v5; // r10
  __int64 v6; // rcx
  int v7; // edx
  unsigned __int16 *v8; // rbx
  __int64 v9; // rdi
  char v10; // al
  char v11; // dl
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // r11
  unsigned __int16 *v17; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1[5];
  v4 = a1[10];
  a1[13] = v2;
  if ( v2 != v4 )
  {
    v17 = (unsigned __int16 *)(v2 - 2);
    LODWORD(v2) = NormBuffer__GetCurrentOutputChar((__int64)a1, &v17);
    v6 = 4LL;
    v7 = v2;
    if ( *(int *)(v5 + 88) <= 0xFFFF )
    {
      v6 = 2LL;
    }
    v8 = (unsigned __int16 *)(v4 - v6);
    if ( v17 != v8 )
    {
      v9 = *(_QWORD *)(v5 + 112);
      do
      {
        v10 = Normalization__PageLookup(v9, v7);
        LOBYTE(v2) = Normalization__TableLookup(v12, v11, v10) & 0x3F;
        if ( (unsigned __int8)v2 < a2 )
        {
          break;
        }
        *(_QWORD *)(v14 + 104) = v15;
        v17 = (unsigned __int16 *)(v15 - 2);
        LODWORD(v2) = NormBuffer__GetCurrentOutputChar(v13, &v17);
        v7 = v2;
      }
      while ( v17 != v8 );
    }
  }
  return v2;
}
