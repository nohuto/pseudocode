/*
 * XREFs of ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ
 * Callers:
 *     wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::operator()
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_ACL@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_ACL@@@Z
 *     ?ResultFromWin32Bool@@YAJH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SHGetUserSid
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::CLockScreenPreview::_OnLockScreenChangedWnf(
        SystemSettings::Personalization::CLockScreenPreview *this)
{
  void *v2; // rcx
  DWORD v3; // r8d
  BOOL v4; // eax
  ULONG ChangeStamp; // [rsp+30h] [rbp-D0h] BYREF
  PSID Sid; // [rsp+38h] [rbp-C8h] BYREF
  ULONG BufferLength; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR StringSid; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B0h]
  __int64 v10; // [rsp+58h] [rbp-A8h]
  _BYTE pSid[1024]; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(pSid, 0, sizeof(pSid));
  BufferLength = 1024;
  ChangeStamp = 0;
  if ( !NtQueryWnfStateData(&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED, 0LL, 0LL, &ChangeStamp, pSid, &BufferLength)
    && ChangeStamp
    && IsValidSid(pSid) )
  {
    StringSid = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)SHGetUserSid(v2, (LPWSTR *)&StringSid, v3) >= 0 && StringSid && *StringSid )
    {
      Sid = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<_ACL *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_ACL *,_ACL *,0,std::nullptr_t>>::reset(
        &Sid,
        0LL);
      v4 = ConvertStringSidToSidW(StringSid, &Sid);
      if ( ResultFromWin32Bool(v4) >= 0 )
      {
        if ( EqualSid(Sid, pSid) )
        {
          (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenPreview *, _QWORD))(*(_QWORD *)this + 168LL))(
            this,
            0LL);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>(&Sid);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  }
}
