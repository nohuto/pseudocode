/*
 * XREFs of ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x180218F10
 * Callers:
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180220CA0 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     re2::IsAnchorEnd @ 0x1802237E0 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1802239A0 (re2--IsAnchorStart.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x180226F80 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 */

char *__fastcall re2::Regexp::LiteralString(int *a1, int a2, __int16 a3)
{
  __int64 v3; // rsi
  char *result; // rax
  int v7; // ebx
  char *v8; // rax
  char *v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rbp
  int v12; // ecx
  int v13; // r14d
  char *v14; // rsi
  void *v15; // rax
  const struct std::nothrow_t *v16; // rdx
  bool v17; // cc
  int v18; // r9d
  __int64 v19; // r8
  int v20; // eax

  v3 = a2;
  if ( a2 > 0 )
  {
    if ( a2 == 1 )
    {
      v7 = *a1;
      result = (char *)operator new(0x28uLL);
      if ( result )
      {
        *((_WORD *)result + 1) = a3;
        *(_WORD *)result = 3;
        *((_QWORD *)result + 2) = 0LL;
        *((_QWORD *)result + 1) = 0LL;
        *((_DWORD *)result + 1) = 1;
        *(_OWORD *)(result + 24) = 0LL;
        *((_DWORD *)result + 6) = v7;
      }
      else
      {
        result = 0LL;
        MEMORY[0x18] = v7;
      }
    }
    else
    {
      v8 = (char *)operator new(0x28uLL);
      v9 = v8;
      if ( v8 )
      {
        *((_WORD *)v8 + 1) = a3;
        *(_WORD *)v8 = 4;
        *((_QWORD *)v8 + 2) = 0LL;
        *((_QWORD *)v8 + 1) = 0LL;
        *((_DWORD *)v8 + 1) = 1;
        *(_OWORD *)(v8 + 24) = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      v10 = v3;
      if ( (_DWORD)v3 )
      {
        v11 = 0LL;
        do
        {
          v12 = *((_DWORD *)v9 + 6);
          v13 = a1[v11];
          if ( v12 )
          {
            if ( v12 >= 8 && ((v12 - 1) & v12) == 0 )
            {
              v14 = (char *)*((_QWORD *)v9 + 4);
              v15 = operator new[](saturated_mul(2 * v12, 4uLL));
              v17 = *((_DWORD *)v9 + 6) <= 0;
              v18 = 0;
              *((_QWORD *)v9 + 4) = v15;
              if ( !v17 )
              {
                v19 = 0LL;
                do
                {
                  v20 = *(_DWORD *)&v14[v19];
                  v19 += 4LL;
                  v16 = (const struct std::nothrow_t *)*((_QWORD *)v9 + 4);
                  ++v18;
                  *(_DWORD *)((char *)v16 + v19 - 4) = v20;
                }
                while ( v18 < *((_DWORD *)v9 + 6) );
              }
              operator delete(v14, v16);
            }
          }
          else
          {
            *((_QWORD *)v9 + 4) = operator new[](0x20uLL);
          }
          ++v11;
          *(_DWORD *)(*((_QWORD *)v9 + 4) + 4LL * (int)(*((_DWORD *)v9 + 6))++) = v13;
        }
        while ( v11 < v10 );
      }
      return v9;
    }
  }
  else
  {
    result = (char *)operator new(0x28uLL);
    if ( result )
    {
      *((_WORD *)result + 1) = a3;
      *(_WORD *)result = 2;
      *((_QWORD *)result + 2) = 0LL;
      *((_QWORD *)result + 1) = 0LL;
      *((_DWORD *)result + 1) = 1;
      *(_OWORD *)(result + 24) = 0LL;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
