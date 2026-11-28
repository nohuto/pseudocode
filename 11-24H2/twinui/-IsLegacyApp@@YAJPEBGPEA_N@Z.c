/*
 * XREFs of ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18014DBAC
 * Callers:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x18014E72C (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180109184 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsLegacyApp(CallerIdentity *this, bool *a2)
{
  unsigned __int16 **v4; // r8
  int PackageFullNameFromAppId; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int16 v9[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v13; // [rsp+58h] [rbp+18h] BYREF

  *a2 = 0;
  *(_QWORD *)v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  v10 = -1LL;
  v11 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(this, v9, v4);
  v6 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId >= 0 )
  {
    v13 = 0;
    PackageFullNameFromAppId = QuirkIsEnabledForPackage(*(_QWORD *)v9, this, 1114112LL, &v13);
    v6 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId >= 0 )
    {
      *a2 = v13 != 0;
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 44LL;
  }
  else
  {
    v7 = 36LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\applicationhost\\applicationhost.cpp",
    (const char *)(unsigned int)PackageFullNameFromAppId);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  return v6;
}
