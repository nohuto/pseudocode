/*
 * XREFs of ?SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z
 * Callers:
 *     ?SetViewPendingFocus@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationViewManager::SetViewInFocusHelper(__int64 a1, __int64 a2, int a3)
{
  RTL_SRWLOCK *v6; // rbx
  CWin32ApplicationView *v7; // rdx
  CWin32ApplicationView *v8; // rdx
  __int64 v9; // rcx
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  v6 = (RTL_SRWLOCK *)(a1 + 528);
  v11 = (RTL_SRWLOCK *)(a1 + 528);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 528));
  if ( a3 )
  {
    if ( a3 == 1 && a2 == *(_QWORD *)(a1 + 568) )
    {
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
      return 0LL;
    }
    goto LABEL_3;
  }
  if ( a2 != *(_QWORD *)(a1 + 568) || (*(_BYTE *)(a1 + 576) & 1) != 0 )
  {
LABEL_3:
    v7 = *(CWin32ApplicationView **)(a1 + 568);
    if ( v7 && v7 != (CWin32ApplicationView *)a2 )
    {
      CApplicationViewManager::RaiseApplicationViewChanged((RTL_SRWLOCK *)(a1 + 136), v7, 9u, a2);
    }
    v8 = *(CWin32ApplicationView **)(a1 + 568);
    if ( v8 != (CWin32ApplicationView *)a2 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      }
      v9 = *(_QWORD *)(a1 + 568);
      *(_QWORD *)(a1 + 568) = a2;
      v8 = (CWin32ApplicationView *)a2;
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 16LL))(v9, a2);
        v8 = *(CWin32ApplicationView **)(a1 + 568);
      }
    }
    if ( a3 == 1 )
    {
      *(_DWORD *)(a1 + 576) |= 1u;
    }
    else
    {
      *(_DWORD *)(a1 + 576) &= ~1u;
    }
    if ( v8 )
    {
      CApplicationViewManager::RaiseApplicationViewChanged((RTL_SRWLOCK *)(a1 + 136), v8, 8 - (a3 != 1), 0LL);
    }
  }
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
  return 0LL;
}
