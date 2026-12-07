/*
 * XREFs of ?SetValue@CAnimationSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CAnimationSetting::SetValue(
        SystemSettings::DataModel::CAnimationSetting *this,
        char a2)
{
  *((_BYTE *)this + 264) = a2;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAnimationSetting *, SystemSettings::DataModel::CAnimationSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
