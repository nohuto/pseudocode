/*
 * XREFs of ?FormatV@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGPEAD@Z
 * Callers:
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBGPEAUIAtlStringMgr@1@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     _vscwprintf
 *     vswprintf_s
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::FormatV(
        __int64 *a1,
        wchar_t *a2,
        va_list a3)
{
  int v6; // eax
  __int64 v7; // rbx
  __int64 Manager; // rax
  wchar_t *Format; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  v6 = vscwprintf(a2, a3);
  v7 = v6;
  if ( v6 == -1 )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  Manager = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(a1);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (ATL::CAtlBaseModule *)&Format,
    a2,
    Manager);
  if ( (int)((*(_DWORD *)(*a1 - 12) - v7) | (1 - *(_DWORD *)(*a1 - 8))) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v7);
  }
  vswprintf_s((wchar_t *const)*a1, (int)v7 + 1, Format, a3);
  if ( (int)v7 < 0 || (int)v7 > *(_DWORD *)(*a1 - 12) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *(_DWORD *)(*a1 - 16) = v7;
  *(_WORD *)(*a1 + 2 * v7) = 0;
  ATL::CStringData::Release((ATL::CStringData *)(Format - 12));
}
