/*
 * XREFs of ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 * Callers:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

void __fastcall ATL::CSimpleStringT<unsigned short,0>::SetString(__int64 *a1, char *a2, __int64 a3)
{
  char *v3; // r14
  __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r15
  char *v8; // rcx
  __int64 v9; // rsi

  v3 = a2;
  if ( !a2 )
  {
    goto LABEL_20;
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( *(_WORD *)&a2[2 * v5] );
  if ( !(_DWORD)v5 )
  {
LABEL_20:
    ATL::CSimpleStringT<unsigned short,0>::Empty(a1);
    return;
  }
  v6 = (__int64)&a2[-*a1] >> 1;
  v7 = *(unsigned int *)(*a1 - 16);
  if ( (int)((*(_DWORD *)(*a1 - 12) - v5) | (1 - *(_DWORD *)(*a1 - 8))) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v5);
  }
  v8 = (char *)*a1;
  v9 = 2LL * (int)v5;
  if ( v6 <= v7 )
  {
    a2 = &v8[2 * v6];
    if ( !v9 )
    {
      goto LABEL_16;
    }
    if ( v8 && a2 )
    {
      memmove_0(v8, a2, 2LL * (int)v5);
      goto LABEL_16;
    }
LABEL_14:
    *(_DWORD *)_o__errno(v8, a2, a3) = 22;
    invalid_parameter_noinfo();
    goto LABEL_16;
  }
  if ( !v9 )
  {
    goto LABEL_16;
  }
  if ( !v8 )
  {
    goto LABEL_14;
  }
  memcpy_0(v8, v3, 2LL * (int)v5);
LABEL_16:
  if ( (int)v5 < 0 || (int)v5 > *(_DWORD *)(*a1 - 12) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *(_DWORD *)(*a1 - 16) = v5;
  *(_WORD *)(v9 + *a1) = 0;
}
