/*
 * XREFs of ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801D22D4
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x180085950 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802909A8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1802DB50C (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

char __fastcall AccessibilityHelpers::IsScreenReaderEnabled(AccessibilityHelpers *this)
{
  char v1; // bl
  const char *v2; // r9
  HANDLE v3; // rax
  HANDLE v4; // rcx
  HANDLE v5; // rdi
  BOOL pvParam; // [rsp+20h] [rbp-20h] BYREF
  void **v8; // [rsp+28h] [rbp-18h] BYREF
  HANDLE v9; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v1 = 0;
  pvParam = 0;
  if ( !SystemParametersInfoW(0x46u, 0, &pvParam, 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x80,
      (unsigned int)"shell\\inc\\AccessibilityHelpers.h",
      v2);
  if ( pvParam )
    return 1;
  v9 = 0LL;
  v8 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v3 = OpenMutexW(0x100000u, 0, L"NarratorRunning");
  v4 = v9;
  v5 = v3;
  if ( v3 != v9 )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(&v8);
    v4 = v5;
    v9 = v5;
  }
  v8 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  pvParam = v4 != 0LL;
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(&v8);
  if ( pvParam )
    return 1;
  return v1;
}
