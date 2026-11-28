/*
 * XREFs of ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x1800BA4E0
 * Callers:
 *     ?UnsubscribeFromServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800BA4C0 (-UnsubscribeFromServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CShellExperienceDispatcher@@QEAA@XZ @ 0x18011F014 (--0CShellExperienceDispatcher@@QEAA@XZ.c)
 * Callees:
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x1800BA65C (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ @ 0x18010E55C (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ @ 0x18010E750 (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXXZ @ 0x18010E824 (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@AEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::Close(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v4; // rbx
  PVOID v5; // rbx
  __int128 v7; // [rsp+20h] [rbp-50h] BYREF
  PVOID v8; // [rsp+30h] [rbp-40h]
  __int128 v9; // [rsp+38h] [rbp-38h] BYREF
  PVOID v10; // [rsp+48h] [rbp-28h]
  __int128 v11; // [rsp+50h] [rbp-20h] BYREF
  PVOID Ptr; // [rsp+60h] [rbp-10h]

  CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)&this[-23]);
  v11 = 0LL;
  Ptr = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  AcquireSRWLockExclusive(this + 15);
  v2 = this + 4;
  if ( &v11 != (__int128 *)&this[4] )
  {
    std::vector<ShellExperienceListener>::_Tidy(&v11);
    v11 = *(_OWORD *)&v2->Ptr;
    Ptr = this[6].Ptr;
    v2->Ptr = 0LL;
    this[5].Ptr = 0LL;
    this[6].Ptr = 0LL;
  }
  v3 = this + 7;
  if ( &v9 != (__int128 *)&this[7] )
  {
    std::vector<ShellExperienceView>::_Tidy(&v9);
    v9 = *(_OWORD *)&v3->Ptr;
    v10 = this[9].Ptr;
    v3->Ptr = 0LL;
    this[8].Ptr = 0LL;
    this[9].Ptr = 0LL;
  }
  v4 = this + 10;
  if ( &v7 != (__int128 *)&this[10] )
  {
    std::vector<PendingQueuedEvent>::_Tidy(&v7);
    v7 = *(_OWORD *)&v4->Ptr;
    v8 = this[12].Ptr;
    v4->Ptr = 0LL;
    this[11].Ptr = 0LL;
    this[12].Ptr = 0LL;
  }
  v5 = this[13].Ptr;
  this[13].Ptr = 0LL;
  if ( this != (RTL_SRWLOCK *)-120LL )
    ReleaseSRWLockExclusive(this + 15);
  std::vector<PendingQueuedEvent>::_Tidy(&v7);
  if ( v5 )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v5 + 16LL))(v5);
  std::vector<ShellExperienceView>::_Tidy(&v9);
  std::vector<ShellExperienceListener>::_Tidy(&v11);
  return 0LL;
}
