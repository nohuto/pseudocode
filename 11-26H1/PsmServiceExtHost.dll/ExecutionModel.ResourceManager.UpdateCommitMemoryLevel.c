/*
 * XREFs of ?UpdateCommitMemoryLevel@ResourceManager@ExecutionModel@@UEAAJPEAU_RM_ACTIVITY_HOST@@W4_RM_COMMIT_LEVEL@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$equal_to@U_RM_PSM_HOST_INFO@@@utl@@QEBA_NAEBU_RM_PSM_HOST_INFO@@0@Z
 *     ??R?$hash@U_RM_PSM_HOST_INFO@@@utl@@QEBA_KAEBU_RM_PSM_HOST_INFO@@@Z
 */

NTSTATUS __fastcall ExecutionModel::ResourceManager::UpdateCommitMemoryLevel(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  const wchar_t *v7; // r15
  unsigned __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 *v10; // rbx
  NTSTATUS result; // eax
  __int64 *v12; // r12
  WNF_STATE_NAME v13; // rcx
  unsigned __int64 Buffer; // [rsp+30h] [rbp-28h] BYREF

  Buffer = 0LL;
  if ( a3 != a4 )
  {
    v7 = (const wchar_t *)(a2 + 80);
    if ( *(_QWORD *)(a1 + 184) )
    {
      v8 = utl::hash<_RM_PSM_HOST_INFO>::operator()(a1, a2 + 80);
      v9 = *(_QWORD *)(a1 + 184);
      v10 = *(__int64 **)(v9 + 16 * (v8 & ((8LL << *(_BYTE *)(a1 + 200)) - 1)));
      if ( v10 )
      {
        v12 = **(__int64 ***)(v9 + 16 * (v8 & ((8LL << *(_BYTE *)(a1 + 200)) - 1)) + 8);
        while ( v10 != v12 )
        {
          if ( v10[2] >= v8 )
          {
            if ( v10[2] > v8 )
            {
              return 0;
            }
            if ( utl::equal_to<_RM_PSM_HOST_INFO>::operator()(v9, v7, (const wchar_t *)v10 + 12) )
            {
              if ( v10 == (__int64 *)(a1 + 168) )
              {
                return 0;
              }
              v13.Value = v10[72];
              Buffer = __PAIR64__(a4, a3);
              result = RtlPublishWnfStateData(v13, 0LL, &Buffer, 8u, 0LL);
              if ( result >= 0 )
              {
                return 0;
              }
              return result;
            }
          }
          v10 = (__int64 *)*v10;
        }
      }
    }
  }
  return 0;
}
