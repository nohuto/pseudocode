/*
 * XREFs of ?_Throw_bad_optional_access@std@@YAXXZ @ 0x1802BA7EC
 * Callers:
 *     ?value@?$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reason@_tip_ScannerTest@details@MaliciousTextScanning@@XZ @ 0x1802BC184 (-value@-$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reaso.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x1802DC16C (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x18036A510 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804B57DC (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1805E6F9C (_CxxThrowException_0.c)
 */

void __noreturn std::_Throw_bad_optional_access(void)
{
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v1; // [rsp+28h] [rbp-20h]

  pExceptionObject = &std::bad_optional_access::`vftable';
  v1 = 0LL;
  throw (std::bad_optional_access *)&pExceptionObject;
}
