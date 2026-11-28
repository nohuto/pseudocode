/*
 * XREFs of ??1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ @ 0x18033D948
 * Callers:
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$11 @ 0x1806077EB (_COperationStatusService--COperationStatusService_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

void __fastcall AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::~EnableTextScalingForThemedWindowHelper(
        AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *this)
{
  if ( *(_BYTE *)this )
    DisableTextScalingForCurrentProcess();
}
