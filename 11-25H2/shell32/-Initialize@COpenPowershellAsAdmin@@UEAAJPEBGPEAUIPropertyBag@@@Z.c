/*
 * XREFs of ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1804624E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18006A938 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18015E018 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180462450 (-Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenPowershellAsAdmin::Initialize(
        LPVOID *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  int v4; // ebx
  char *v5; // rdi
  void *v7[4]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = COpenCmdPromptAsAdmin::Initialize((COpenCmdPromptAsAdmin *)this, a2, a3);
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
      v5 = (char *)(this + 1);
    }
    else
    {
      if ( !(unsigned int)SHExpandEnvironmentStringsW(v7[0], pszPath, 260LL) )
      {
        v4 = -2147467259;
LABEL_12:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7);
        return (unsigned int)v4;
      }
      if ( !PathFileExistsW(pszPath) )
      {
LABEL_9:
        v5 = (char *)(this + 1);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               this + 1,
               (__int64)L"powershell",
               0xFFFFFFFFFFFFFFFFuLL);
LABEL_10:
        if ( v4 >= 0 )
          v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 (__int64)v5,
                 (__int64)L" -noexit -command Set-Location -literalPath '%V'");
        goto LABEL_12;
      }
      v5 = (char *)(this + 1);
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             this + 1,
             (__int64)pszPath,
             0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v4 != -2147024894 )
      goto LABEL_10;
    goto LABEL_9;
  }
  return (unsigned int)v4;
}
