/*
 * XREFs of ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellMRTHelper::MRTHelperBase::ResolvePath(
        ShellMRTHelper::MRTHelperBase *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        const char *a4)
{
  int v8; // ebx
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( !*((_BYTE *)this + 47) && !*((_BYTE *)this + 42) && !*((_BYTE *)this + 43) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x75,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
      a4);
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v8 = ShellMRTHelper::MRTHelperBase::Resolve((__int64)this, 1LL, (__int64)a2, &v11);
  if ( v8 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v11, 47LL, 92LL);
  }
  v9 = v11;
  v11 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  *a3 = v9;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v11);
  return (unsigned int)v8;
}
