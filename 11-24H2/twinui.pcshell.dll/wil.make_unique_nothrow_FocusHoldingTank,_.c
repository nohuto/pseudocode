/*
 * XREFs of ??$make_unique_nothrow@VFocusHoldingTank@@$$V@wil@@YA?AV?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@XZ
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     ??0FocusHoldingTank@@QEAA@PEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
FocusHoldingTank **__fastcall wil::make_unique_nothrow<FocusHoldingTank,>(FocusHoldingTank **a1)
{
  FocusHoldingTank *v2; // rbx
  void *v3; // rax

  v2 = 0LL;
  v3 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = FocusHoldingTank::FocusHoldingTank((LONG_PTR)v3, 0LL);
  }
  *a1 = v2;
  return a1;
}
