/*
 * XREFs of ?GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::GetAccessibleName(
        CProperTreeHost *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  OLECHAR *psz[3]; // [rsp+20h] [rbp-30h] BYREF
  void *v9[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( IShellItem_IsPinnedToQuickAccess(a2) )
  {
    memset(v9, 0, sizeof(v9));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v9,
           (HMODULE)&_ImageBase,
           0xC8B9u);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3492LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v4);
LABEL_6:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
      return v5;
    }
    memset(psz, 0, sizeof(psz));
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (LPVOID *)psz,
           (wchar_t *)v9[0],
           *a3);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3494LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)psz);
      goto LABEL_6;
    }
    SysFreeString(*a3);
    *a3 = SysAllocString(psz[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)psz);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
  }
  return 0LL;
}
