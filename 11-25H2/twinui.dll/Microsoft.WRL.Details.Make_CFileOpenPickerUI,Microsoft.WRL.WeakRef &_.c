/*
 * XREFs of ??$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUI@@@12@AEAVWeakRef@12@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z
 * Callees:
 *     ??0CFileOpenPickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<CFileOpenPickerUI,Microsoft::WRL::WeakRef &>(
        __int64 *a1,
        __int64 *a2)
{
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v5; // rdi
  __int64 v7; // [rsp+70h] [rbp+30h] BYREF
  RTL_SRWLOCK *v8; // [rsp+78h] [rbp+38h] BYREF

  *a1 = 0LL;
  v4 = (RTL_SRWLOCK *)operator new(208LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v7 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
    v5 = CFileOpenPickerUI::CFileOpenPickerUI(v4, &v7);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release(*a1);
    }
    *a1 = (__int64)v5;
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v8);
  return a1;
}
