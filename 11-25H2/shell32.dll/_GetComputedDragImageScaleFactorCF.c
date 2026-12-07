/*
 * XREFs of ?_GetComputedDragImageScaleFactorCF@@YAGXZ
 * Callers:
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     StoreComputedDragImage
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
