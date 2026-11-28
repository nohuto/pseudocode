/*
 * XREFs of ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x1802977AC
 * Callers:
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180294D58 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180063E60 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z @ 0x180291D70 (--0-$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z.c)
 *     ?CheckImplicitLoad@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z @ 0x180291FEC (-CheckImplicitLoad@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1802935BC (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ @ 0x180295840 (-GetManager@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@.c)
 *     ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z @ 0x180296A90 (-Mid@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@HH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
        __int64 *a1,
        __int64 *a2,
        const wchar_t *a3,
        int *a4)
{
  signed int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  const wchar_t *v11; // rbx
  unsigned __int64 v12; // r15
  int v13; // r12d
  const wchar_t *v14; // rcx
  int v15; // eax
  int v16; // r8d
  __int64 v17; // rax
  _BYTE *v18; // rsi
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 Manager; // rax

  v8 = 0;
  v9 = *a4;
  if ( (int)v9 < 0 )
    ATL::AtlThrowImpl(-2147024809);
  if ( a3 && *a3 )
  {
    v10 = *a1;
    v11 = (const wchar_t *)(v10 + 2 * v9);
    v12 = v10 + 2LL * *(int *)(v10 - 16);
    if ( (unsigned __int64)v11 < v12 )
    {
      v13 = wcsspn(v11, a3);
      v14 = &v11[v13];
      if ( (unsigned __int64)v14 < v12 )
      {
        v15 = wcscspn(v14, a3);
        v16 = v13 + *a4;
        *a4 = v16 + v15 + 1;
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Mid(
          a1,
          a2,
          v16,
          v15);
        return a2;
      }
    }
LABEL_16:
    *a4 = -1;
    Manager = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(a1);
    ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(a2, Manager);
    return a2;
  }
  if ( (int)v9 >= *(_DWORD *)(*a1 - 16) )
    goto LABEL_16;
  v17 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(a1);
  v18 = (_BYTE *)(*a1 + 2LL * *a4);
  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(a2, v17);
  if ( !ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CheckImplicitLoad(
          (__int64)a2,
          (__int64)v18,
          v19) )
  {
    if ( v18 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( *(_WORD *)&v18[2 * v20] );
      v8 = v20;
    }
    ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)a2, v18, v8);
  }
  return a2;
}
