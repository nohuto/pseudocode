/*
 * XREFs of MiRemovePendingBadPagesFromDump
 * Callers:
 *     MmGetDumpRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall MiRemovePendingBadPagesFromDump(__int64 a1)
{
  __int64 v1; // r10
  __int64 v2; // rbp
  _QWORD *v3; // rax
  _QWORD *j; // rbx
  __int64 v5; // rdx
  _QWORD **v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  unsigned int *v9; // rdi
  unsigned int i; // ebx
  __int64 v11; // r14
  __int64 v12; // r15
  char *v13; // r12

  v1 = a1;
  if ( qword_140E30148 )
  {
    v2 = 0LL;
    if ( qword_140E30158 )
    {
      v9 = *(unsigned int **)&KeNumberProcessorsGroup0[1];
      if ( v9 )
      {
        for ( i = 0; i < *v9; ++i )
        {
          v11 = *(_QWORD *)&v9[4 * i + 4];
          v12 = *(_QWORD *)&v9[4 * i + 6];
          v13 = (char *)(48 * v11 - 0x21FFFFFFFFDDLL);
          while ( v12 )
          {
            if ( (*v13 & 0x40) != 0 )
            {
              if ( *v13 < 0 )
              {
                guard_dispatch_icall_no_overrides(v1, v11, 1LL);
                v1 = a1;
              }
              if ( ++v2 == qword_140E30148 )
              {
                i = *v9 - 1;
                break;
              }
            }
            --v12;
            ++v11;
            v13 += 48;
          }
        }
      }
    }
    else
    {
      v3 = (_QWORD *)qword_140E30140;
      j = 0LL;
      while ( v3 )
      {
        j = v3;
        v3 = (_QWORD *)*v3;
      }
      while ( j )
      {
        v5 = j[3];
        if ( *(char *)(v5 + 35) < 0 )
        {
          guard_dispatch_icall_no_overrides(v1, 0xAAAAAAAAAAAAAAABuLL * ((v5 + 0x220000000000LL) >> 4), 1LL);
          v1 = a1;
        }
        v6 = (_QWORD **)j[1];
        v7 = j;
        if ( v6 )
        {
          v8 = *v6;
          for ( j = (_QWORD *)j[1]; v8; v8 = (_QWORD *)*v8 )
          {
            j = v8;
          }
        }
        else
        {
          while ( 1 )
          {
            j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !j || (_QWORD *)*j == v7 )
            {
              break;
            }
            v7 = j;
          }
        }
      }
    }
  }
}
