/*
 * XREFs of ??0?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x18011C6B0
 * Callers:
 *     TipInitializeGlobals @ 0x1800731BC (TipInitializeGlobals.c)
 * Callees:
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z @ 0x18011F7D4 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z.c)
 */

_QWORD *__fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::DurableTestManager<tip2::details::TipRegistryStorage>(
        _QWORD *a1,
        __int64 a2,
        bool a3)
{
  _QWORD *v3; // rdi
  _QWORD *v5; // rcx

  v3 = a1 + 1;
  *a1 = 0LL;
  a1[1] = 0LL;
  v5 = a1 + 4;
  v3[1] = 0LL;
  v3[2] = 0LL;
  *v5 = 0LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  *((_DWORD *)v5 + 6) = 0;
  *(_OWORD *)((char *)v5 + 28) = 0LL;
  v5[6] = v5;
  tip2::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(
    (tip2::details::PersistedRegistryKeyPath *)(v5 + 7),
    L"TestResults",
    a3);
  if ( a2 )
    *(_QWORD *)(a2 + 16) = v3;
  return a1;
}
