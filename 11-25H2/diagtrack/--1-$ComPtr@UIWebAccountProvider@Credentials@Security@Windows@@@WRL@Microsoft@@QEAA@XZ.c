/*
 * XREFs of ??1?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180158684
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$3 @ 0x18036B03E (_GetAadDeviceToken_--_1_--dtor$3.c)
 *     _GetAadDeviceToken_::_1_::dtor$8 @ 0x18036B098 (_GetAadDeviceToken_--_1_--dtor$8.c)
 *     _GetAadDeviceToken_::_1_::dtor$23 @ 0x18036B128 (_GetAadDeviceToken_--_1_--dtor$23.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$0 @ 0x18036D9B2 (_DoesUserRegionRequireConsents_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::~ComPtr<Windows::Security::Credentials::IWebAccountProvider>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
