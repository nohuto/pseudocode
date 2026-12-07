/*
 * XREFs of ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenPowershellAsAdmin::Initialize(
        COpenPowershellAsAdmin *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  int v4; // ebx
  _QWORD *v5; // rdi
  void *v7[4]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = COpenCmdPromptAsAdmin::Initialize(this, a2, a3);
  if ( v4 >= 0 )
  {
    memset(v7, 0, 24);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           v7,
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\PowerShell\\3",
           L"ConsoleHostShortcutTarget");
    if ( v4 < 0 )
    {
      v5 = (_QWORD *)((char *)this + 8);
    }
    else
    {
      if ( !(unsigned int)SHExpandEnvironmentStringsW((__int64)v7[0], (__int64)pszPath, 260LL) )
      {
        v4 = -2147467259;
LABEL_12:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7);
        return (unsigned int)v4;
      }
      if ( !PathFileExistsW(pszPath) )
      {
LABEL_9:
        v5 = (_QWORD *)((char *)this + 8);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 8,
               (__int64)L"powershell",
               0xFFFFFFFFFFFFFFFFuLL);
LABEL_10:
        if ( v4 >= 0 )
        {
          v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 v5,
                 (__int64)L" -noexit -command Set-Location -literalPath '%V'");
        }
        goto LABEL_12;
      }
      v5 = (_QWORD *)((char *)this + 8);
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 8,
             (__int64)pszPath,
             0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v4 != -2147024894 )
    {
      goto LABEL_10;
    }
    goto LABEL_9;
  }
  return (unsigned int)v4;
}
