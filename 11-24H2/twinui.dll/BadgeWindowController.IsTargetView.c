/*
 * XREFs of ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 *     ?ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator()
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
bool __fastcall BadgeWindowController::IsTargetView(BadgeWindowController *this, struct IUnknown *a2)
{
  struct IUnknown **v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rsi
  bool v5; // bl

  v3 = (struct IUnknown **)((char *)this + 400);
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 416);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  v5 = (unsigned int)SHIsSameObject(*v3, a2) != 0;
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return v5;
}
