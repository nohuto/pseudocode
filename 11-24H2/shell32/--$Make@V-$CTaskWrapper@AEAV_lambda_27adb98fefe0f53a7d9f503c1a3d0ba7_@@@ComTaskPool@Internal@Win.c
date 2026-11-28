/*
 * XREFs of ??$Make@V?$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@Z @ 0x1804F1C00
 * Callers:
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x1804F9448 (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180022D78 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180154A48 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@AEBV0@@Z @ 0x1804F2680 (--0_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@AEBV0@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ &>,_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ &>(
        __int64 *a1,
        const struct _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ *a2)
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
    _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_::_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_(
      (_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ *)(v5 + 2),
      a2);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ &>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        *a1,
        v6);
    v8 = 0LL;
    *a1 = (__int64)v5;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
  return a1;
}
