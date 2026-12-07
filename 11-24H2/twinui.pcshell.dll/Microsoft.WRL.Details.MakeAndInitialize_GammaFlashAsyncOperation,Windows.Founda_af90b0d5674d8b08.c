/*
 * XREFs of ??$MakeAndInitialize@VGammaFlashAsyncOperation@@UIAsyncAction@Foundation@Windows@@AEAMAEAIAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIAsyncAction@Foundation@Windows@@AEAMAEAI2@Z
 * Callers:
 *     ?GammaFlash@GamingOverlayExperienceManager@@UEAAJMIIPEAPEAUIAsyncAction@Foundation@Windows@@@Z
 * Callees:
 *     ??0GammaFlashAsyncOperation@@QEAA@XZ
 *     ??1?$MakeAllocator@VNonAgileDispatcher@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@GammaFlashAsyncOperation@@QEAAJMII@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GammaFlashAsyncOperation,Windows::Foundation::IAsyncAction,float &,unsigned int &,unsigned int &>(
        _QWORD *a1,
        float *a2,
        int *a3,
        int *a4)
{
  void *v8; // rax
  int v9; // edi
  GammaFlashAsyncOperation *v10; // rbx
  void *v12[2]; // [rsp+28h] [rbp-30h] BYREF

  *a1 = 0LL;
  v8 = operator new(264LL, (const struct std::nothrow_t *)&std::nothrow);
  v12[0] = v8;
  if ( v8 )
  {
    v10 = GammaFlashAsyncOperation::GammaFlashAsyncOperation((GammaFlashAsyncOperation *)v8);
    v12[1] = v10;
    v12[0] = 0LL;
    v9 = GammaFlashAsyncOperation::RuntimeClassInitialize(v10, *a2, *a3, *a4);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(GammaFlashAsyncOperation *, GUID *, _QWORD *))v10)(
             v10,
             &GUID_5a648006_843a_4da9_865b_9d26e5dfad7b,
             a1);
      (*(void (__fastcall **)(GammaFlashAsyncOperation *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else if ( v10 )
    {
      (*(void (__fastcall **)(GammaFlashAsyncOperation *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<NonAgileDispatcher>::~MakeAllocator<NonAgileDispatcher>(v12);
  return (unsigned int)v9;
}
