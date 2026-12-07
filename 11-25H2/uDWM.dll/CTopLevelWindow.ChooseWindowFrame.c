/*
 * XREFs of ?ChooseWindowFrame@CTopLevelWindow@@AEBAPEAUWindowFrame@1@I_N@Z
 * Callers:
 *     ?GetSolidColorCaptionColor@CTopLevelWindow@@AEBAKXZ
 *     ?GetTransparentGradientColorForAccent@CTopLevelWindow@@AEBAKXZ
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdatePinnedParts@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?s_ChooseWindowFrameFromStyle@CTopLevelWindow@@CAPEAUWindowFrame@1@I_N0@Z
 */

struct CTopLevelWindow::WindowFrame *__fastcall CTopLevelWindow::ChooseWindowFrame(
        CTopLevelWindow *this,
        char a2,
        char a3)
{
  return CTopLevelWindow::s_ChooseWindowFrameFromStyle(a2, a3, (*(_BYTE *)(*((_QWORD *)this + 89) + 739LL) & 0x10) != 0);
}
