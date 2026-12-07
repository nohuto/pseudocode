/*
 * XREFs of ??$MakeAndInitialize@VCMulticastSessionManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCMulticastSessionManager@@@Z
 * Callers:
 *     ?InitializeMulticastSessionManager@@YAJPEAPEAUIMulticastSessionManager@@@Z
 * Callees:
 *     ??0CMulticastSessionManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMulticastSessionManager@@UIMulticastManagerNotificationClient@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CMulticastSessionManager@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMulticastSessionManager,CMulticastSessionManager,>(
        CMulticastSessionManager **a1)
{
  void *v2; // rax
  int v3; // edi
  CMulticastSessionManager *v4; // rbx
  volatile int *v5; // rdx
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  CMulticastSessionManager *v8; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = operator new[](0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = CMulticastSessionManager::CMulticastSessionManager((CMulticastSessionManager *)v2);
    v8 = v4;
    v7 = 0LL;
    v3 = CMulticastSessionManager::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((CMulticastSessionManager *)((char *)v4 + 20), v5);
      }
      *a1 = v4;
      if ( v4 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMulticastSessionManager,IMulticastManagerNotificationClient>::Release(
          (__int64)v4,
          v5);
      }
      v3 = 0;
    }
    else if ( v4 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMulticastSessionManager,IMulticastManagerNotificationClient>::Release(
        (__int64)v4,
        v5);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v7);
  return (unsigned int)v3;
}
