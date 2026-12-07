/*
 * XREFs of ExpSaAllocatorOptimizeList
 * Callers:
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 * Callees:
 *     ExpSaPageGroupDescriptorFree
 */

void __fastcall ExpSaAllocatorOptimizeList(__int64 a1)
{
  int v1; // ebx
  unsigned int *v3; // rsi
  unsigned int *v4; // rcx
  unsigned int *v5; // rbp
  unsigned int *v6; // rdx
  unsigned int **v7; // rax
  unsigned int *v8; // rax
  unsigned int **v9; // rdx
  unsigned int **v10; // rdx

  v1 = *(_DWORD *)(a1 + 64);
  if ( (v1 & 2) != 0 )
  {
    v3 = (unsigned int *)(a1 + 8);
    v4 = *(unsigned int **)(a1 + 8);
    if ( v4 != v3 )
    {
      do
      {
        v5 = *(unsigned int **)v4;
        if ( v4[9] == 512 )
        {
          v6 = *(unsigned int **)v4;
          if ( *(unsigned int **)(*(_QWORD *)v4 + 8LL) != v4 )
          {
            goto LABEL_6;
          }
          v7 = (unsigned int **)*((_QWORD *)v4 + 1);
          if ( *v7 != v4 )
          {
            goto LABEL_6;
          }
          *v7 = v6;
          *((_QWORD *)v6 + 1) = v7;
          ExpSaPageGroupDescriptorFree(v4);
        }
        else if ( !v4[9] )
        {
          v8 = *(unsigned int **)v4;
          v4[10] = 1;
          if ( *((unsigned int **)v8 + 1) != v4
            || (v9 = (unsigned int **)*((_QWORD *)v4 + 1), *v9 != v4)
            || (*v9 = v8, *((_QWORD *)v8 + 1) = v9,
                          v10 = *(unsigned int ***)(a1 + 32),
                          *v10 != (unsigned int *)(a1 + 24)) )
          {
LABEL_6:
            __fastfail(3u);
          }
          *(_QWORD *)v4 = a1 + 24;
          *((_QWORD *)v4 + 1) = v10;
          *v10 = v4;
          *(_QWORD *)(a1 + 32) = v4;
        }
        v4 = v5;
      }
      while ( v5 != v3 );
    }
    *(_DWORD *)(a1 + 64) = v1 & 0xFFFFFFFD;
  }
}
