/*
 * XREFs of ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1CBitmapResource@@UEAA@XZ
 *     ??1CDDisplaySwapChain@@MEAA@XZ
 *     ??1CDelegatedInkCanvas@@EEAA@XZ
 *     ??1CPathData@@MEAA@XZ
 *     ??1CSynchronousSuperWetInk@@EEAA@XZ
 *     ?ConsumeTipPoints@CInkCanvasScribble@@UEAAJPEAIPEA_K11@Z
 *     ?ConsumeTipPoints@CSuperWetInkScribble@@MEAAJPEAIPEA_K11@Z
 *     ?GetTrimmedShapeData@CGeometry@@AEBAJAEBVCShapePtr@@PEAV2@@Z
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     DebugInspectSysMemSurface_NoOpt
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::vector<unsigned char>::_Tidy(__int64 a1)
{
  _QWORD *v2; // rcx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    if ( *(_QWORD *)(a1 + 16) - (_QWORD)v2 >= 0x1000uLL )
    {
      if ( (unsigned __int64)v2 - *(v2 - 1) - 8 > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v2 = (_QWORD *)*(v2 - 1);
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
