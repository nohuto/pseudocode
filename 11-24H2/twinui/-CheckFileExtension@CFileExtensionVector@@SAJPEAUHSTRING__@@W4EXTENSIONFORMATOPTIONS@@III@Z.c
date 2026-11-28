/*
 * XREFs of ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x180353ACC
 * Callers:
 *     ?v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z @ 0x180359BE0 (-v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CCA58 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012DBBC (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ @ 0x1802A6CA8 (-HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x1802ABE0C (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1802B9B58 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

__int64 __fastcall CFileExtensionVector::CheckFileExtension(
        HSTRING a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  const unsigned __int16 *v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // edx
  HSTRING *v12; // rax
  unsigned int v13; // edi
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v15; // rbx
  __int64 v16; // r9
  unsigned __int16 v18; // [rsp+30h] [rbp-41h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-39h] BYREF
  __int64 v20; // [rsp+40h] [rbp-31h] BYREF
  __int64 v21; // [rsp+48h] [rbp-29h]
  __int64 v22; // [rsp+50h] [rbp-21h]
  HSTRING v23[4]; // [rsp+58h] [rbp-19h] BYREF
  HSTRING string; // [rsp+78h] [rbp+7h] BYREF

  v23[0] = a1;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( !Windows::Internal::StringReference::HasEmbeddedNull(v23) )
  {
    v12 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v9);
    if ( Windows::Internal::operator==(v23, v12) )
    {
      if ( (a2 & 1) != 0 )
      {
        v11 = a4;
        goto LABEL_12;
      }
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
      if ( *StringRawBuffer != 46
        || (v15 = StringRawBuffer + 1, StrChrW(StringRawBuffer + 1, 46))
        || StrChrW(v15, 42)
        || StrChrW(v15, 63) )
      {
        v11 = a5;
        goto LABEL_12;
      }
    }
    v13 = 0;
    goto LABEL_15;
  }
  v11 = a3;
LABEL_12:
  v19 = 0LL;
  v18 = 0;
  v13 = -2147024809;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         v11,
         v10,
         (const unsigned __int16 **)&v19,
         &v18)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v20,
              (__int64)v19,
              v18) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v20);
    RoOriginateErrorW(2147942487LL, (unsigned int)v21, v16);
  }
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return v13;
}
