/*
 * XREFs of ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18007DA10
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ?find@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1802B178C (-find@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGuid@@V.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  char *v5; // rbx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  char v8; // [rsp+50h] [rbp+18h] BYREF

  if ( !*((_BYTE *)a2 + 289) )
  {
    _o_terminate(this);
    __debugbreak();
    goto LABEL_8;
  }
  if ( *((_BYTE *)a2 + 290) < 2u )
  {
    v2 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144);
    if ( !_Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144)) )
    {
      if ( *((_DWORD *)v2 + 19) != 0x7FFFFFFF )
      {
        v5 = (char *)this + 16 * (*((_BYTE *)a2 + 697) & 4 | 0x11LL);
        v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
        LOBYTE(v5) = *(_QWORD *)std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::find(
                                  v5,
                                  &v8,
                                  &v7) != *((_QWORD *)v5 + 1);
        _Mtx_unlock(v2);
        return (char)v5;
      }
LABEL_9:
      *((_DWORD *)v2 + 19) = 2147483646;
      std::_Throw_Cpp_error(6);
      __debugbreak();
      JUMPOUT(0x18007DB1BLL);
    }
LABEL_8:
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_9;
  }
  return 0;
}
