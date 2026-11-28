/*
 * XREFs of ??1LocalServerWrapper@@UEAA@XZ @ 0x1804C81F8
 * Callers:
 *     ??1LocalSTAServerWrapper@@UEAA@XZ @ 0x1804C81D0 (--1LocalSTAServerWrapper@@UEAA@XZ.c)
 *     ??_ELocalServerWrapper@@UEAAPEAXI@Z @ 0x1804C87F0 (--_ELocalServerWrapper@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@KP6AJK@Z$1?CoRevokeClassObject@@YAJK@ZU?$integral_constant@_K$0A@@wistd@@KK$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1804C7DA0 (--1-$unique_storage@U-$resource_policy@KP6AJK@Z$1-CoRevokeClassObject@@YAJK@ZU-$integral_constan.c)
 */

void __fastcall LocalServerWrapper::~LocalServerWrapper(DWORD *this)
{
  wil::details::unique_storage<wil::details::resource_policy<unsigned long,long (*)(unsigned long),&long CoRevokeClassObject(unsigned long),wistd::integral_constant<unsigned __int64,0>,unsigned long,unsigned long,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned long,long (*)(unsigned long),&long CoRevokeClassObject(unsigned long),wistd::integral_constant<unsigned __int64,0>,unsigned long,unsigned long,0,std::nullptr_t>>(this + 4);
  this[3] = -1073741823;
}
