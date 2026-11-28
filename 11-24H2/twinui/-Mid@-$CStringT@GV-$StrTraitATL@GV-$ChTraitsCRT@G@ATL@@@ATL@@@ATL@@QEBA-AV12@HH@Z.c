/*
 * XREFs of ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z @ 0x1803A2EF4
 * Callers:
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x1803A3A74 (-Tokenize@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@PEBGAEAH@Z.c)
 * Callees:
 *     memcpy_s_0 @ 0x180111F0C (memcpy_s_0.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18033E4E0 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@AEBV01@@Z @ 0x18039F00C (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x18039FF04 (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x1803A01CC (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 *     ??$AtlAddThrow@H@ATL@@YAHHH@Z @ 0x1803A1010 (--$AtlAddThrow@H@ATL@@YAHHH@Z.c)
 *     ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ @ 0x1803A1CCC (-GetManager@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Mid(
        _QWORD *a1,
        __int64 *a2,
        int a3,
        int a4)
{
  int v6; // edi
  int v7; // ebp
  int v8; // ebx
  int v9; // ecx
  int v10; // ebx
  __int64 (__fastcall ***Manager)(_QWORD, _QWORD, __int64); // rax
  const void *v12; // rdi
  __int64 v13; // rax

  v6 = 0;
  if ( a3 >= 0 )
    v6 = a3;
  v7 = 0;
  if ( a4 >= 0 )
    v7 = a4;
  v8 = *(_DWORD *)(*a1 - 16LL);
  if ( (int)ATL::AtlAddThrow<int>(v6, v7) > v8 )
    v7 = *(_DWORD *)(*a1 - 16LL) - v6;
  v9 = *(_DWORD *)(*a1 - 16LL);
  v10 = 0;
  if ( v6 <= v9 )
    v10 = v7;
  if ( v6 || v10 != v9 )
  {
    Manager = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(a1);
    v12 = (const void *)(*a1 + 2LL * v6);
    if ( !Manager )
      ATL::AtlThrowImpl(-2147467259);
    if ( !v12 && v10 )
      ATL::AtlThrowImpl(-2147024809);
    v13 = (**Manager)(Manager, (unsigned int)v10, 2LL);
    if ( !v13 )
      ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
    *a2 = v13 + 24;
    ATL::CSimpleStringT<unsigned short,0>::SetLength(a2, v10);
    memcpy_s_0((void *const)*a2, 2LL * v10, v12, 2LL * v10);
  }
  else
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      a2,
      a1);
  }
  return a2;
}
