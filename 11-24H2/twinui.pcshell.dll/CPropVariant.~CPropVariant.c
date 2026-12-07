/*
 * XREFs of ??1CPropVariant@@QEAA@XZ
 * Callers:
 *     __lambda_dbb3cfdd606d9c5d07118cdfe5572aa3_::operator()_::_1_::dtor$5
 *     _CLauncherTipContextMenu::_CheckLinkHash_::_1_::dtor$6
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetAsString__tagpropertykey__::_1_::dtor$0
 *     _GetUnpackagedAppPinnableItem_::_1_::dtor$1
 *     _TouchGestureHelper::DoesMonitorSuppressGestures_::_1_::dtor$3
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
