/*
 * XREFs of _CmMergeFilterLists
 * Callers:
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetInstallerClassCompoundFiltersWorker
 * Callees:
 *     _CmFindFilterListInflectionPoint
 *     _PnpMultiSzAppend
 *     _wcsicmp
 *     Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CmMergeFilterLists(
        wchar_t *Str2,
        wchar_t *Str1,
        wchar_t *a3,
        wchar_t *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v7; // r13d
  wchar_t *v8; // rbx
  int v9; // r15d
  unsigned int v10; // r14d
  wchar_t *v11; // r12
  wchar_t *v12; // rsi
  wchar_t *FilterListInflectionPoint; // rsi
  const wchar_t *v14; // rdi
  __int64 v15; // rax
  int v16; // esi
  char v17; // al
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  const wchar_t *i; // rdi
  __int64 v22; // rax
  int v23; // esi
  char v24; // al
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // edi
  int v30; // eax
  unsigned int v31; // r15d
  wchar_t *v33; // [rsp+20h] [rbp-18h] BYREF
  wchar_t *v34; // [rsp+28h] [rbp-10h]
  wchar_t *Str1a; // [rsp+80h] [rbp+48h]
  wchar_t *v36; // [rsp+88h] [rbp+50h]
  unsigned int v38; // [rsp+98h] [rbp+60h] BYREF

  v36 = Str1;
  Str1a = Str2;
  v7 = 0;
  v33 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = Str1;
  v12 = Str2;
  if ( (unsigned int)Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline() )
  {
    *a6 = 0;
  }
  if ( a4 )
  {
    if ( a5 < 2 )
    {
      v33 = 0LL;
    }
    else
    {
      v10 = a5;
      v8 = a4;
      v33 = a4;
      *a4 = 0;
    }
  }
  while ( 1 )
  {
    FilterListInflectionPoint = CmFindFilterListInflectionPoint(v12, v11, a3);
    v34 = FilterListInflectionPoint;
    v14 = Str1a;
    if ( *Str1a )
    {
      do
      {
        if ( FilterListInflectionPoint && !wcsicmp(v14, FilterListInflectionPoint) )
        {
          break;
        }
        if ( wcsicmp(v14, a3) )
        {
          v15 = -1LL;
          do
          {
            ++v15;
          }
          while ( v14[v15] );
          v9 += 2 * v15 + 2;
          v16 = 2 * v15 + 2;
          if ( v8 )
          {
            v38 = v10;
            v17 = PnpMultiSzAppend(v8, &v38, v14, &v33);
            v8 = 0LL;
            if ( v17 )
            {
              IsEnabledDeviceUsageNoInline = Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline();
              v8 = v33;
              if ( IsEnabledDeviceUsageNoInline )
              {
                v10 -= v16;
              }
            }
            else
            {
              v33 = 0LL;
              v7 = -1073741789;
            }
            if ( !(unsigned int)Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline() )
            {
              v10 -= v16;
            }
          }
          FilterListInflectionPoint = v34;
        }
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( v14[v19] );
        v14 += v19 + 1;
      }
      while ( *v14 );
      v11 = v36;
    }
    Str1a = (wchar_t *)v14;
    if ( *v14 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( v14[v20] );
      Str1a = (wchar_t *)&v14[v20 + 1];
    }
    if ( v11 )
    {
      for ( i = v11; *i; i += v26 + 1 )
      {
        if ( FilterListInflectionPoint && !wcsicmp(i, FilterListInflectionPoint) )
        {
          break;
        }
        v22 = -1LL;
        do
        {
          ++v22;
        }
        while ( i[v22] );
        v9 += 2 * v22 + 2;
        v23 = 2 * v22 + 2;
        if ( v8 )
        {
          v38 = v10;
          v24 = PnpMultiSzAppend(v8, &v38, i, &v33);
          v8 = 0LL;
          if ( v24 )
          {
            v25 = Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline();
            v8 = v33;
            if ( v25 )
            {
              v10 -= v23;
            }
          }
          else
          {
            v33 = 0LL;
            v7 = -1073741789;
          }
          if ( !(unsigned int)Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline() )
          {
            v10 -= v23;
          }
        }
        v26 = -1LL;
        do
        {
          ++v26;
        }
        while ( i[v26] );
        FilterListInflectionPoint = v34;
      }
      v11 = (wchar_t *)i;
      v36 = (wchar_t *)i;
      if ( *i )
      {
        v27 = -1LL;
        do
        {
          ++v27;
        }
        while ( i[v27] );
        v11 = (wchar_t *)&i[v27 + 1];
        v36 = v11;
      }
    }
    if ( !FilterListInflectionPoint )
    {
      break;
    }
    if ( !wcsicmp(FilterListInflectionPoint, a3) )
    {
      goto LABEL_7;
    }
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( FilterListInflectionPoint[v28] );
    v9 += 2 * v28 + 2;
    v29 = 2 * v28 + 2;
    if ( v8 )
    {
      v38 = v10;
      if ( PnpMultiSzAppend(v8, &v38, FilterListInflectionPoint, &v33) )
      {
        v30 = Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline();
        v8 = v33;
        if ( v30 )
        {
          v10 -= v29;
        }
      }
      else
      {
        v8 = 0LL;
        v7 = -1073741789;
        v33 = 0LL;
      }
      v12 = Str1a;
      if ( !(unsigned int)Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline() )
      {
        v10 -= v29;
        goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      v12 = Str1a;
    }
  }
  if ( v9 )
  {
    v31 = v9 + 2;
    *a6 = v31;
    if ( !v8 || a5 < v31 )
    {
      return (unsigned int)-1073741789;
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v7;
}
