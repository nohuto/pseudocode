/*
 * XREFs of ??1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ
 * Callers:
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$11
 * Callees:
 *     <none>
 */

void __fastcall AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::~EnableTextScalingForThemedWindowHelper(
        AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *this)
{
  if ( *(_BYTE *)this )
  {
    DisableTextScalingForCurrentProcess();
  }
}
