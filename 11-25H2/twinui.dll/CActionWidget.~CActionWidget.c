/*
 * XREFs of ??1CActionWidget@@MEAA@XZ
 * Callers:
 *     ??_GCActionWidget@@MEAAPEAXI@Z
 *     ??_GCSettingItemActionWidget@@MEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Release@ICommandInvoker@@QEAAKXZ
 */

void __fastcall CActionWidget::~CActionWidget(CActionWidget *this)
{
  ICommandInvoker *v2; // rcx

  *(_QWORD *)this = &CActionWidget::`vftable';
  v2 = (ICommandInvoker *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    *((_QWORD *)this + 7) = 0LL;
    ICommandInvoker::Release(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 8);
  *(_QWORD *)this = &CSettingsWidget::`vftable';
}
