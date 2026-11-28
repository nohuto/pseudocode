/*
 * XREFs of ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18006A938
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180069388 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801905B8 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1801D0550 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z @ 0x18032D1B0 (-PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x18034A29C (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 *     ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x1803C1608 (-SetAccessibleText@ConflictItemTile@@AEAAJXZ.c)
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x1803FFABC (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 *     ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x18044D320 (-AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z.c)
 *     ?_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18045AA68 (-_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV-$NativeString@V-$CoTaskMem.c)
 *     ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1804624E0 (-Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180462820 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z @ 0x1804B49DC (-CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z.c)
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z @ 0x1804B4AC0 (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z.c)
 *     ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z @ 0x1804E799C (-ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1805243CC (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     FillUrlTemplate @ 0x180545FBC (FillUrlTemplate.c)
 *     ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1805FC474 (-ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180111280 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r8
  _WORD *v9; // rax
  int v10; // ebx
  _WORD *v11; // rax
  unsigned __int64 v13; // r8
  _WORD *v14; // rdx
  __int64 v15; // r15
  __int16 v16; // ax
  unsigned __int64 v17; // r14
  LPVOID v18; // rax
  _WORD *v19; // rcx

  if ( !a2 )
    return 0;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a2 + 2 * v4) );
  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 == -1 )
  {
    v19 = *(_WORD **)a1;
    if ( v19 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v19[v5] );
    }
    else
    {
      v5 = 0LL;
    }
    *(_QWORD *)(a1 + 8) = v5;
  }
  v6 = v4 + v5;
  v7 = v6 + 1;
  if ( v6 + 1 < v6 )
    return (unsigned int)-2147024362;
  v8 = *(_QWORD *)(a1 + 16);
  if ( v8 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *(_QWORD *)a1 )
      v8 = *(_QWORD *)(a1 + 8) + 1LL;
    else
      v8 = 0LL;
    *(_QWORD *)(a1 + 16) = v8;
  }
  if ( v8 )
  {
    v10 = 0;
    if ( v7 <= v8 )
    {
LABEL_18:
      if ( v10 < 0 )
        return (unsigned int)v10;
      goto LABEL_19;
    }
    v17 = 2 * v8;
    if ( is_mul_ok(v8, 2uLL) )
    {
      if ( v8 > 0x800 )
        v17 = v8 + 2048;
      if ( v7 > v17 )
        v17 = v7;
      v18 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v17);
      if ( !v18 )
        return (unsigned int)-2147024882;
      *(_QWORD *)(a1 + 16) = v17;
      *(_QWORD *)a1 = v18;
      goto LABEL_19;
    }
    return (unsigned int)-2147024362;
  }
  if ( !is_mul_ok(v7, 2uLL) )
    return (unsigned int)-2147024362;
  v9 = CoTaskMemAlloc(2 * v7);
  if ( !v9 )
  {
    v10 = -2147024882;
    goto LABEL_18;
  }
  *(_QWORD *)(a1 + 16) = v7;
  v10 = 0;
  *(_QWORD *)a1 = v9;
  *v9 = 0;
LABEL_19:
  v13 = v4 + 1;
  v14 = (_WORD *)(*(_QWORD *)a1 + 2LL * *(_QWORD *)(a1 + 8));
  if ( v4 != -1LL )
  {
    if ( v4 > 0x7FFFFFFE || v13 > 0x7FFFFFFF )
    {
      *v14 = 0;
    }
    else
    {
      v15 = a2 - (_QWORD)v14;
      while ( v13 != 1 )
      {
        v16 = *(_WORD *)((char *)v14 + v15);
        if ( !v16 )
          break;
        *v14 = v16;
        --v13;
        ++v14;
      }
      v11 = v14 - 1;
      if ( v13 )
        v11 = v14;
      *v11 = 0;
    }
  }
  *(_QWORD *)(a1 + 8) += v4;
  return (unsigned int)v10;
}
