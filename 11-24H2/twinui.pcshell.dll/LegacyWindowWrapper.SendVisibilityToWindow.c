/*
 * XREFs of ?SendVisibilityToWindow@LegacyWindowWrapper@@AEAAXW4Visibility@@@Z
 * Callers:
 *     ?SetDesiredNavigationLevel@NavigationLevelHelper@LegacyWindowWrapper@@QEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?v_HandleActivationRequested@LegacyWindowWrapper@@EEAAXXZ
 *     ?v_OnWindowCreated@LegacyWindowWrapper@@EEAAXW4WindowCreatedType@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall LegacyWindowWrapper::SendVisibilityToWindow(__int64 a1, unsigned int a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 288) + 216LL))(*(_QWORD *)(a1 + 288));
  v4 = *(int *)(a1 + 304);
  v5 = 0LL;
  if ( *(_BYTE *)(a1 + 593) && *(_DWORD *)(a1 + 304) && (*(_BYTE *)(a1 + 364) & 0x10) == 0 )
  {
    v6 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 288) + 160LL))(
                     *(_QWORD *)(a1 + 288),
                     &v7);
    LOBYTE(v5) = a2 == 1;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*v6 + 24LL))(*v6, v4, 0LL, 0LL, v5);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
    WindowReadyState::VisibilityChanged((WindowReadyState *)(a1 + 368), 0LL, a2);
    WindowReadyState::VisibilityChanged((WindowReadyState *)(a1 + 368), 1LL, a2);
  }
}
