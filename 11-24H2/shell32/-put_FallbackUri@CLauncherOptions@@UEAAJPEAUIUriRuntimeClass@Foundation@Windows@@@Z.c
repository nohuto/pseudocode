/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802FFFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007F690 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BBFFC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1801B217C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x1802FF7C8 (-_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherOptions::put_FallbackUri(
        CLauncherOptions *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int v4; // ebx
  const unsigned __int16 *StringRawBuffer; // r14
  CLauncherOptions *v6; // rcx
  CLauncherOptions *v7; // rcx
  CLauncherOptions *v8; // rcx
  HSTRING v10; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  BOOL hasEmbedNull[2]; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  if ( !a2 )
    goto LABEL_12;
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL))(
         a2,
         &string);
  if ( v4 >= 0 )
  {
    hasEmbedNull[0] = 0;
    WindowsStringHasEmbeddedNull(string, hasEmbedNull);
    if ( hasEmbedNull[0] )
    {
      v4 = -2147024809;
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v4 = 0;
      if ( !CLauncherOptions::_StringEquals(v6, StringRawBuffer, L"http")
        && !CLauncherOptions::_StringEquals(v7, StringRawBuffer, L"https")
        && !CLauncherOptions::_StringEquals(v8, StringRawBuffer, L"ms-windows-store") )
      {
        v4 = -2147024809;
        if ( WindowsCreateStringReference(
               L"Only HTTP, HTTPS, and MS-WINDOWS-STORE URIs may be used as fallback URI.",
               0x48u,
               &hstringHeader,
               &v10) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        RoOriginateError(2147942487LL, v10);
      }
    }
  }
  Windows::Internal::String::~String(&string);
  if ( v4 >= 0 )
  {
LABEL_12:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)hasEmbedNull, (RTL_SRWLOCK *)this + 26);
    if ( *((struct Windows::Foundation::IUriRuntimeClass **)this + 32) != a2 )
    {
      string = (HSTRING)a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&string);
      string = (HSTRING)*((_QWORD *)this + 32);
      *((_QWORD *)this + 32) = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    }
    if ( *(_QWORD *)hasEmbedNull )
      ReleaseSRWLockExclusive(*(PSRWLOCK *)hasEmbedNull);
  }
  return (unsigned int)v4;
}
