/*
 * XREFs of ??$find@X@?$_HashTable@U_RM_PSM_HOST_INFO@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@U?$hash@U_RM_PSM_HOST_INFO@@@3@U?$equal_to@U_RM_PSM_HOST_INFO@@@3@V?$allocator@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@3@$0A@@utl@@QEAA?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@utl@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@2@@1@AEBU_RM_PSM_HOST_INFO@@@Z
 * Callers:
 *     ?AddCommitMemoryWnfStates@ResourceManager@ExecutionModel@@QEAAJKPEAT_RM_SID@@PEAT_LARGE_INTEGER@@1@Z
 * Callees:
 *     ??R?$equal_to@U_RM_PSM_HOST_INFO@@@utl@@QEBA_NAEBU_RM_PSM_HOST_INFO@@0@Z
 *     ??R?$hash@U_RM_PSM_HOST_INFO@@@utl@@QEBA_KAEBU_RM_PSM_HOST_INFO@@@Z
 */

__int64 *__fastcall utl::_HashTable<_RM_PSM_HOST_INFO,utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>,utl::hash<_RM_PSM_HOST_INFO>,utl::equal_to<_RM_PSM_HOST_INFO>,utl::allocator<utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>>,0>::find<void>(
        __int64 a1,
        __int64 *a2,
        const wchar_t *a3)
{
  unsigned __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 *result; // rax
  __int64 v10; // r15

  if ( *(_QWORD *)(a1 + 16) )
  {
    v6 = utl::hash<_RM_PSM_HOST_INFO>::operator()(a1, (unsigned __int64)a3);
    v7 = *(_QWORD *)(a1 + 16);
    v8 = *(_QWORD *)(v7 + 16 * (v6 & ((8LL << *(_BYTE *)(a1 + 32)) - 1)));
    if ( v8 )
    {
      v10 = **(_QWORD **)(v7 + 16 * (v6 & ((8LL << *(_BYTE *)(a1 + 32)) - 1)) + 8);
      while ( v8 != v10 )
      {
        if ( *(_QWORD *)(v8 + 16) >= v6 )
        {
          if ( *(_QWORD *)(v8 + 16) > v6 )
          {
            break;
          }
          if ( utl::equal_to<_RM_PSM_HOST_INFO>::operator()(v7, a3, (const wchar_t *)(v8 + 24)) )
          {
            goto LABEL_4;
          }
        }
        v8 = *(_QWORD *)v8;
      }
    }
  }
  v8 = a1;
LABEL_4:
  result = a2;
  *a2 = v8;
  return result;
}
