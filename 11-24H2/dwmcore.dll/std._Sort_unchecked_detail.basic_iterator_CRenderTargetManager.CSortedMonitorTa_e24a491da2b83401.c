/*
 * XREFs of ??$_Sort_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0_JU?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0_JU?$less@X@0@@Z
 *     ?SortMonitorTargets@CRenderTargetManager@@AEAAXPEAV?$vector_facade@VCSortedMonitorTarget@CRenderTargetManager@@V?$buffer_impl@VCSortedMonitorTarget@CRenderTargetManager@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??$_Make_heap_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0U?$less@X@0@@Z
 *     ??$_Partition_by_median_guess_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YA?AU?$pair@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@V12@@0@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0U?$less@X@0@@Z
 *     ??$_Sort_heap_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0U?$less@X@0@@Z
 *     ??$_Sort_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0_JU?$less@X@0@@Z
 */

signed __int64 __fastcall std::_Sort_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
        __int128 **a1,
        __int128 **a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int128 *v8; // r11
  __int128 *v9; // r10
  signed __int64 result; // rax
  unsigned __int64 v11; // r8
  signed __int64 v12; // rcx
  __int128 v13; // xmm1
  _OWORD *i; // rdx
  signed __int64 v15; // r8
  _OWORD *v16; // rdx
  __int128 v17; // xmm0
  __int128 *v18; // r15
  __int64 v19; // r9
  __int128 *v20; // r12
  __int128 *v21; // [rsp+20h] [rbp-10h] BYREF
  __int128 *v22; // [rsp+28h] [rbp-8h]
  __int128 *v23; // [rsp+60h] [rbp+30h] BYREF
  __int128 *v24; // [rsp+68h] [rbp+38h] BYREF

  v4 = a4;
  while ( 1 )
  {
    v8 = *a2;
    v9 = *a1;
    result = ((char *)*a2 - (char *)*a1) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( result <= 512 )
    {
      break;
    }
    v23 = *a2;
    v24 = v9;
    if ( a3 <= 0 )
    {
      std::_Make_heap_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
        (__int64 *)&v24,
        &v23,
        v4);
      v23 = *a2;
      v24 = *a1;
      return std::_Sort_heap_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
               &v24,
               (__int64 *)&v23,
               v4);
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
      &v21,
      &v24,
      &v23,
      a4);
    v18 = v21;
    LOBYTE(v19) = v4;
    v20 = v22;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(((char *)v21 - (char *)*a1) & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)(((char *)*a2 - (char *)v22) & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v23 = *a2;
      v24 = v22;
      std::_Sort_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
        &v24,
        &v23,
        a3,
        v19);
      *a2 = v18;
    }
    else
    {
      v24 = *a1;
      v23 = v21;
      std::_Sort_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
        &v24,
        &v23,
        a3,
        v19);
      *a1 = v20;
    }
  }
  if ( v9 != v8 )
  {
    result = (signed __int64)*a1;
    while ( 1 )
    {
      result += 16LL;
      if ( (__int128 *)result == v8 )
      {
        break;
      }
      v11 = *(_QWORD *)(result + 8);
      v12 = result;
      v13 = *(_OWORD *)result;
      if ( v11 < *((_QWORD *)v9 + 1) )
      {
        v15 = result;
        v16 = (_OWORD *)(result + 16);
        while ( v9 != (__int128 *)v12 )
        {
          v12 = v15 - 16;
          --v16;
          v17 = *(_OWORD *)(v15 - 16);
          v15 -= 16LL;
          *v16 = v17;
        }
        *v9 = v13;
      }
      else
      {
        for ( i = (_OWORD *)result; ; i = (_OWORD *)v12 )
        {
          v12 -= 16LL;
          if ( v11 >= *(_QWORD *)(v12 + 8) )
          {
            break;
          }
          *i = *(_OWORD *)v12;
        }
        *i = v13;
      }
    }
  }
  return result;
}
