/*
 * XREFs of DrvQueryDatabaseFromQDCCache
 * Callers:
 *     ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DrvQueryDatabaseFromQDCCache(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 DxgkWin32kInterface; // rax

  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(DxgkWin32kInterface + 800))(
           a1,
           a2,
           a3,
           a4,
           a5);
}
