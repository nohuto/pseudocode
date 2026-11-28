/*
 * XREFs of ?RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z @ 0x18048FC30
 * Callers:
 *     ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AEAI@Z @ 0x18048E974 (--$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellIt.c)
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x18001ED98 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CItemCommand::RuntimeClassInitialize(
        CItemCommand *this,
        char a2,
        struct IShellItem *a3,
        struct IContextMenu *a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        unsigned int a9)
{
  int v13; // edi

  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (LPVOID *)this + 17,
          (__int64)a6,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v13 >= 0 )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)this + 20,
            (__int64)a7,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v13 >= 0 )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)this + 14,
              (__int64)a8,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v13 >= 0 )
      {
        *((_DWORD *)this + 59) = a9;
LABEL_6:
        *((_DWORD *)this + 61) = a5;
        *((_BYTE *)this + 240) = a2;
        Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(
          (__int64 *)this + 32,
          (__int64)a3);
        Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(
          (__int64 *)this + 31,
          (__int64)a4);
        return (unsigned int)v13;
      }
    }
  }
  if ( v13 >= 0 )
    goto LABEL_6;
  return (unsigned int)v13;
}
