/*
 * XREFs of ?get_IsEnabled@CPITRToggle@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180106490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPITRToggle::get_IsEnabled(
        SystemSettings::DataModel::CPITRToggle *this,
        unsigned __int8 *a2)
{
  *a2 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 233LL);
  return 0LL;
}
