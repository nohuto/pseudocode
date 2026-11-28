/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_2_::_lambda_1___ @ 0x1801D5BD4
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_1_::dtor$2 @ 0x1803652B5 (_Microsoft--Diagnostics--AsimovUploadQueue--ForceUpload_--_1_--dtor$2.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180188C98 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_2_::_lambda_1___(
        _BYTE *a1)
{
  int result; // eax
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( a1[8] )
  {
    a1[8] = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v3,
      (std::_Mutex_base *)(*(_QWORD *)a1 + 48LL));
    *(_BYTE *)(*(_QWORD *)a1 + 241LL) = 0;
    Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(
      *(Microsoft::Diagnostics::AsimovUploadQueue **)a1,
      (__int64)v3);
    return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
  }
  return result;
}
