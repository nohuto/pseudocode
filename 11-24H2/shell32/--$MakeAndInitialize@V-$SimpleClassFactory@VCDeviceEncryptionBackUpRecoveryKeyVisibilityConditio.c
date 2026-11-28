/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@12@@Z @ 0x1803C4F1C
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803C4B10 (--$CreateClassFactory@V-$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityConditi.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180154A48 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1803C554C (--0-$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microso.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v7);
  return v2;
}
