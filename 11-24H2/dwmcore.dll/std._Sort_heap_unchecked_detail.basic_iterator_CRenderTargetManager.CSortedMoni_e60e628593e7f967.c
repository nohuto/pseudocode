/*
 * XREFs of ??$_Sort_heap_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Pop_heap_hole_by_index@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@VCSortedMonitorTarget@CRenderTargetManager@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@_J1$$QEAVCSortedMonitorTarget@CRenderTargetManager@@U?$less@X@0@@Z
 */

signed __int64 __fastcall std::_Sort_heap_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
        _QWORD *a1,
        __int64 *a2,
        char a3)
{
  _OWORD *v3; // r9
  __int64 v5; // r8
  __int128 v8; // xmm1
  __int128 *v9; // r8
  __int128 v10; // xmm0
  signed __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-28h]
  __int128 v13; // [rsp+30h] [rbp-18h] BYREF
  _OWORD *v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = (_OWORD *)*a1;
  v5 = *a2;
  while ( 1 )
  {
    result = (v5 - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( result < 32 )
    {
      break;
    }
    v8 = *v3;
    v9 = (__int128 *)(v5 - 16);
    v14 = v3;
    LOBYTE(v12) = a3;
    v10 = *v9;
    *v9 = v8;
    v13 = v10;
    std::_Pop_heap_hole_by_index<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,CRenderTargetManager::CSortedMonitorTarget,std::less<void>>(
      (__int64 *)&v14,
      0LL,
      v9 - v3,
      (__int64)&v13,
      v12);
    v5 = *a2 - 16;
    *a2 = v5;
    v3 = (_OWORD *)*a1;
  }
  return result;
}
