/*
 * XREFs of ??$Make@VSessionInfoItem@GamingAudio@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSessionInfoItem@GamingAudio@@@12@XZ
 * Callers:
 *     ?GetSessionInfo@AppList@GamingAudio@@AEAAXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??0SessionInfoItem@GamingAudio@@QEAA@XZ
 *     ??1?$MakeAllocator@VNonAgileDispatcher@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
GamingAudio::SessionInfoItem **__fastcall Microsoft::WRL::Details::Make<GamingAudio::SessionInfoItem,>(
        GamingAudio::SessionInfoItem **a1)
{
  void *v2; // rax
  GamingAudio::SessionInfoItem *v3; // rdi
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v2 = operator new(776LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = GamingAudio::SessionInfoItem::SessionInfoItem((GamingAudio::SessionInfoItem *)v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(GamingAudio::SessionInfoItem *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<NonAgileDispatcher>::~MakeAllocator<NonAgileDispatcher>(&v5);
  return a1;
}
