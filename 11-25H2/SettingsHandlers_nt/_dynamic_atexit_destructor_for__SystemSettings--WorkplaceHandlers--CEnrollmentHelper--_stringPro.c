/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty__ @ 0x1802F49A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@Data_t@_bstr_t@@QEAAKXZ @ 0x18020F9D0 (-Release@Data_t@_bstr_t@@QEAAKXZ.c)
 */

__int64 dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty__()
{
  __int64 result; // rax

  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty )
  {
    result = _bstr_t::Data_t::Release(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty);
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty = 0LL;
  }
  return result;
}
