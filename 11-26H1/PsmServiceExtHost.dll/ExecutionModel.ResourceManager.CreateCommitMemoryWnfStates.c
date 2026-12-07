/*
 * XREFs of ?CreateCommitMemoryWnfStates@ResourceManager@ExecutionModel@@SAJPEAT_RM_SID@@PEAU_WNF_STATE_NAME@@1@Z
 * Callers:
 *     ?AddCommitMemoryWnfStates@ResourceManager@ExecutionModel@@QEAAJKPEAT_RM_SID@@PEAT_LARGE_INTEGER@@1@Z
 * Callees:
 *     ?RmpUtilCreateWnfStateNameForApplicationClient@@YAJPEAT_RM_SID@@KPEAU_WNF_STATE_NAME@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall ExecutionModel::ResourceManager::CreateCommitMemoryWnfStates(
        union _RM_SID *a1,
        struct _WNF_STATE_NAME *a2,
        struct _WNF_STATE_NAME *a3)
{
  NTSTATUS v6; // eax
  signed __int32 v7; // eax
  unsigned int v8; // ebx
  WNF_STATE_NAME StateName; // [rsp+20h] [rbp-20h] BYREF
  WNF_STATE_NAME v11; // [rsp+28h] [rbp-18h] BYREF

  StateName.Value = 0LL;
  v11.Value = 0LL;
  v6 = RmpUtilCreateWnfStateNameForApplicationClient(a1, 8u, &StateName);
  if ( v6 < 0 || (v6 = RmpUtilCreateWnfStateNameForApplicationClient(a1, 0x18u, &v11), v6 < 0) )
  {
    v7 = RtlNtStatusToDosError(v6);
    v8 = v7;
    if ( v7 > 0 )
    {
      v8 = (unsigned __int16)v7 | 0x80070000;
    }
  }
  else
  {
    v8 = 0;
    a2->Value = StateName.Value;
    a3->Value = v11.Value;
    StateName.Value = 0LL;
    v11.Value = 0LL;
  }
  if ( StateName.Value )
  {
    NtDeleteWnfStateName(&StateName);
  }
  if ( v11.Value )
  {
    NtDeleteWnfStateName(&v11);
  }
  return v8;
}
