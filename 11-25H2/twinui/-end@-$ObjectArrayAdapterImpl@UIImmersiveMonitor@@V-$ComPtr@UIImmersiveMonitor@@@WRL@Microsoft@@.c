/*
 * XREFs of ?end@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x180090764
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___ @ 0x1802CFA9C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___ @ 0x1802CFBA0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a___ @ 0x1802CFCA4 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a___.c)
 * Callees:
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800231B0 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int *__fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::end(
        _DWORD *a1,
        unsigned int *a2)
{
  void **v3; // rdi
  CEnumerableObjectCollection *v4; // rsi
  __int64 (__fastcall *v5)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rbp
  void *v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = a1[2];
  v3 = (void **)(a2 + 2);
  *((_QWORD *)a2 + 1) = 0LL;
  for ( *((_QWORD *)a2 + 2) = a1; *a2 < a1[2]; a1 = (_DWORD *)*((_QWORD *)a2 + 2) )
  {
    v4 = *(CEnumerableObjectCollection **)a1;
    v5 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(**(_QWORD **)a1 + 32LL);
    v6 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = *a2;
    if ( v5 == CEnumerableObjectCollection::GetAt )
      v8 = CEnumerableObjectCollection::GetAt(v4, v7, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v3);
    else
      v8 = v5(v4, v7, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v3);
    if ( v8 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v8);
    ++*a2;
  }
  return a2;
}
