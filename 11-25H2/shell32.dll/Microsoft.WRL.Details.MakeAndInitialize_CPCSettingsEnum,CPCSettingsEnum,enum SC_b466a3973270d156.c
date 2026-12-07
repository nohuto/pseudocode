/*
 * XREFs of ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ??0CPCSettingsEnum@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetSettingsEnvironmentInstance
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsEnum,CPCSettingsEnum,enum SCOPE_ITEM_FLAGS &,bool &,enum PCSetting::Type &>(
        CPCSettingsEnum **a1,
        int *a2,
        char *a3,
        _DWORD *a4)
{
  unsigned int v8; // esi
  void *v9; // rax
  CPCSettingsEnum *v10; // rdi
  char v11; // dl
  int v12; // eax
  CPCSettingsEnum *v14; // [rsp+20h] [rbp-28h] BYREF
  void *v15; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  *a1 = 0LL;
  v9 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v9;
  if ( v9 )
  {
    v10 = CPCSettingsEnum::CPCSettingsEnum((CPCSettingsEnum *)v9);
    v14 = v10;
    v15 = 0LL;
    v11 = *a3;
    v12 = *a2;
    *((_DWORD *)v10 + 16) = *a4;
    *((_DWORD *)v10 + 15) = v12;
    *((_BYTE *)v10 + 68) = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10 + 9);
    GetSettingsEnvironmentInstance((_QWORD *)v10 + 9);
    if ( v10 )
    {
      (*(void (__fastcall **)(CPCSettingsEnum *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    *a1 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v15);
  return v8;
}
