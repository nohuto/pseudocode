/*
 * XREFs of ?GetMachineIDFromKey@@YAJPEAUHKEY__@@PEAPEAG@Z @ 0x1805FC914
 * Callers:
 *     ?GetMachineID@@YAJPEAPEAG@Z @ 0x1805FC65C (-GetMachineID@@YAJPEAPEAG@Z.c)
 *     ?GetMachineID@@YAJPEAUIMigrationContext@@PEAPEAG@Z @ 0x1805FC724 (-GetMachineID@@YAJPEAUIMigrationContext@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180100C3C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180111280 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 */

__int64 __fastcall GetMachineIDFromKey(HKEY a1, unsigned __int16 **a2)
{
  LSTATUS String; // eax
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int16 *v6; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  _WORD *v9; // rsi
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rdi
  wchar_t *v12; // rsi
  void *v14; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-41h]
  __int64 v16; // [rsp+40h] [rbp-39h]
  unsigned __int16 v17[40]; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0LL;
  String = SHRegGetStringEx(a1, 0LL, L"MachineID", 2u, v17, 0x28u);
  v4 = String;
  if ( String >= 0 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v14,
           (__int64)v17,
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v6 = (unsigned __int16 *)v14;
      if ( v14 && *(_WORD *)v14 == 123 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v14);
        if ( v6[v15 - 1] != 125 )
          goto LABEL_20;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v14);
        v7 = v15;
        v8 = 0LL;
        if ( v15 )
        {
          v9 = v14;
          do
          {
            if ( !wcschr(L"{", v9[v8]) )
              break;
            ++v8;
          }
          while ( v8 < v7 );
          if ( v8 )
          {
            v10 = v7 - v8;
            memmove_0(v9, &v9[v8], 2 * v10 + 2);
            v15 = v10;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v14);
        v11 = v15;
        if ( v15 )
        {
          v6 = (unsigned __int16 *)v14;
          v12 = (wchar_t *)((char *)v14 + 2 * v15 - 2);
          do
          {
            if ( !wcschr(L"}", *v12) )
              break;
            --v12;
            --v11;
          }
          while ( v11 );
          if ( v11 != v15 )
            v6[v11] = 0;
        }
        else
        {
LABEL_20:
          v6 = (unsigned __int16 *)v14;
        }
      }
      *a2 = v6;
      v4 = 0;
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE5,
      (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)String);
  }
  return v4;
}
