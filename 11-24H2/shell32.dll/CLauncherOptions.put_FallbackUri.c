/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    goto LABEL_12;
  }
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
        {
          RaiseException(0xC000000D, 1u, 0, 0LL);
        }
        RoOriginateError(2147942487LL, (__int64)v10);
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
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)&string);
      string = (HSTRING)*((_QWORD *)this + 32);
      *((_QWORD *)this + 32) = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    }
    if ( *(_QWORD *)hasEmbedNull )
    {
      ReleaseSRWLockExclusive(*(PSRWLOCK *)hasEmbedNull);
    }
  }
  return (unsigned int)v4;
}
