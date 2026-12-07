/*
 * XREFs of ?QuerySizeConstraints@CPrivilegedSizeConstraintsOperations@@EEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrivilegedSizeConstraintsOperations::QuerySizeConstraints(
        CPrivilegedSizeConstraintsOperations *this,
        __int64 a2)
{
  RTL_SRWLOCK *v2; // rbx
  signed __int32 Ptr_high; // eax
  wil::details *v5; // rcx
  unsigned int LastErrorFailHr; // edi
  signed __int32 v7; // edx
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 6);
  v9 = v2;
  if ( v2 )
  {
    do
    {
      Ptr_high = HIDWORD(v2[4].Ptr);
    }
    while ( Ptr_high != 0x7FFFFFFF
         && Ptr_high != _InterlockedCompareExchange((volatile signed __int32 *)&v2[4].Ptr + 1, Ptr_high + 1, Ptr_high) );
    v2 = v9;
  }
  AcquireSRWLockExclusive(v2 + 6);
  EnableIAMAccess((__int64)v2[5].Ptr, 1LL);
  if ( (unsigned int)GetWindowTrackInfoAsync(a2) )
  {
    IamAccess::SyncIamAccess::~SyncIamAccess(&v9);
    return 0LL;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
    EnableIAMAccess((__int64)v2[5].Ptr, 0LL);
    ReleaseSRWLockExclusive(v2 + 6);
    do
    {
      v7 = HIDWORD(v2[4].Ptr);
    }
    while ( v7 != 0x7FFFFFFF && v7 != _InterlockedCompareExchange((volatile signed __int32 *)&v2[4].Ptr + 1, v7 - 1, v7) );
    if ( v7 == 1 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *, __int64))v9->Ptr + 9))(v9, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    return LastErrorFailHr;
  }
}
