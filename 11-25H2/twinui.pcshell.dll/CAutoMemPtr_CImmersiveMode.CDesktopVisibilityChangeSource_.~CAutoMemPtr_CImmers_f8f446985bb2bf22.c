/*
 * XREFs of ??1?$CAutoMemPtr@VCDesktopVisibilityChangeSource@CImmersiveMode@@@@QEAA@XZ
 * Callers:
 *     _CImmersiveMode::_RegisterDesktopVisibilitySource_::_1_::dtor$3
 * Callees:
 *     ??_GCDesktopVisibilityChangeSource@CImmersiveMode@@QEAAPEAXI@Z
 */

HWND *__fastcall CAutoMemPtr<CImmersiveMode::CDesktopVisibilityChangeSource>::~CAutoMemPtr<CImmersiveMode::CDesktopVisibilityChangeSource>(
        HWND **a1)
{
  HWND *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return CImmersiveMode::CDesktopVisibilityChangeSource::`scalar deleting destructor'(result);
  }
  return result;
}
