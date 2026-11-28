/*
 * XREFs of ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x18033A974
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18033A014 (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x18033AD30 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x18033B064 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CObservableItem::_ParsePropertyNameAndParameters(
        CObservableItem *this,
        const unsigned __int16 *a2,
        const WCHAR **a3,
        unsigned __int16 **a4)
{
  int v6; // ebx
  const WCHAR *v7; // rdi
  unsigned __int16 *v8; // rsi
  PWSTR v9; // rax
  int v10; // eax
  PCWSTR pszFirst; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]

  *a3 = 0LL;
  *a4 = 0LL;
  pszFirst = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (LPVOID *)&pszFirst,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 >= 0 )
  {
    v7 = pszFirst;
    v15 = 0LL;
    v8 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v9 = StrStrIW(pszFirst, L":");
    if ( v9 )
    {
      *v9 = 0;
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v15,
              (__int64)(v9 + 1),
              0xFFFFFFFFFFFFFFFFuLL);
      v8 = v15;
      v6 = v10;
    }
    pszFirst = v7;
    v14 = -1LL;
    v13 = -1LL;
    if ( v6 >= 0 )
    {
      *a3 = v7;
      *a4 = v8;
      pszFirst = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v15);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszFirst);
  return (unsigned int)v6;
}
