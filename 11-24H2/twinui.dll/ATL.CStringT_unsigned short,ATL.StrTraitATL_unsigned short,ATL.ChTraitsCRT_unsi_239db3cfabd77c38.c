/*
 * XREFs of ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z
 * Callers:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBDPEAUIAtlStringMgr@1@@Z
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z
 * Callees:
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
        __int64 *a1)
{
  signed int cchWideChar; // edi

  cchWideChar = MultiByteToWideChar(
                  3u,
                  0,
                  `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique,
                  -1,
                  0LL,
                  0)
              - 1;
  if ( cchWideChar <= 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::Empty(a1);
  }
  else
  {
    if ( ((1 - *(_DWORD *)(*a1 - 8)) | (*(_DWORD *)(*a1 - 12) - cchWideChar)) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, cchWideChar);
    }
    MultiByteToWideChar(
      3u,
      0,
      `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique,
      -1,
      (LPWSTR)*a1,
      cchWideChar);
    ATL::CSimpleStringT<unsigned short,0>::SetLength(a1, cchWideChar);
  }
  return a1;
}
