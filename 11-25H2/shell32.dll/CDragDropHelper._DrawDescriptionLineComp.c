/*
 * XREFs of ?_DrawDescriptionLineComp@CDragDropHelper@@AEAAXHPEBG00PEAUtagRECT@@11@Z
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z
 */

void __fastcall CDragDropHelper::_DrawDescriptionLineComp(
        CDragDropHelper *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *pszText,
        struct tagRECT *a6,
        struct tagRECT *a7,
        struct tagRECT *a8)
{
  CDragDropHelper::_DrawDescriptionLine(this, a2, 1, a3, a6);
  CDragDropHelper::_DrawDescriptionLine(this, a2, 2, a4, a7);
  CDragDropHelper::_DrawDescriptionLine(this, a2, 1, pszText, a8);
}
