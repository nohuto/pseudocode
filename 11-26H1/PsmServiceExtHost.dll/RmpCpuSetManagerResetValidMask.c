/*
 * XREFs of ?RmpCpuSetManagerResetValidMask@@YAJPEAU_RM_CPU_SET_MANAGER@@@Z
 * Callers:
 *     ?RmpCpuSetManagerAllocateState@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpCpuSetManagerAudioCpuWnfCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperArray@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperArray@$07@@@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?RmpCpuSetManagerApplyAllPolicyChanges@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerGetCpuSetInformation@@YAJPEAPEAU_SYSTEM_CPU_SET_INFORMATION@@PEAK@Z
 *     ?RmpCpuSetManagerGetSystemReserveTarget@@YAKPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerInvalidateAllocation@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerSweepInvalidAllocations@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableEnumerationBegin@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationEnd@@YAXPEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpObjectTableEnumerationGetNext@@YAPEAU_RM_OBJECT_HEADER@@PEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 *     ?RmpSystemSetProcessAllowedCpuSets@@YAJPEAXPEA_K@Z
 *     ?RmpSystemSetProcessDefaultCpuSets@@YAJPEAXPEA_K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsNotifyGameModeExtensionRecipientsPresentPresent
 *     memset_0
 */

__int64 __fastcall RmpCpuSetManagerResetValidMask(struct _RM_CPU_SET_MANAGER *a1)
{
  int CpuSetInformation; // eax
  struct _SYSTEM_CPU_SET_INFORMATION *v3; // r15
  unsigned int v4; // ebx
  unsigned int v5; // r10d
  __int64 i; // r8
  int v7; // eax
  __int64 v8; // rbx
  char *v9; // rdx
  signed __int64 v10; // r13
  char *v11; // r12
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rsi
  __int64 v15; // r14
  __int64 v16; // rax
  ULONG_PTR v17; // r14
  ULONG v18; // eax
  ULONG_PTR v19; // rsi
  ULONG_PTR v20; // rsi
  BOOLEAN v21; // al
  HANDLE CurrentProcess; // rax
  HANDLE v23; // rax
  unsigned int SystemReserveTarget; // esi
  struct _RM_CPU_SET_ALLOCATION *Next; // rax
  char *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned int v31[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _SYSTEM_CPU_SET_INFORMATION *v32; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v33[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v34[32]; // [rsp+60h] [rbp-A0h] BYREF

  v31[0] = 0;
  v32 = 0LL;
  CpuSetInformation = RmpCpuSetManagerGetCpuSetInformation(&v32, v31);
  v3 = v32;
  v4 = CpuSetInformation;
  if ( CpuSetInformation >= 0 )
  {
    memset_0(v34, 0, sizeof(v34));
    v5 = v31[0];
    for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(*(DWORD *)((char *)&v3->Size + i) + i) )
    {
      if ( *(CPU_SET_INFORMATION_TYPE *)((char *)&v3->Type + i) == CpuSetInformation )
      {
        v7 = *(DWORD *)((char *)&v3->CpuSet.Id + i);
        if ( v7 != *((_DWORD *)a1 + 348) )
        {
          v34[(unsigned __int64)(unsigned int)(v7 - 256) >> 16] |= 1LL << v7;
        }
      }
    }
    LOBYTE(v3) = 0;
    v8 = 0LL;
    v9 = (char *)a1 + 88;
    *(_QWORD *)v31 = 32LL;
    v10 = (char *)v34 - (char *)a1;
    v11 = (char *)a1 + 88;
    v12 = 32LL;
    do
    {
      v13 = *(_QWORD *)&v9[v8 + 512];
      v14 = *(_QWORD *)&v9[v8 - 88 + v10];
      v15 = *(_QWORD *)&v9[v8];
      v16 = v14 & ~v13;
      *(_QWORD *)&v33[0] = v13;
      *(_QWORD *)&v9[v8 - 88 + v10] = v16;
      if ( v16 != v15 )
      {
        v17 = v14 & ~(v13 | v15);
        if ( v17 )
        {
          v18 = RtlNumberOfSetBitsUlongPtr(v17);
          *(_QWORD *)&v11[v8] |= v17;
          v9 = (char *)a1 + 88;
          *((_DWORD *)a1 + 349) += v18;
          *(_QWORD *)((char *)a1 + v8 + 344) |= v17;
          *((_DWORD *)a1 + 350) += v18;
          *((_DWORD *)a1 + 353) |= 1u;
          v12 = *(_QWORD *)v31;
          v13 = *(_QWORD *)&v33[0];
        }
        v19 = *(_QWORD *)&v9[v8] & (v13 | ~v14);
        if ( v19 )
        {
          LODWORD(v3) = (unsigned __int8)v3;
          if ( (~*(_QWORD *)&v9[v8 + 256] & v19) != 0 )
          {
            LODWORD(v3) = 1;
          }
          *(_QWORD *)&v11[v8] &= ~v19;
          *((_DWORD *)a1 + 349) -= RtlNumberOfSetBitsUlongPtr(v19);
          v20 = *(_QWORD *)&v11[v8 + 256] & v19;
          if ( v20 )
          {
            *(_QWORD *)((char *)a1 + v8 + 344) &= ~v20;
            *((_DWORD *)a1 + 350) -= RtlNumberOfSetBitsUlongPtr(v20);
          }
          *((_DWORD *)a1 + 353) |= 1u;
          v9 = (char *)a1 + 88;
          v12 = *(_QWORD *)v31;
        }
      }
      v8 += 8LL;
      *(_QWORD *)v31 = --v12;
    }
    while ( v12 );
    v31[0] = (unsigned int)v3;
    v21 = IsNotifyGameModeExtensionRecipientsPresentPresent();
    v3 = v32;
    if ( !v21 )
    {
      CurrentProcess = GetCurrentProcess();
      RmpSystemSetProcessAllowedCpuSets(CurrentProcess, (char *)a1 + 88);
      v23 = GetCurrentProcess();
      RmpSystemSetProcessDefaultCpuSets(v23, (char *)a1 + 88);
    }
    if ( LOBYTE(v31[0]) )
    {
      RmpCpuSetManagerSweepInvalidAllocations((_RTL_SRWLOCK *)a1);
    }
    SystemReserveTarget = RmpCpuSetManagerGetSystemReserveTarget(a1);
    if ( SystemReserveTarget > *((_DWORD *)a1 + 350) )
    {
      memset(v33, 0, sizeof(v33));
      RmpObjectTableEnumerationBegin((_RTL_SRWLOCK *)a1 + 3, (struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v33);
      while ( 1 )
      {
        Next = RmpObjectTableEnumerationGetNext((struct _RM_OBJECT_TABLE_ENUMERATION_CONTEXT *)v33);
        v26 = (char *)Next;
        if ( !Next )
        {
          break;
        }
        RmpCpuSetManagerInvalidateAllocation(a1, Next);
        RmpObjectRelease(v26);
      }
      RmpObjectTableEnumerationEnd((_RTL_SRWLOCK **)v33);
      RmpCpuSetManagerApplyAllPolicyChanges(a1);
    }
    *((_DWORD *)a1 + 352) = SystemReserveTarget;
    *((_DWORD *)a1 + 351) = 1;
    RmpCpuSetManagerApplyAllPolicyChanges(a1);
    v4 = 0;
  }
  if ( v3 )
  {
    HampFreeHeap(v3);
  }
  if ( (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 1LL) )
  {
    WORD4(v33[0]) = 32;
    *(_QWORD *)&v33[0] = (char *)a1 + 88;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperArray<8>>(
      v27,
      byte_1800D33D5,
      v28,
      v29,
      (__int64 *)v33);
  }
  return v4;
}
