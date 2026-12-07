/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YA?AU?$pair@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@V12@@0@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Guess_median_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@00U?$less@X@0@@Z
 */

__int128 **__fastcall std::_Partition_by_median_guess_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
        __int128 **a1,
        __int128 **a2,
        __int128 **a3)
{
  __int128 *v4; // rax
  __int128 *v6; // rbx
  __int128 *v8; // rbx
  __int128 *v9; // rax
  __int128 *v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int128 *v13; // rcx
  __int128 *v14; // rdx
  unsigned __int64 v15; // r8
  __int128 v16; // xmm1
  __int128 *i; // r8
  bool v18; // zf
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 *v27; // [rsp+40h] [rbp+8h] BYREF
  __int128 *v28; // [rsp+48h] [rbp+10h] BYREF
  __int128 *v29; // [rsp+50h] [rbp+18h] BYREF

  v4 = *a3;
  v6 = *a3;
  v29 = *a2;
  v8 = &v29[((char *)v6 - (char *)v29) >> 5];
  v28 = v8;
  v27 = v4 - 1;
  std::_Guess_median_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
    &v29,
    &v28,
    &v27);
  v9 = v8 + 1;
  v10 = v8;
  while ( *a2 < v10 )
  {
    v11 = *((_QWORD *)v8 + 1);
    v10 = v8 - 1;
    if ( *((_QWORD *)v8 - 1) < v11 || *((_QWORD *)v8 - 1) > v11 )
    {
      break;
    }
    --v8;
  }
  while ( v9 < *a3 )
  {
    v12 = *((_QWORD *)v8 + 1);
    if ( *((_QWORD *)v9 + 1) < v12 || *((_QWORD *)v9 + 1) > v12 )
    {
      break;
    }
    ++v9;
  }
  v13 = v9;
  v14 = v8;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v13 < *a3 )
      {
        v15 = *((_QWORD *)v13 + 1);
        if ( *((_QWORD *)v8 + 1) < v15 )
        {
          goto LABEL_35;
        }
        if ( *((_QWORD *)v8 + 1) <= v15 )
        {
          if ( v9 != v13 )
          {
            v16 = *v9;
            *v9 = *v13;
            *v13 = v16;
          }
          ++v9;
          goto LABEL_35;
        }
      }
      for ( i = v14 - 1; ; --i )
      {
        v18 = v14 == *a2;
        if ( v14 <= *a2 )
        {
          break;
        }
        v19 = *((_QWORD *)v8 + 1);
        if ( *((_QWORD *)i + 1) >= v19 )
        {
          if ( *((_QWORD *)i + 1) > v19 )
          {
            v18 = v14 == *a2;
            break;
          }
          if ( --v8 != i )
          {
            v20 = *v8;
            *v8 = *i;
            *i = v20;
          }
        }
        --v14;
      }
      if ( v18 )
      {
        break;
      }
      --v14;
      if ( v13 != *a3 )
      {
        v25 = *v13;
        *v13 = *v14;
        *v14 = v25;
        goto LABEL_35;
      }
      if ( v14 != --v8 )
      {
        v23 = *v14;
        *v14 = *v8;
        *v8 = v23;
      }
      v24 = *v8;
      *v8 = *--v9;
      *v9 = v24;
    }
    if ( v13 == *a3 )
    {
      break;
    }
    if ( v9 != v13 )
    {
      v21 = *v8;
      *v8 = *v9;
      *v9 = v21;
    }
    v22 = *v8;
    ++v9;
    *v8++ = *v13;
    *v13 = v22;
LABEL_35:
    ++v13;
  }
  *a1 = v8;
  a1[1] = v9;
  return a1;
}
