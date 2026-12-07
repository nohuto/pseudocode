/*
 * XREFs of ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 * Callers:
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z
 *     ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAG@Z
 *     ?PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z
 *     FillUrlTemplate
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  _WORD *v11; // rax
  _WORD *v12; // rax
  unsigned __int64 v14; // r8
  _WORD *v15; // rdx
  __int64 v16; // r15
  __int16 v17; // ax
  unsigned __int64 v18; // rsi
  LPVOID v19; // rax
  _WORD *v20; // rcx

  v6 = 0;
  if ( !a2 )
  {
    return v6;
  }
  v7 = a1[1];
  if ( v7 == -1 )
  {
    v20 = (_WORD *)*a1;
    if ( v20 )
    {
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( v20[v7] );
    }
    else
    {
      v7 = 0LL;
    }
    a1[1] = v7;
  }
  v8 = a3 + v7;
  v9 = v8 + 1;
  if ( v8 + 1 < v8 )
  {
    return (unsigned int)-2147024362;
  }
  v10 = a1[2];
  if ( v10 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *a1 )
    {
      v10 = a1[1] + 1LL;
    }
    else
    {
      v10 = 0LL;
    }
    a1[2] = v10;
  }
  if ( v10 )
  {
    if ( v9 <= v10 )
    {
LABEL_16:
      if ( (v6 & 0x80000000) != 0 )
      {
        return v6;
      }
      goto LABEL_17;
    }
    v18 = 2 * v10;
    if ( is_mul_ok(v10, 2uLL) )
    {
      if ( v10 > 0x800 )
      {
        v18 = v10 + 2048;
      }
      if ( v9 > v18 )
      {
        v18 = v9;
      }
      v19 = CoTaskMemRealloc((LPVOID)*a1, 2 * v18);
      if ( !v19 )
      {
        return (unsigned int)-2147024882;
      }
      a1[2] = v18;
      *a1 = v19;
      goto LABEL_17;
    }
    return (unsigned int)-2147024362;
  }
  if ( !is_mul_ok(v9, 2uLL) )
  {
    return (unsigned int)-2147024362;
  }
  v11 = CoTaskMemAlloc(2 * v9);
  if ( !v11 )
  {
    v6 = -2147024882;
    goto LABEL_16;
  }
  a1[2] = v9;
  *a1 = v11;
  *v11 = 0;
LABEL_17:
  v14 = a3 + 1;
  v15 = (_WORD *)(*a1 + 2LL * a1[1]);
  if ( a3 != -1LL )
  {
    if ( a3 > 0x7FFFFFFE || v14 > 0x7FFFFFFF )
    {
      *v15 = 0;
    }
    else
    {
      v16 = a2 - (_QWORD)v15;
      while ( v14 != 1 )
      {
        v17 = *(_WORD *)((char *)v15 + v16);
        if ( !v17 )
        {
          break;
        }
        *v15 = v17;
        --v14;
        ++v15;
      }
      v12 = v15 - 1;
      if ( v14 )
      {
        v12 = v15;
      }
      *v12 = 0;
    }
  }
  a1[1] += a3;
  return v6;
}
