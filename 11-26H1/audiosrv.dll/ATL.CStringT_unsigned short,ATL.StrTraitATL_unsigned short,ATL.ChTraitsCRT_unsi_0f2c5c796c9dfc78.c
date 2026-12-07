/*
 * XREFs of ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 * Callers:
 *     ?NewNode@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAAPEAVCNode@12@PEBGPEAV312@1@Z
 *     ?NewNode@?$CAtlMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@U_ResourceValue@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@V?$CElementTraits@U_ResourceValue@@@2@@ATL@@AEAAPEAVCNode@12@PEBGII@Z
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
        _WORD *a2)
{
  __int64 v4; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rbp
  char *v9; // rcx
  __int64 v10; // r14
  char *v11; // rdx

  v4 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  *(_QWORD *)a1 = v4;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  if ( (unsigned __int64)a2 < 0x10000 )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::LoadStringW(
      a1,
      (unsigned __int16)a2);
    return a1;
  }
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a2[v6] );
  if ( !(_DWORD)v6 )
  {
LABEL_2:
    ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)a1);
    return a1;
  }
  v7 = *(unsigned int *)(v4 - 16);
  v8 = ((__int64)a2 - v4) >> 1;
  if ( (int)((*(_DWORD *)(v4 - 12) - v6) | (1 - *(_DWORD *)(v4 - 8))) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)a1, v6);
  }
  v9 = *(char **)a1;
  v10 = 2LL * (int)v6;
  if ( v8 <= v7 )
  {
    v11 = &v9[2 * v8];
    if ( v10 )
    {
      if ( !v9 || !v11 )
      {
LABEL_11:
        *(_DWORD *)_o__errno() = 22;
        invalid_parameter_noinfo();
        goto LABEL_12;
      }
      memmove_0(v9, v11, 2LL * (int)v6);
    }
  }
  else
  {
    if ( !v10 )
    {
      goto LABEL_12;
    }
    if ( !v9 )
    {
      goto LABEL_11;
    }
    memcpy_0(v9, a2, 2LL * (int)v6);
  }
LABEL_12:
  if ( (int)v6 < 0 || (int)v6 > *(_DWORD *)(*(_QWORD *)a1 - 12LL) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *(_DWORD *)(*(_QWORD *)a1 - 16LL) = v6;
  *(_WORD *)(v10 + *(_QWORD *)a1) = 0;
  return a1;
}
