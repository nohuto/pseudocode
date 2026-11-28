/*
 * XREFs of ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z @ 0x180595710
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1802BFA90 (-Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF884 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LocaleNameToLCIDWithFallback@@YAKPEBGK@Z @ 0x180596048 (-LocaleNameToLCIDWithFallback@@YAKPEBGK@Z.c)
 *     SHGetInputLanguageTag @ 0x1805E6AF0 (SHGetInputLanguageTag.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateConditionForPCSettingsQuery(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct ICondition **a3)
{
  int v5; // eax
  HRESULT v6; // ebx
  unsigned int v7; // edx
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, const unsigned __int16 *, _QWORD, GUID *, struct ICondition **); // rdi
  unsigned int v10; // eax
  unsigned __int16 *v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)&v12,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v5 = SHGetInputLanguageTag(&v12);
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    v6 = CoCreateInstance(
           &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
           0LL,
           1u,
           &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
           &ppv);
    if ( v6 >= 0 )
    {
      v8 = ppv;
      v9 = *(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, GUID *, struct ICondition **))(*(_QWORD *)ppv + 24LL);
      v10 = LocaleNameToLCIDWithFallback(v12, v7);
      v6 = v9(v8, a1, v10, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
  return (unsigned int)v6;
}
