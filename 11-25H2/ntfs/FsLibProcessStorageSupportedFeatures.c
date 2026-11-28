/*
 * XREFs of FsLibProcessStorageSupportedFeatures @ 0x14012E5E8
 * Callers:
 *     NtfsBypassIoInit @ 0x1400C4DF8 (NtfsBypassIoInit.c)
 * Callees:
 *     FsLibProcessStorageSupportedFeaturesStack @ 0x14012E6D0 (FsLibProcessStorageSupportedFeaturesStack.c)
 */

_UNKNOWN **__fastcall FsLibProcessStorageSupportedFeatures(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _UNKNOWN **result; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  if ( *a1 == -1 )
  {
    *a1 = 1;
    DbgPrintEx(0x9Au, 2u, "FsLibProcessStorageSupportedFeatures: ---- Enumerating Volume Stack ----\n");
    result = (_UNKNOWN **)FsLibProcessStorageSupportedFeaturesStack(a1, v12, a3, a5, a6, a7, 0LL);
    if ( a4 )
    {
      DbgPrintEx(0x9Au, 2u, "FsLibProcessStorageSupportedFeatures: ---- Enumerating Volume Stack again ----\n");
      return (_UNKNOWN **)FsLibProcessStorageSupportedFeaturesStack(a1, v13, a4, a5, a6, a7, a8);
    }
  }
  return result;
}
