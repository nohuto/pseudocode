/*
 * XREFs of ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBGPEAUIAtlStringMgr@1@@Z
 * Callers:
 *     ?FormatV@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGPEAD@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHI@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
ATL::CAtlBaseModule *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        ATL::CAtlBaseModule *a1,
        _WORD *a2,
        __int64 a3)
{
  __int64 v5; // rax
  char *v6; // rdx
  __int64 v7; // r8
  __int64 v9; // rbx
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbp
  char *v12; // rcx
  __int64 v13; // r14

  if ( !a3 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 24LL))(a3) + 24;
  *(_QWORD *)a1 = v5;
  if ( !a2 )
  {
    goto LABEL_3;
  }
  if ( (unsigned __int64)a2 < 0x10000 )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::LoadStringW(
      a1,
      (unsigned __int16)a2,
      v7);
    return a1;
  }
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a2[v9] );
  if ( !(_DWORD)v9 )
  {
LABEL_3:
    ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)a1);
    return a1;
  }
  v10 = *(unsigned int *)(v5 - 16);
  v11 = ((__int64)a2 - v5) >> 1;
  if ( (int)((*(_DWORD *)(v5 - 12) - v9) | (1 - *(_DWORD *)(v5 - 8))) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((__int64 *)a1, v9);
  }
  v12 = *(char **)a1;
  v13 = 2LL * (int)v9;
  if ( v11 > v10 )
  {
    if ( !v13 )
    {
      goto LABEL_14;
    }
    if ( v12 )
    {
      memcpy_0(v12, a2, 2LL * (int)v9);
      goto LABEL_14;
    }
LABEL_19:
    *(_DWORD *)_o__errno(v12, v6, v7) = 22;
    invalid_parameter_noinfo();
    goto LABEL_14;
  }
  v6 = &v12[2 * v11];
  if ( !v13 )
  {
    goto LABEL_14;
  }
  if ( !v12 || !v6 )
  {
    goto LABEL_19;
  }
  memmove_0(v12, v6, 2LL * (int)v9);
LABEL_14:
  if ( (int)v9 < 0 || (int)v9 > *(_DWORD *)(*(_QWORD *)a1 - 12LL) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *(_DWORD *)(*(_QWORD *)a1 - 16LL) = v9;
  *(_WORD *)(v13 + *(_QWORD *)a1) = 0;
  return a1;
}
