/*
 * XREFs of ?SetMappingMode@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@QEAAJW4Enum@MilBrushMappingMode@@@Z
 * Callers:
 *     ?Initialize@CGradientBrush@@UEAAJXZ
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGradientBrushGeneratedT<CGradientBrush,CBrush>::SetMappingMode(_DWORD *a1, int a2)
{
  if ( a2 != a1[27] )
  {
    a1[27] = a2;
    (*(void (__fastcall **)(_DWORD *, __int64, _DWORD *))(*(_QWORD *)a1 + 80LL))(a1, 6LL, a1);
  }
  return 0LL;
}
