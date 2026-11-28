/*
 * XREFs of ?_GetComputedDragImageScaleFactorCF@@YAGXZ @ 0x18028FA40
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801E3D54 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801E42D0 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     StoreComputedDragImage @ 0x18028EBE0 (StoreComputedDragImage.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x18028F868 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageScaleFactorCF(void)
{
  UINT result; // eax

  result = dword_1807622C0;
  if ( !dword_1807622C0 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImageScaleFactor");
    dword_1807622C0 = result;
  }
  return result;
}
