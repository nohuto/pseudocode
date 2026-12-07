/*
 * XREFs of ??1?$unique_ptr@VDefaultSnapLayout@@U?$default_delete@VDefaultSnapLayout@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?CalculateSnapRegion@SnapLayoutProvider@@QEAA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 *     _anonymous_namespace_::CreateDefaultLayout
 * Callees:
 *     ??_ESnapLayoutBase@@UEAAPEAXI@Z
 */

SnapLayoutBase *__fastcall std::unique_ptr<DefaultSnapLayout>::~unique_ptr<DefaultSnapLayout>(SnapLayoutBase **a1)
{
  SnapLayoutBase *v1; // rcx
  SnapLayoutBase *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return SnapLayoutBase::`vector deleting destructor'(v1, 1);
  }
  return result;
}
