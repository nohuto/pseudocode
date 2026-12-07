/*
 * XREFs of ??1CAccountWidget@@MEAA@XZ
 * Callers:
 *     ??_GCAccountItemWidget@@MEAAPEAXI@Z
 *     ??_GCAccountWidget@@MEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CTSmartObj@PEAUHICON__@@V?$CAutoHandle_Policy@PEAUHICON__@@@@@@QEAAXXZ
 *     ?Release@ICommandInvoker@@QEAAKXZ
 */

void __fastcall CAccountWidget::~CAccountWidget(CAccountWidget *this)
{
  ICommandInvoker *v2; // rcx

  *(_QWORD *)this = &CAccountWidget::`vftable';
  v2 = (ICommandInvoker *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    *((_QWORD *)this + 16) = 0LL;
    ICommandInvoker::Release(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release((HICON *)this + 11);
  CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release((HICON *)this + 10);
  CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release((HICON *)this + 9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 1);
  *(_QWORD *)this = &CSettingsWidget::`vftable';
}
