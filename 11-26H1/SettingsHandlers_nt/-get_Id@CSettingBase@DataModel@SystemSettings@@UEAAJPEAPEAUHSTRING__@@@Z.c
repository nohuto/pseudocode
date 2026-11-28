/*
 * XREFs of ?get_Id@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800248B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CSettingBase::get_Id(
        SystemSettings::DataModel::CSettingBase *this,
        HSTRING *a2)
{
  const WCHAR *v3; // rcx
  __int64 v4; // rdx

  v3 = (const WCHAR *)**((_QWORD **)this + 12);
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  return WindowsCreateString(v3, v4, a2);
}
