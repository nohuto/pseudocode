/*
 * XREFs of ??$Make@V?$CTaskWrapper@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@Z @ 0x1804FF2D0
 * Callers:
 *     ??$QueueTask@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@Z @ 0x1804FF44C (--$QueueTask@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Windows@@SAJW4.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18001FAE8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014DEE8 (--1-$MakeAllocator@V-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Inte.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180195730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@AEBV0@@Z @ 0x1804FFB6C (--0_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@AEBV0@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ &>,_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ &>(
        __int64 *a1,
        const struct _lambda_f52400ce9489806f9e71ec60dd3dc6a2_ *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  volatile int *v6; // rdx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    _lambda_f52400ce9489806f9e71ec60dd3dc6a2_::_lambda_f52400ce9489806f9e71ec60dd3dc6a2_(
      (_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ *)(v5 + 2),
      a2);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ &>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        *a1,
        v6);
    v8 = 0LL;
    *a1 = (__int64)v5;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v8);
  return a1;
}
