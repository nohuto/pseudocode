/*
 * XREFs of _lambda_fe0fa93ea00b211fee91aac62f93999b_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_fe0fa93ea00b211fee91aac62f93999b___::Run
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireLockExclusive@UwpWindowEventDispatcher@@UEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?CommitImportanceVector@UwpWindowWrapperBase@@AEAAXXZ
 *     ?PushDesiredNavigationLevelToDerivedClass@UwpWindowWrapperBase@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_fe0fa93ea00b211fee91aac62f93999b_::operator()(__int64 a1)
{
  int v2; // edi
  int v3; // ebx
  char v4; // r15
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK **(__fastcall *v6)(RTL_SRWLOCK *, RTL_SRWLOCK **); // rax
  const char *v7; // r9
  __int64 v8; // rcx
  HWND v9; // r14
  int v10; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v2 = **(_DWORD **)a1;
    v3 = 4;
    if ( v2 == 5 )
    {
      v4 = 1;
      v2 = 4;
    }
    else
    {
      v4 = 0;
    }
    v5 = *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 8) + 280LL);
    v6 = (RTL_SRWLOCK **(__fastcall *)(RTL_SRWLOCK *, RTL_SRWLOCK **))*((_QWORD *)v5->Ptr + 26);
    if ( v6 == UwpWindowEventDispatcher::AcquireLockExclusive )
    {
      UwpWindowEventDispatcher::AcquireLockExclusive(v5, &SRWLock);
    }
    else
    {
      v6(v5, &SRWLock);
    }
    v8 = *(_QWORD *)(a1 + 8);
    v9 = (HWND)*(int *)(v8 + 296);
    v10 = *(_DWORD *)(v8 + 464);
    if ( v2 != v10 )
    {
      if ( !v10 )
      {
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&SRWLock);
        return 2147947423LL;
      }
      *(_DWORD *)(v8 + 464) = v2;
      if ( (*(_BYTE *)(v8 + 356) & 4) == 0 )
      {
        if ( (unsigned int)(v2 - 4) > 1 )
        {
          v3 = 2;
        }
        if ( v3 != ((*(unsigned __int16 *)(v8 + 252) >> 1) & 7) )
        {
          *(_WORD *)(v8 + 252) = *(_WORD *)(v8 + 252) & 0xFFF1 | (2 * v3);
          UwpWindowWrapperBase::CommitImportanceVector((UwpWindowWrapperBase *)v8);
        }
      }
      UwpWindowWrapperBase::PushDesiredNavigationLevelToDerivedClass(*(UwpWindowWrapperBase **)(a1 + 8));
    }
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
    }
    if ( v4 && v9 )
    {
      SetForegroundWindow(v9);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x361,
                           (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v7);
  }
  return result;
}
