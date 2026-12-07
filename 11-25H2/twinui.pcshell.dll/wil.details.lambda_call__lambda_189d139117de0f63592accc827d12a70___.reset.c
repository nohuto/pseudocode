/*
 * XREFs of wil::details::lambda_call__lambda_189d139117de0f63592accc827d12a70___::reset
 * Callers:
 *     GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1
 *     wil::details::lambda_call__lambda_189d139117de0f63592accc827d12a70___::_lambda_call__lambda_189d139117de0f63592accc827d12a70___
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?erase@?$_Tree@V?$_Tmap_traits@IV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBI@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@IV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@2@AEBI@Z
 *     __security_check_cookie
 */

void __fastcall wil::details::lambda_call__lambda_189d139117de0f63592accc827d12a70___::reset(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdx
  __int64 *v3; // rax
  __int64 *v4; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v6; // [rsp+28h] [rbp-20h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v2 = *(RTL_SRWLOCK **)a1;
    v6 = 0LL;
    wil::AcquireSRWLockExclusive(&v6, v2 + 84);
    v3 = std::_Tree<std::_Tmap_traits<unsigned int,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>>>,0>>::find(
           (__int64 *)(*(_QWORD *)a1 + 688LL),
           (__int64)v5,
           *(_DWORD **)(a1 + 8));
    v4 = (__int64 *)(*(_QWORD *)a1 + 688LL);
    if ( *v3 != *v4 )
    {
      std::_Tree<std::_Tmap_traits<unsigned int,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::shared_ptr<GamingOverlayExperienceManager::LaunchForResultsQueuedOperationData>>>,0>>::erase(
        v4,
        *(unsigned int **)(a1 + 8));
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
  }
}
