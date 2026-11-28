/*
 * XREFs of MoveFileFromAppW @ 0x18012DF80
 * Callers:
 *     <none>
 * Callees:
 *     MoveFileWithProgressW @ 0x1800EBFB0 (MoveFileWithProgressW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x1801057B0 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x180105804 (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012DCA4 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 */

BOOL __stdcall MoveFileFromAppW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName)
{
  BOOL v3; // esi
  ULONG LastErrorValue; // edi
  BOOL v6; // ebx
  _BYTE v8[40]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  LastErrorValue = 0;
  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v8);
  v6 = MoveFileWithProgressW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 2u);
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v8);
  if ( !v6 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredMoveFileExW(1LL, lpExistingFileName, lpNewFileName, 2LL);
  }
  RtlSetLastWin32Error(LastErrorValue);
  LOBYTE(v3) = LastErrorValue == 0;
  return v3;
}
