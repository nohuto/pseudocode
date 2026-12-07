/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_0b797c3ec2b40741812a9b93d57ea05e___
 * Callers:
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0b797c3ec2b40741812a9b93d57ea05e___::CTaskWrapper__lambda_0b797c3ec2b40741812a9b93d57ea05e_____lambda_0b797c3ec2b40741812a9b93d57ea05e___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_0b797c3ec2b40741812a9b93d57ea05e___(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        __int64 *a4)
{
  LPVOID v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi

  v7 = operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0b797c3ec2b40741812a9b93d57ea05e___::CTaskWrapper__lambda_0b797c3ec2b40741812a9b93d57ea05e_____lambda_0b797c3ec2b40741812a9b93d57ea05e___(
           (__int64)v7,
           a4);
  }
  else
  {
    v8 = 0LL;
  }
  v9 = SHTaskPoolQueueTask(a1, 32LL, a3, 0LL, v8, 0LL);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v9;
}
