/*
 * XREFs of ??$MakeAndInitialize@VCCrossProcessFileObjectBasedCPServerMemory@@UICrossProcessMemory@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessMemory@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAI@Z
 * Callers:
 *     ?Allocate@CDspCrossProcessAudioEndpointBase@@UEAAJIPEAPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSectionBasedCrossProcessMemory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCrossProcessFileObjectBasedCPServerMemory,ICrossProcessMemory,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>> &,unsigned int &>(
        __int64 *a1,
        void **a2,
        int *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdi
  unsigned int v8; // ebx
  int v9; // ebx
  const struct _GUID *v10; // rcx
  volatile int *v11; // rdx
  void *v13; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v6;
  v13 = v6;
  if ( v6 )
  {
    *v6 = &CCrossProcessFileObjectBasedCrossProcessMemory::`vftable';
    v6[2] = 0LL;
    *((_DWORD *)v6 + 6) = 0;
    v6[4] = 0LL;
    *((_DWORD *)v6 + 11) = 1;
    *v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCrossProcessFileObjectBasedCrossProcessMemory>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    *(_QWORD *)v7 = &CCrossProcessFileObjectBasedCPServerMemory::`vftable';
    v13 = 0LL;
    v9 = *a3;
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
      (void **)(v7 + 16),
      a2);
    *(_DWORD *)(v7 + 24) = v9;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_910f47db_d25f_4cf9_995e_f86c161b3eef, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v7;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v8 = 0;
    }
    else if ( InlineIsEqualGUID(v10, v10) )
    {
      *a1 = v7;
      v8 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
    else
    {
      v8 = -2147467262;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CSectionBasedCrossProcessMemory>::Release(
      v7,
      v11);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v13);
  return v8;
}
