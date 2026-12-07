/*
 * XREFs of ??$MakeAndInitialize@VAppManager@ContentManagement@@UIAppManager@2@AEAPEAUIUser@System@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppManager@ContentManagement@@AEAPEAUIUser@System@Windows@@@Z
 * Callers:
 *     ?CreateInstance_AppManager@@YAJPEAUIUser@System@Windows@@PEAPEAUIAppManager@ContentManagement@@@Z
 * Callees:
 *     ??0AppManager@ContentManagement@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::AppManager,ContentManagement::IAppManager,Windows::System::IUser * &>(
        _QWORD *a1,
        void **a2)
{
  RTL_SRWLOCK *v4; // rax
  unsigned int v5; // ebx
  RTL_SRWLOCK *v6; // rdi
  PVOID v7; // rbx
  PVOID Ptr; // rcx
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (RTL_SRWLOCK *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( v4 )
  {
    v6 = ContentManagement::AppManager::AppManager(v4);
    v10 = 0LL;
    v7 = *a2;
    if ( v6[10].Ptr != v7 )
    {
      if ( v7 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v7 + 8LL))(v7);
      }
      Ptr = v6[10].Ptr;
      v6[10].Ptr = v7;
      if ( Ptr )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
      }
    }
    v5 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, _QWORD *))v6->Ptr)(
           v6,
           &GUID_2565aa54_0e11_4804_812f_cf610f71362c,
           a1);
    (*((void (__fastcall **)(RTL_SRWLOCK *))v6->Ptr + 2))(v6);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>((__int64 *)&v10);
  return v5;
}
