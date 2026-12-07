/*
 * XREFs of ??$MakeAndInitialize@VCOperationWaiter@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCOperationWaiter@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCOperationWaiter@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@@012@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?add_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COperationWaiter,COperationWaiter,>(
        volatile signed __int32 **a1)
{
  void *v2; // rax
  volatile signed __int32 *v3; // rbx
  HANDLE Event; // rax
  volatile int *v5; // rdx
  signed int Error; // edi
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  v3 = (volatile signed __int32 *)v2;
  if ( !v2 )
  {
    return 2147942414LL;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase>((Microsoft::WRL::FtmBase *)v2);
  v9 = 0LL;
  *(_QWORD *)v3 = &COperationWaiter::`vftable';
  *((_QWORD *)v3 + 5) = 0LL;
  v8 = v3;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  *((_QWORD *)v3 + 5) = Event;
  if ( Event || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    winrt::com_ptr<CMultitaskingViewManager>::add_ref((__int64 *)&v8, v5);
    *a1 = v3;
    Microsoft::WRL::ComPtr<COperationWaiter>::InternalRelease(&v8);
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v9);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase>::Release(v3);
    return (unsigned int)Error;
  }
}
