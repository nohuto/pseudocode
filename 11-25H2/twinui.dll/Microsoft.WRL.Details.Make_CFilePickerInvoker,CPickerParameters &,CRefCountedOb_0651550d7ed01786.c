/*
 * XREFs of ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@$$QEA_N@Z
 * Callers:
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___
 * Callees:
 *     ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CRefCountedObject<CCallerInformation> &,bool>(
        __int64 *a1,
        struct CPickerParameters *a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  void *v8; // rax
  CFilePickerInvoker *v9; // rax
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v8;
  if ( v8 )
  {
    v9 = CFilePickerInvoker::CFilePickerInvoker(
           (CFilePickerInvoker *)v8,
           a2,
           (struct CCallerInformation *)(a3 + 8),
           *a4);
    Microsoft::WRL::ComPtr<CMessageDialogHelper>::Attach(a1, (__int64)v9);
    v11 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v11);
  return a1;
}
