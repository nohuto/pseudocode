/*
 * XREFs of ??0?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x180176290
 * Callers:
 *     TipInitializeGlobals @ 0x1800F5B60 (TipInitializeGlobals.c)
 * Callees:
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z @ 0x180176420 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z.c)
 */

__int64 __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::DurableTestManager<tip2::details::TipRegistryStorage>(
        __int64 a1,
        __int64 a2,
        bool a3)
{
  __int64 v4; // rsi

  v4 = a1 + 8;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_OWORD *)(a1 + 60) = 0LL;
  *(_QWORD *)(a1 + 80) = a1 + 32;
  tip2::details::PersistedRegistryKeyPath::PersistedRegistryKeyPath(
    (tip2::details::PersistedRegistryKeyPath *)(a1 + 88),
    L"TestResults",
    a3);
  if ( a2 )
    *(_QWORD *)(a2 + 16) = v4;
  return a1;
}
