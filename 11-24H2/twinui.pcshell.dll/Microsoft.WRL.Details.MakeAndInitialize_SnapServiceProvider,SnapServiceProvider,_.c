/*
 * XREFs of ??$MakeAndInitialize@VSnapServiceProvider@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSnapServiceProvider@@@Z
 * Callers:
 *     ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0SnapServiceProvider@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SnapServiceProvider,SnapServiceProvider,>(
        SnapServiceProvider **a1)
{
  void *v2; // rax
  SnapServiceProvider *v4; // rax
  SnapServiceProvider *v5; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = SnapServiceProvider::SnapServiceProvider((SnapServiceProvider *)v2);
    v5 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(SnapServiceProvider *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *a1 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(SnapServiceProvider *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v6);
    return 2147942414LL;
  }
}
