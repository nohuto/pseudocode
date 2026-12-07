/*
 * XREFs of ?_GetMarginsVisibleOutside@CTopLevelWindow@@AEBAXPEAU_MARGINS@@@Z
 * Callers:
 *     ?GetButtonHeightAndOffset@CTopLevelWindow@@AEBAXPEAH0@Z
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CTopLevelWindow::_GetMarginsVisibleOutside(CTopLevelWindow *this, struct _MARGINS *a2)
{
  *a2 = *(struct _MARGINS *)((char *)this + 4 * (*((_BYTE *)this + 200) & 4 | 0x9BLL));
}
