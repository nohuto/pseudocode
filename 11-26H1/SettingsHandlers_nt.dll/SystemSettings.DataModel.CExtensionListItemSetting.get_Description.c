/*
 * XREFs of ?get_Description@CExtensionListItemSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CExtensionListItemSetting::get_Description(
        SystemSettings::DataModel::CExtensionListItemSetting *this,
        HSTRING *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 26) + 64LL))(*((_QWORD *)this + 26), a2);
}
