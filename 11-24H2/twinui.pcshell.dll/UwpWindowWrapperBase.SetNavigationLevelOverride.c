/*
 * XREFs of ?SetNavigationLevelOverride@UwpWindowWrapperBase@@UEAA_NW4NavigationLevelOverride@@@Z
 * Callers:
 *     ?OverrideNavigationLevelForView@UwpWindowEventDispatcher@@UEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevelOverride@@@Z
 * Callees:
 *     ?AcquireLockExclusive@UwpWindowEventDispatcher@@UEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?PushDesiredNavigationLevelToDerivedClass@UwpWindowWrapperBase@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall UwpWindowWrapperBase::SetNavigationLevelOverride(__int64 a1, int a2)
{
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK **(__fastcall *v5)(RTL_SRWLOCK *, RTL_SRWLOCK **); // rax
  int v6; // ebx
  unsigned int v7; // eax
  int v8; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(RTL_SRWLOCK **)(a1 + 264);
  v5 = (RTL_SRWLOCK **(__fastcall *)(RTL_SRWLOCK *, RTL_SRWLOCK **))*((_QWORD *)v4->Ptr + 26);
  if ( v5 == UwpWindowEventDispatcher::AcquireLockExclusive )
  {
    UwpWindowEventDispatcher::AcquireLockExclusive(v4, &SRWLock);
  }
  else
  {
    v5(v4, &SRWLock);
  }
  if ( !a2 )
  {
    *(_DWORD *)(a1 + 164) &= 0xFFFFFFC7;
    goto LABEL_10;
  }
  v6 = a2 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
LABEL_10:
      UwpWindowWrapperBase::PushDesiredNavigationLevelToDerivedClass((UwpWindowWrapperBase *)(a1 - 16));
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
      }
      return 1;
    }
    v7 = *(_DWORD *)(a1 + 164) & 0xFFFFFFE7 | 0x10;
LABEL_9:
    *(_DWORD *)(a1 + 164) = v7;
    goto LABEL_10;
  }
  v8 = *(_DWORD *)(a1 + 164);
  if ( (v8 & 0x18) == 0 )
  {
    v7 = v8 | 8;
    goto LABEL_9;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return 0;
}
