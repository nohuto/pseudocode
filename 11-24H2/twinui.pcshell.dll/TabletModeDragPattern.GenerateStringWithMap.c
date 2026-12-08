/*
 * XREFs of TabletModeDragPattern::GenerateStringWithMap
 * Callers:
 *     ?GenerateAppResizeDropEffect@TabletModeDragPattern@@YAJPEAUIAppLayoutOperation@@W4ResizeAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z
 *     ?GenerateWindowArrangementDropEffect@TabletModeDragPattern@@YAJPEAUIApplicationView@@PEAUIAppLayout@@W4ARRANGEMENT_ACTION@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     TabletModeDragPattern::GetWindowTitleWithMap
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TabletModeDragPattern::GenerateStringWithMap(
        int a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        __int64 (__fastcall ***a3)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        __int64 a4,
        unsigned int a5,
        char a6,
        _QWORD *a7)
{
  int v11; // eax
  unsigned int v12; // ebx
  int WindowTitleWithMap; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  LPVOID v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+28h] [rbp-58h]
  __int64 v23; // [rsp+30h] [rbp-50h]
  LPVOID v24; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h]
  __int64 v26; // [rsp+48h] [rbp-38h]
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+58h] [rbp-28h]
  __int64 v29; // [rsp+60h] [rbp-20h]
  LPVOID v30[3]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a7 = 0LL;
  memset(v30, 0, sizeof(v30));
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          v30,
          (HMODULE)&_ImageBase,
          a5);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    if ( a2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      WindowTitleWithMap = TabletModeDragPattern::GetWindowTitleWithMap(a2, a4, (LPWSTR *)&v21);
      v12 = WindowTitleWithMap;
      if ( WindowTitleWithMap < 0 )
      {
        v14 = 65LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
          (const char *)(unsigned int)WindowTitleWithMap);
LABEL_7:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        goto LABEL_30;
      }
    }
    else
    {
      WindowTitleWithMap = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                             &v21,
                             (HMODULE)&_ImageBase,
                             0x7D1u);
      v12 = WindowTitleWithMap;
      if ( WindowTitleWithMap < 0 )
      {
        v14 = 69LL;
        goto LABEL_6;
      }
    }
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    if ( a3 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      v15 = TabletModeDragPattern::GetWindowTitleWithMap(a3, a4, (LPWSTR *)&v24);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 76LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
          (const char *)(unsigned int)v15);
LABEL_14:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        goto LABEL_7;
      }
    }
    else
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &v24,
              (HMODULE)&_ImageBase,
              0x7D1u);
      v12 = v15;
      if ( v15 < 0 )
      {
        v16 = 80LL;
        goto LABEL_13;
      }
    }
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    if ( a1 == 2 )
    {
      if ( a6 )
      {
        v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                (__int64)&v27,
                v30[0],
                v21,
                v24);
        v12 = v17;
        if ( v17 < 0 )
        {
          v18 = 90LL;
LABEL_21:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"pcshell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
            (const char *)(unsigned int)v17);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          goto LABEL_14;
        }
      }
      else
      {
        v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v27,
                (const wchar_t *)v30[0],
                v21,
                v24);
        v12 = v17;
        if ( v17 < 0 )
        {
          v18 = 94LL;
          goto LABEL_21;
        }
      }
    }
    else if ( a6 )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)&v27,
              v30[0],
              v21);
      v12 = v17;
      if ( v17 < 0 )
      {
        v18 = 101LL;
        goto LABEL_21;
      }
    }
    else
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v27,
              (const wchar_t *)v30[0],
              v21);
      v12 = v17;
      if ( v17 < 0 )
      {
        v18 = 106LL;
        goto LABEL_21;
      }
    }
    v19 = v27;
    v27 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    *a7 = v19;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v12 = 0;
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    59LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
    (const char *)(unsigned int)v11);
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
  return v12;
}
