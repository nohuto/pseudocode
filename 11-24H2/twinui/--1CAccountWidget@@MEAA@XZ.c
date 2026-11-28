/*
 * XREFs of ??1CAccountWidget@@MEAA@XZ @ 0x1802EBDBC
 * Callers:
 *     ??_GCAccountWidget@@MEAAPEAXI@Z @ 0x1802EBE40 (--_GCAccountWidget@@MEAAPEAXI@Z.c)
 *     ??_GCAccountItemWidget@@MEAAPEAXI@Z @ 0x1802ECF90 (--_GCAccountItemWidget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E0660 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1802E2738 (-Release@ICommandInvoker@@QEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAUHICON__@@V?$CAutoHandle_Policy@PEAUHICON__@@@@@@QEAAXXZ @ 0x1802ECE38 (-Release@-$CTSmartObj@PEAUHICON__@@V-$CAutoHandle_Policy@PEAUHICON__@@@@@@QEAAXXZ.c)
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
  CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release((char *)this + 88);
  CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release((char *)this + 80);
  CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release((char *)this + 72);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 1);
  *(_QWORD *)this = &CSettingsWidget::`vftable';
}
