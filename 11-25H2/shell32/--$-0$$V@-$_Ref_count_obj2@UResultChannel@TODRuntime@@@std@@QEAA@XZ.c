/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@UResultChannel@TODRuntime@@@std@@QEAA@XZ @ 0x18059AD88
 * Callers:
 *     ??0TODRuntime@@QEAA@V?$shared_ptr@VITODConfigurationStore@@@std@@@Z @ 0x18059B7A8 (--0TODRuntime@@QEAA@V-$shared_ptr@VITODConfigurationStore@@@std@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj2<TODRuntime::ResultChannel>::_Ref_count_obj2<TODRuntime::ResultChannel>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<TODRuntime::ResultChannel>::`vftable';
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 16), 0, 0);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_BYTE *)(a1 + 96) = 0;
  *(_BYTE *)(a1 + 160) = 0;
  return a1;
}
