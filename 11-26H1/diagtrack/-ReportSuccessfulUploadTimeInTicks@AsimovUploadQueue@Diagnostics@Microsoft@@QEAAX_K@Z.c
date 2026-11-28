/*
 * XREFs of ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800294A8
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180028FE4 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 * Callees:
 *     ?PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B260 (-PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Emplace_back_internal@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXAEB_K@Z @ 0x18002B2F0 (--$_Emplace_back_internal@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@AEAAXAEB_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180116524 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ReportSuccessfulUploadTimeInTicks(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2)
{
  char *v3; // rbx
  _Mtx_t v4; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+28h] [rbp-20h]
  char *v6; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+38h] [rbp-10h]
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (char *)this + 176;
  v6 = (char *)this + 176;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v4, (char *)this + 176);
  while ( *((_DWORD *)v3 + 38) )
    _Cnd_wait((_Cnd_t)(v3 + 80), v4);
  *((_DWORD *)v3 + 38) = -1;
  if ( v5 )
    _Mtx_unlock(v4);
  v7 = 1;
  Microsoft::Diagnostics::AsimovUploadQueue::PurgeUploadTicksQueue(this);
  std::deque<unsigned __int64>::_Emplace_back_internal<unsigned __int64 const &>((char *)this + 768, &v8);
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(&v6);
}
