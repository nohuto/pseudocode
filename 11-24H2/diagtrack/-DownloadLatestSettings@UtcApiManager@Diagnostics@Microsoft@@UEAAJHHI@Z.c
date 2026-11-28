/*
 * XREFs of ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHI@Z @ 0x18023D690
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800C96A0 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180184E40 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettings(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  _BYTE v14[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v14,
    (__int64)this + 176,
    &v16);
  if ( v14[8] )
  {
    v11 = *(_QWORD *)this;
    LODWORD(v16) = a4;
    BYTE4(v16) = 1;
    v12 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::UtcApiManager *, _QWORD, _QWORD, __int64))(v11 + 352))(
            this,
            a2,
            a3,
            v16);
    v8 = v12;
    if ( v12 >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = (unsigned int)v12;
    v10 = 2709LL;
  }
  else
  {
    v8 = -2017128405;
    v9 = 2277838891LL;
    v10 = 2706LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v9);
LABEL_7:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v14);
  return v8;
}
