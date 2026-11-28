/*
 * XREFs of ?GetScenarioTriggerThrottledKeywords@ScenarioManager@Diagnostics@Microsoft@@QEAA_KAEBU_GUID@@@Z @ 0x180112724
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180063B4C (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008FE40 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetScenarioTriggerThrottledKeywords(
        Microsoft::Diagnostics::ScenarioManager *this,
        struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // r8
  _QWORD *v7; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v2 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 808);
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioManager *)((char *)this + 808));
  v13 = 0LL;
  v12 = 0LL;
  SpookyHash::Hash128((char *)a2, 0x10uLL, &v12, &v13);
  v5 = *((_QWORD *)this + 108);
  v6 = (_QWORD *)*((_QWORD *)this + 106);
  v7 = *(_QWORD **)(v5 + 16 * (v12 & *((_QWORD *)this + 111)) + 8);
  if ( v7 == v6 )
  {
LABEL_2:
    v7 = 0LL;
  }
  else
  {
    v10 = *(_QWORD **)(v5 + 16 * (v12 & *((_QWORD *)this + 111)));
    while ( 1 )
    {
      v11 = *(_QWORD *)&a2->Data1 - v7[2];
      if ( *(_QWORD *)&a2->Data1 == v7[2] )
        v11 = *(_QWORD *)a2->Data4 - v7[3];
      if ( !v11 )
        break;
      if ( v7 == v10 )
        goto LABEL_2;
      v7 = (_QWORD *)v7[1];
    }
  }
  if ( v7 && v7 != v6 )
  {
    v9 = v7[4];
    _Mtx_unlock(v2);
    return v9;
  }
  else
  {
    _Mtx_unlock(v2);
    return 0LL;
  }
}
