/*
 * XREFs of ?UpdateRect@CSolidRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?StartFirstAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StartSecondAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateOutputDuplication@CProjectionBorderManager@@UEAAJPEBU_D3DKMT_OUTPUTDUPL_LOWBOX_CONTEXTS_@@@Z
 *     ?UpdateRect@CProjectionBorderVisualShim@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateRectFromWindow@CProjectionBorderVisual@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSolidRectangleVisual::UpdateRect(const RECT *this, const struct tagRECT *a2)
{
  struct tagRECT *v3; // rsi
  void (__fastcall *v5)(const RECT *, __int64); // rax

  v3 = (struct tagRECT *)&this[15];
  if ( !EqualRect(a2, this + 15) )
  {
    v5 = *(void (__fastcall **)(const RECT *, __int64))(*(_QWORD *)&this->left + 24LL);
    *v3 = *a2;
    v5(this, 0x4000LL);
  }
}
