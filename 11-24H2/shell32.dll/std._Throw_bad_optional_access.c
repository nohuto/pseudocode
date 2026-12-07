/*
 * XREFs of ?_Throw_bad_optional_access@std@@YAXXZ
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z
 *     ?value@?$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reason@_tip_ScannerTest@details@MaliciousTextScanning@@XZ
 * Callees:
 *     _CxxThrowException_0
 */

void __noreturn std::_Throw_bad_optional_access(void)
{
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v1; // [rsp+28h] [rbp-20h]

  pExceptionObject = &std::bad_optional_access::`vftable';
  v1 = 0LL;
  throw (std::bad_optional_access *)&pExceptionObject;
}
