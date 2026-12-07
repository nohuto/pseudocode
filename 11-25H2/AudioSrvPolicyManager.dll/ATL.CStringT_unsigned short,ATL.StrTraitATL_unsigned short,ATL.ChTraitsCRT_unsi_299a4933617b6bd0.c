/*
 * XREFs of ?FormatV@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGPEAD@Z
 * Callers:
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHI@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _vscwprintf
 *     vswprintf_s
 */

// Hidden C++ exception states: #wind=2
void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::FormatV(
        __int64 *a1,
        wchar_t *a2,
        va_list a3)
{
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rbp
  __int64 Manager; // rax
  __int64 v10; // r8
  wchar_t *v11; // rbx
  wchar_t *Format; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  v6 = vscwprintf(a2, a3);
  v7 = v6;
  v8 = -1LL;
  if ( v6 == -1 )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  Manager = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(a1);
  if ( !Manager )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  Format = (wchar_t *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Manager + 24LL))(Manager) + 24);
  if ( (unsigned __int64)a2 >= 0x10000 )
  {
    do
    {
      ++v8;
    }
    while ( a2[v8] );
    ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)&Format, (char *)a2, v8);
  }
  else
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::LoadStringW(
      (ATL::CAtlBaseModule *)&Format,
      (unsigned __int16)a2,
      v10);
  }
  if ( ((1 - *(_DWORD *)(*a1 - 8)) | (*(_DWORD *)(*a1 - 12) - (int)v7)) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v7);
  }
  v11 = Format;
  vswprintf_s((wchar_t *const)*a1, (int)v7 + 1, Format, a3);
  if ( (int)v7 < 0 || (int)v7 > *(_DWORD *)(*a1 - 12) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *(_DWORD *)(*a1 - 16) = v7;
  *(_WORD *)(*a1 + 2 * v7) = 0;
  ATL::CStringData::Release((ATL::CStringData *)(v11 - 12));
}
