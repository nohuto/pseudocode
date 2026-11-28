/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1800230CC
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___ @ 0x1802CFA9C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___ @ 0x1802CFBA0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a___ @ 0x1802CFCA4 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dbf5af84ee9273280f2beec301c4680a___.c)
 * Callees:
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800231B0 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  void **v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 result; // rax
  CEnumerableObjectCollection *v6; // rsi
  void *v7; // rcx
  __int64 (__fastcall *v8)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rbp
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (void **)(a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)a1 + 2);
  result = *(unsigned int *)(v4 + 8);
  if ( *a1 < (unsigned int)result )
  {
    do
    {
      v6 = *(CEnumerableObjectCollection **)v4;
      v7 = *v1;
      v8 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
      if ( *v1 )
      {
        *v1 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      v9 = *a1;
      if ( v8 == CEnumerableObjectCollection::GetAt )
        result = CEnumerableObjectCollection::GetAt(v6, v9, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v1);
      else
        result = v8(v6, v9, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v1);
      if ( (int)result >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (unsigned int)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result,
        v10);
      ++*a1;
      v4 = *((_QWORD *)a1 + 2);
      result = *a1;
    }
    while ( (unsigned int)result < *(_DWORD *)(v4 + 8) );
  }
  return result;
}
