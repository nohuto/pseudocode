/*
 * XREFs of ??$Make@VCCopyThread@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAKAEAPEBG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCopyThread@@@12@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAK1@Z
 * Callers:
 *     TransferFileContents
 * Callees:
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=3
volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make<CCopyThread,IUnknown * &,unsigned short const * &,IDataObject * &,unsigned long &,unsigned short const * &>(
        volatile signed __int32 **a1,
        IUnknown **a2,
        PCWSTR *a3,
        struct IDataObject **a4,
        unsigned int *a5,
        unsigned __int16 **a6)
{
  void *v10; // rax
  CCopyThread *v11; // rdi
  void *v13[4]; // [rsp+38h] [rbp-20h] BYREF

  *a1 = 0LL;
  v10 = operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13[0] = v10;
  v13[1] = v10;
  if ( v10 )
  {
    v13[2] = v10;
    v11 = CCopyThread::CCopyThread((CCopyThread *)v10, *a2, *a3, *a4, *a5, *a6);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(*a1);
    }
    *a1 = (volatile signed __int32 *)v11;
    v13[0] = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(v13);
  return a1;
}
