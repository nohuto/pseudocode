/*
 * XREFs of ??$_Guess_median_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@00U?$less@X@0@@Z
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YA?AU?$pair@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@V12@@0@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0U?$less@X@0@@Z
 * Callees:
 *     ??$_Med3_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@00U?$less@X@0@@Z
 */

unsigned __int64 __fastcall std::_Guess_median_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
        __int128 **a1,
        __int128 **a2,
        __int128 **a3)
{
  __int128 *v3; // r9
  __int128 *v5; // rax
  __int128 *v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  __int128 *v12; // r8
  __int128 *v13; // rax
  __int128 *v15[2]; // [rsp+20h] [rbp-10h] BYREF
  __int128 *v16; // [rsp+60h] [rbp+30h] BYREF
  __int128 *v17; // [rsp+70h] [rbp+40h] BYREF

  v3 = *a1;
  v5 = *a3;
  v7 = *a3;
  v15[0] = v3;
  v8 = v7 - v3;
  if ( v8 <= 40 )
  {
    v16 = v5;
    v13 = *a2;
  }
  else
  {
    v10 = (v8 + 1) >> 3;
    v11 = 16 * v10;
    v10 *= 32LL;
    v16 = (__int128 *)((char *)v3 + v10);
    v17 = &v3[v11 / 0x10];
    std::_Med3_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
      v15,
      &v17,
      &v16);
    v17 = *a2;
    v15[0] = &v17[v11 / 0xFFFFFFFFFFFFFFF0uLL];
    v16 = &v17[v11 / 0x10];
    std::_Med3_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
      v15,
      &v17,
      &v16);
    v16 = *a3;
    v15[0] = (__int128 *)((char *)v16 - v10);
    v17 = &v16[v11 / 0xFFFFFFFFFFFFFFF0uLL];
    std::_Med3_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
      v15,
      &v17,
      &v16);
    v12 = &(*a3)[v11 / 0xFFFFFFFFFFFFFFF0uLL];
    v13 = *a2;
    v15[0] = &(*a1)[v11 / 0x10];
    v16 = v12;
  }
  v17 = v13;
  return std::_Med3_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
           v15,
           &v17,
           &v16);
}
