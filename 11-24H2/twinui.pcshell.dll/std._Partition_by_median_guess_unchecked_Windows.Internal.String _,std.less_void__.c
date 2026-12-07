/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Guess_median_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@00U?$less@X@0@@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z
 *     ?Release@String@Internal@Windows@@QEAAXXZ
 */

HSTRING **__fastcall std::_Partition_by_median_guess_unchecked<Windows::Internal::String *,std::less<void>>(
        HSTRING **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  HSTRING *v3; // rbx
  HSTRING *v5; // rdi
  HSTRING *v6; // rsi
  HSTRING v7; // rdx
  HSTRING v8; // rcx
  HSTRING v9; // rdx
  HSTRING v10; // rcx
  HSTRING v11; // rdx
  HSTRING v12; // rcx
  HSTRING v13; // rdx
  HSTRING v14; // rcx
  HSTRING *v15; // r14
  HSTRING *v16; // r15
  HSTRING v17; // rdx
  HSTRING v18; // rcx
  HSTRING v19; // rdx
  HSTRING v20; // rcx
  bool v21; // zf
  HSTRING *v22; // r12
  HSTRING v23; // rdx
  HSTRING v24; // rcx
  HSTRING v25; // rbx
  HSTRING v26; // rbx
  HSTRING v27; // rbx
  HSTRING v28; // rbx
  HSTRING v29; // rbx
  HSTRING **v30; // rax
  HSTRING v31; // rbx
  HSTRING v32; // rbx
  HSTRING v35; // [rsp+80h] [rbp+58h] BYREF
  INT32 result; // [rsp+88h] [rbp+60h] BYREF

  v3 = a2;
  v5 = &a2[((char *)a3 - (char *)a2) >> 4];
  std::_Guess_median_unchecked<Windows::Internal::String *,std::less<void>>(a2, v5, a3 - 1);
  v6 = v5 + 1;
  while ( v3 < v5 )
  {
    v7 = *v5;
    v8 = *(v5 - 1);
    result = 0;
    WindowsCompareStringOrdinal(v8, v7, &result);
    if ( result == -1
      || (v9 = *(v5 - 1), v10 = *v5, result = 0, WindowsCompareStringOrdinal(v10, v9, &result), result == -1) )
    {
      v3 = a2;
      break;
    }
    --v5;
    v3 = a2;
  }
  while ( v6 < a3 )
  {
    v11 = *v5;
    v12 = *v6;
    result = 0;
    WindowsCompareStringOrdinal(v12, v11, &result);
    if ( result == -1 )
    {
      break;
    }
    v13 = *v6;
    v14 = *v5;
    result = 0;
    WindowsCompareStringOrdinal(v14, v13, &result);
    if ( result == -1 )
    {
      break;
    }
    ++v6;
  }
  v15 = v6;
  v16 = v5;
  while ( v15 < a3 )
  {
    v17 = *v15;
    v18 = *v5;
    result = 0;
    WindowsCompareStringOrdinal(v18, v17, &result);
    if ( result != -1 )
    {
      v19 = *v5;
      v20 = *v15;
      result = 0;
      WindowsCompareStringOrdinal(v20, v19, &result);
      if ( result == -1 )
      {
        break;
      }
      if ( v6 != v15 )
      {
        v31 = *v6;
        *v6 = 0LL;
        Windows::Internal::String::Release(v6);
        *v6 = *v15;
        *v15 = 0LL;
        Windows::Internal::String::Release(v15);
        v35 = 0LL;
        *v15 = v31;
        Windows::Internal::String::~String(&v35);
      }
      ++v6;
    }
LABEL_33:
    ++v15;
LABEL_34:
    v3 = a2;
  }
  v21 = v16 == v3;
  if ( v16 <= v3 )
  {
    goto LABEL_21;
  }
  v22 = v16 - 1;
  while ( 1 )
  {
    v23 = *v5;
    v24 = *v22;
    result = 0;
    WindowsCompareStringOrdinal(v24, v23, &result);
    if ( result != -1 )
    {
      break;
    }
LABEL_19:
    --v16;
    --v22;
    if ( v3 >= v16 )
    {
      goto LABEL_20;
    }
  }
  if ( !Windows::Internal::operator<(v5, v22) )
  {
    if ( --v5 != v22 )
    {
      v27 = *v5;
      *v5 = 0LL;
      Windows::Internal::String::Release(v5);
      *v5 = *v22;
      *v22 = 0LL;
      Windows::Internal::String::Release(v22);
      v35 = 0LL;
      *v22 = v27;
      Windows::Internal::String::~String(&v35);
      v3 = a2;
    }
    goto LABEL_19;
  }
LABEL_20:
  v21 = v16 == v3;
LABEL_21:
  if ( !v21 )
  {
    --v16;
    if ( v15 != a3 )
    {
      v32 = *v15;
      *v15 = 0LL;
      Windows::Internal::String::Release(v15);
      *v15 = *v16;
      *v16 = 0LL;
      Windows::Internal::String::Release(v16);
      *v16 = v32;
      v35 = 0LL;
      Windows::Internal::String::~String(&v35);
      goto LABEL_33;
    }
    if ( v16 != --v5 )
    {
      v25 = *v16;
      *v16 = 0LL;
      Windows::Internal::String::Release(v16);
      *v16 = *v5;
      *v5 = 0LL;
      Windows::Internal::String::Release(v5);
      *v5 = v25;
      v35 = 0LL;
      Windows::Internal::String::~String(&v35);
    }
    v26 = *v5;
    *v5 = 0LL;
    --v6;
    Windows::Internal::String::Release(v5);
    *v5 = *v6;
    *v6 = 0LL;
    Windows::Internal::String::Release(v6);
    *v6 = v26;
    v35 = 0LL;
    Windows::Internal::String::~String(&v35);
    goto LABEL_34;
  }
  if ( v15 != a3 )
  {
    if ( v6 != v15 )
    {
      v28 = *v5;
      *v5 = 0LL;
      Windows::Internal::String::Release(v5);
      *v5 = *v6;
      *v6 = 0LL;
      Windows::Internal::String::Release(v6);
      *v6 = v28;
    }
    v29 = *v5;
    *v5 = 0LL;
    ++v6;
    Windows::Internal::String::Release(v5);
    *v5 = *v15;
    *v15 = 0LL;
    Windows::Internal::String::Release(v15);
    ++v5;
    *v15 = v29;
    goto LABEL_33;
  }
  v30 = a1;
  *a1 = v5;
  a1[1] = v6;
  return v30;
}
