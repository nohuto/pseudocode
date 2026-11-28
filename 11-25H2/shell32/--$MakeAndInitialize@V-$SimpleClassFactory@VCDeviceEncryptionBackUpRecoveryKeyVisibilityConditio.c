/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@12@@Z @ 0x1803CCDBC
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803CC9B0 (--$CreateClassFactory@V-$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityConditi.c)
 * Callees:
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014DEE8 (--1-$MakeAllocator@V-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Inte.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1803CD3EC (--0-$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microso.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition,0>,Microsoft::WRL::SimpleClassFactory<CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition,0>,>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = Microsoft::WRL::SimpleClassFactory<CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition,0>::SimpleClassFactory<CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition,0>(v3);
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v7);
  return v2;
}
