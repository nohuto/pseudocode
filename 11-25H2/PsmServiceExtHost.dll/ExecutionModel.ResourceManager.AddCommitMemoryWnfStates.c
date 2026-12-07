/*
 * XREFs of ?AddCommitMemoryWnfStates@ResourceManager@ExecutionModel@@QEAAJKPEAT_RM_SID@@PEAT_LARGE_INTEGER@@1@Z
 * Callers:
 *     ?RegisterCommitMemoryWnfStates@ResourceManager@ExecutionModel@@QEAAJKPEAXPEAT_LARGE_INTEGER@@1@Z
 * Callees:
 *     ??$_NewNodeConstruct@AEAU_RM_PSM_HOST_INFO@@AEAUCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@?$_HashTable@U_RM_PSM_HOST_INFO@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@U?$hash@U_RM_PSM_HOST_INFO@@@3@U?$equal_to@U_RM_PSM_HOST_INFO@@@3@V?$allocator@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@3@$0A@@utl@@AEAAPEAU?$_HashNode@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@1@AEAU_RM_PSM_HOST_INFO@@AEAUCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??R?$equal_to@U_RM_PSM_HOST_INFO@@@utl@@QEBA_NAEBU_RM_PSM_HOST_INFO@@0@Z
 *     ??R?$hash@U_RM_PSM_HOST_INFO@@@utl@@QEBA_KAEBU_RM_PSM_HOST_INFO@@@Z
 *     ?_FindInsertPos@?$_HashTable@U_RM_PSM_HOST_INFO@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@U?$hash@U_RM_PSM_HOST_INFO@@@3@U?$equal_to@U_RM_PSM_HOST_INFO@@@3@V?$allocator@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@3@$0A@@utl@@AEAA?AU_InsertPosResult@12@AEBU_RM_PSM_HOST_INFO@@@Z
 *     ?_InsertAt@?$_HashTable@U_RM_PSM_HOST_INFO@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@U?$hash@U_RM_PSM_HOST_INFO@@@3@U?$equal_to@U_RM_PSM_HOST_INFO@@@3@V?$allocator@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@3@$0A@@utl@@AEAA?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@utl@@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@2@@2@AEBU_InsertPosResult@12@PEAU?$_HashNode@U?$pair@$$CBU_RM_PSM_HOST_INFO@@UCommitMemoryWnfStates@ResourceManager@ExecutionModel@@@utl@@@2@@Z
 *     ?CreateCommitMemoryWnfStates@ResourceManager@ExecutionModel@@SAJPEAT_RM_SID@@PEAU_WNF_STATE_NAME@@1@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostFindByPsmId@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_HOST_INFO@@PEAPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostPublishCommitLimit@@YAJPEAU_RM_ACTIVITY_HOST@@_KK@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall ExecutionModel::ResourceManager::AddCommitMemoryWnfStates(
        ExecutionModel::ResourceManager *this,
        unsigned int a2,
        union _RM_SID *a3,
        union _LARGE_INTEGER *a4,
        union _LARGE_INTEGER *a5)
{
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  __int64 v14; // rax
  __int64 *v15; // rbx
  __int64 *v16; // rsi
  __int64 v17; // rcx
  char *v18; // rax
  __int64 *v19; // rbx
  unsigned int *v20; // rsi
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  char v25; // [rsp+58h] [rbp-A8h]
  __int128 StateName; // [rsp+60h] [rbp-A0h] BYREF
  __int128 Buffer; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h]
  wchar_t v29[280]; // [rsp+90h] [rbp-70h] BYREF

  P = 0LL;
  v22 = 0LL;
  StateName = 0uLL;
  v28 = 0LL;
  Buffer = 0LL;
  memset_0(v29, 0, 0x228uLL);
  result = (*(__int64 (__fastcall **)(ExecutionModel::ResourceManager *, _QWORD, wchar_t *))(*(_QWORD *)this + 40LL))(
             this,
             a2,
             v29);
  if ( (int)result >= 0 )
  {
    if ( *((_QWORD *)this + 23) )
    {
      v11 = utl::hash<_RM_PSM_HOST_INFO>::operator()(v10, (unsigned __int64)v29);
      LOBYTE(v12) = *((_BYTE *)this + 200);
      v13 = v11;
      v14 = *((_QWORD *)this + 23) + 16 * (v11 & ((8LL << v12) - 1));
      v15 = *(__int64 **)v14;
      if ( *(_QWORD *)v14 )
      {
        v16 = **(__int64 ***)(v14 + 8);
        while ( v15 != v16 )
        {
          if ( v15[2] >= v13 )
          {
            if ( v15[2] > v13 )
            {
              break;
            }
            if ( utl::equal_to<_RM_PSM_HOST_INFO>::operator()(v12, v29, (const wchar_t *)v15 + 12) )
            {
              if ( v15 != (__int64 *)((char *)this + 168) )
              {
                goto LABEL_14;
              }
              break;
            }
          }
          v15 = (__int64 *)*v15;
        }
      }
    }
    result = ExecutionModel::ResourceManager::CreateCommitMemoryWnfStates(
               a3,
               (struct _WNF_STATE_NAME *)&StateName,
               (struct _WNF_STATE_NAME *)&StateName + 1);
    if ( (int)result >= 0 )
    {
      v18 = utl::_HashTable<_RM_PSM_HOST_INFO,utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>,utl::hash<_RM_PSM_HOST_INFO>,utl::equal_to<_RM_PSM_HOST_INFO>,utl::allocator<utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>>,0>::_NewNodeConstruct<_RM_PSM_HOST_INFO &,ExecutionModel::ResourceManager::CommitMemoryWnfStates &>(
              v17,
              v29,
              &StateName);
      v19 = (__int64 *)v18;
      if ( v18 )
      {
        utl::_HashTable<_RM_PSM_HOST_INFO,utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>,utl::hash<_RM_PSM_HOST_INFO>,utl::equal_to<_RM_PSM_HOST_INFO>,utl::allocator<utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>>,0>::_FindInsertPos(
          (__int64)this + 168,
          (__int64)v24,
          (const wchar_t *)v18 + 12);
        if ( !v25 )
        {
          v15 = *utl::_HashTable<_RM_PSM_HOST_INFO,utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>,utl::hash<_RM_PSM_HOST_INFO>,utl::equal_to<_RM_PSM_HOST_INFO>,utl::allocator<utl::pair<_RM_PSM_HOST_INFO const,ExecutionModel::ResourceManager::CommitMemoryWnfStates>>,0>::_InsertAt(
                   (__int64)this + 168,
                   &v23,
                   v24,
                   v19);
          if ( (int)RmpActivityHostFindByPsmId(*((_RTL_SRWLOCK **)this + 16), v29, (struct _RM_ACTIVITY_HOST **)&P) < 0 )
          {
            RtlPublishWnfStateData(*(WNF_STATE_NAME *)((char *)&StateName + 8), 0LL, &Buffer, 0x18u, 0LL);
            HIDWORD(v22) = 1;
            RtlPublishWnfStateData((WNF_STATE_NAME)StateName, 0LL, &v22, 8u, 0LL);
          }
          else
          {
            v20 = (unsigned int *)P;
            HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)P + 8, 0);
            RmpActivityHostPublishCommitLimit((struct _RM_ACTIVITY_HOST *)v20, *((_QWORD *)v20 + 174), 1);
            (*(void (__fastcall **)(ExecutionModel::ResourceManager *, unsigned int *, _QWORD, _QWORD))(*(_QWORD *)this + 32LL))(
              this,
              v20,
              0LL,
              v20[350]);
            HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)(v20 + 16));
            RmpObjectRelease((char *)v20);
          }
LABEL_14:
          a4->QuadPart = v15[72];
          a5->QuadPart = v15[73];
          return 0LL;
        }
        operator delete(v19);
      }
      NtDeleteWnfStateName((PCWNF_STATE_NAME)&StateName);
      NtDeleteWnfStateName((PCWNF_STATE_NAME)&StateName + 1);
      return 2147942414LL;
    }
  }
  return result;
}
