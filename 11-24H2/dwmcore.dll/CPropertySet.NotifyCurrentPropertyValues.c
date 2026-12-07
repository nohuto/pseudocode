/*
 * XREFs of ?NotifyCurrentPropertyValues@CPropertySet@@MEBAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyCurrentPropertyValuesInternal@CPropertySet@@IEAAJI@Z
 */

// attributes: thunk
__int64 __fastcall CPropertySet::NotifyCurrentPropertyValues(CPropertySet *this, unsigned int a2)
{
  return CPropertySet::NotifyCurrentPropertyValuesInternal(this, a2);
}
