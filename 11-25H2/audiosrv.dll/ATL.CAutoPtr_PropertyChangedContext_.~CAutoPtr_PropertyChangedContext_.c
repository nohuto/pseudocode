/*
 * XREFs of ??1?$CAutoPtr@UPropertyChangedContext@@@ATL@@QEAA@XZ
 * Callers:
 *     _CMonitorManager::OnPropertyValueChanged_::_1_::dtor$1
 * Callees:
 *     ??_GPropertyChangedContext@@QEAAPEAXI@Z
 */

PropertyChangedContext *__fastcall ATL::CAutoPtr<PropertyChangedContext>::~CAutoPtr<PropertyChangedContext>(
        PropertyChangedContext **a1)
{
  PropertyChangedContext *v2; // rcx
  PropertyChangedContext *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = PropertyChangedContext::`scalar deleting destructor'(v2);
  }
  *a1 = 0LL;
  return result;
}
