/*
 * XREFs of ??1CTransferConfirmation@@UEAA@XZ @ 0x1803362F8
 * Callers:
 *     ??_GCTransferConfirmation@@UEAAPEAXI@Z @ 0x1803366C0 (--_GCTransferConfirmation@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180117480 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18021DF6C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180236774 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1CConfirmationDlgBase@@QEAA@XZ @ 0x18033621C (--1CConfirmationDlgBase@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTransferConfirmation::~CTransferConfirmation(CTransferConfirmation *this)
{
  *(_QWORD *)this = &CTransferConfirmation::`vftable'{for `CAConfirmCommonDlg'};
  *((_QWORD *)this + 1) = &CTransferConfirmation::`vftable'{for `CConfirmationDlgBase'};
  SafeRelease<IViewSettings>((__int64 *)this + 56);
  CTransferConfirmation::_FreeDialogSettings(this);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)this + 59);
  `eh vector destructor iterator'(
    (char *)this + 344,
    48LL,
    2LL,
    (void (__fastcall *)(char *))ConfirmationUIUtils::CConfirmItemInfo::~CConfirmItemInfo);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 38);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 280);
  LocalFree(*((HLOCAL *)this + 34));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  CConfirmationDlgBase::~CConfirmationDlgBase((CTransferConfirmation *)((char *)this + 8));
  *(_QWORD *)this = &CAConfirmCommonDlg::`vftable';
}
