/*
 * XREFs of _anonymous_namespace_::CreateDefaultLayout
 * Callers:
 *     ?CalculateSnapRegion@SnapLayoutProvider@@QEAA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 * Callees:
 *     ??1?$unique_ptr@VDefaultSnapLayout@@U?$default_delete@VDefaultSnapLayout@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall anonymous_namespace_::CreateDefaultLayout(_QWORD *a1, char a2)
{
  _QWORD *v4; // rax
  SnapLayoutBase *v6; // [rsp+50h] [rbp+18h] BYREF

  v4 = operator new(8LL);
  v6 = 0LL;
  if ( a2 )
  {
    *v4 = &TopBottomSnapLayout::`vftable';
  }
  else
  {
    *v4 = &DefaultSnapLayout::`vftable';
  }
  *a1 = v4;
  std::unique_ptr<DefaultSnapLayout>::~unique_ptr<DefaultSnapLayout>(&v6);
  return a1;
}
