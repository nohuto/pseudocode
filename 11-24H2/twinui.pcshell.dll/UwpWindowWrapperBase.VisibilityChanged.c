/*
 * XREFs of ?VisibilityChanged@UwpWindowWrapperBase@@UEAAXW4EventPhase@@W4Visibility@@@Z
 * Callers:
 *     ?UwpWindowVisibilityChanged@UwpWindowEventDispatcher@@UEAAJPEAUIWindowVisibilityChangedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callees:
 *     ?v_OnViewVisibilityChanged@UwpWindowWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UwpWindowWrapperBase::VisibilityChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64, int, int); // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(a1 + 264) + 208LL))(*(_QWORD *)(a1 + 264), &SRWLock);
  v6 = a1 - 16;
  v7 = *(void (__fastcall **)(__int64, int, int))(*(_QWORD *)(a1 - 16) + 216LL);
  if ( v7 == UwpWindowWrapper::v_OnViewVisibilityChanged )
  {
    UwpWindowWrapper::v_OnViewVisibilityChanged(v6, a2, a3);
  }
  else
  {
    v7(v6, a2, a3);
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
}
