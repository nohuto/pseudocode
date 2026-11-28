/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ac492f81af8c8a8826af1bcf7458db7_____lambda_8ac492f81af8c8a8826af1bcf7458db7___ @ 0x180366B20
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ac492f81af8c8a8826af1bcf7458db7___ @ 0x180366F10 (Windows--Internal--ComTaskPool--QueueTask__lambda_8ac492f81af8c8a8826af1bcf7458db7___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180022D78 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____ @ 0x1801E67BC (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ba8c.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ac492f81af8c8a8826af1bcf7458db7_____lambda_8ac492f81af8c8a8826af1bcf7458db7___(
        __int64 *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  volatile int *v6; // rdx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[2] = *a2;
    v5[3] = a2[1];
    *a2 = 0LL;
    a2[1] = 0LL;
    *v5 = &off_180622878;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        *a1,
        v6);
    v8 = 0LL;
    *a1 = (__int64)v5;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____(&v8);
  return a1;
}
