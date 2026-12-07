/*
 * XREFs of ?RmpCpuSetManagerAcquireCpuSets@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@KPEAPEAU_RM_CPU_SET_ALLOCATION@@@Z
 * Callers:
 *     ?RmpGameModeAcquireCpuSetAllocation@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmSrvCpuSetManagerAcquireCpuSets@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@PEA_KPEAU_WNF_STATE_NAME@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?RmpCpuSetManagerApplyAllPolicyChanges@@YAXPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpCpuSetManagerCheckRequestSatisfiability@@YAJPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@K@Z
 *     ?RmpCpuSetManagerInitializeAllocation@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@PEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerPublishAllocationState@@YAJPEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerRankCpuSets@@YAJPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@PEAPEAU_RM_CPU_SET_SCORE@@PEAK@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableAddObject@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_HEADER@@@Z
 *     __security_check_cookie
 *     memset_0
 *     RmpWnfCreateStateNameForClient
 *     RmpWnfGetPublisherSid
 */

__int64 __fastcall RmpCpuSetManagerAcquireCpuSets(
        _RTL_SRWLOCK **a1,
        struct _RM_CPU_SET_REQUEST_INFORMATION *a2,
        char a3,
        struct _RM_CPU_SET_ALLOCATION **a4)
{
  struct _RM_CPU_SET_MANAGER *v7; // rbp
  int PublisherSid; // ebx
  struct _RM_CPU_SET_ALLOCATION *Heap; // rax
  struct _RM_CPU_SET_ALLOCATION *v10; // rdi
  unsigned int v11; // r8d
  struct _RM_CPU_SET_SCORE *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // ecx
  struct _RM_CPU_SET_CLIENT_CONTEXT **v16; // rdx
  struct _RM_CPU_SET_CLIENT_CONTEXT *v17; // rax
  unsigned int v19; // [rsp+20h] [rbp-98h] BYREF
  struct _RM_CPU_SET_SCORE *v20; // [rsp+28h] [rbp-90h] BYREF
  _BYTE DestinationSid[80]; // [rsp+30h] [rbp-88h] BYREF

  v19 = 0;
  v20 = 0LL;
  v7 = (struct _RM_CPU_SET_MANAGER *)*a1;
  if ( (unsigned int)(*(_DWORD *)a2 - 1) > 0x1FF )
  {
    PublisherSid = -1073741584;
  }
  else
  {
    if ( (*((_DWORD *)a2 + 1) & 0xFFFFFFFD) != 0 )
    {
      return (unsigned int)-1073741584;
    }
    PublisherSid = RmpCpuSetManagerCheckRequestSatisfiability((struct _RM_CPU_SET_MANAGER *)*a1, a2, a3);
    if ( PublisherSid < 0 )
    {
      return (unsigned int)PublisherSid;
    }
    PublisherSid = RmpCpuSetManagerRankCpuSets(v7, a2, &v20, &v19);
    if ( PublisherSid >= 0 )
    {
      Heap = (struct _RM_CPU_SET_ALLOCATION *)HampAllocateHeap(0x170uLL);
      v10 = Heap;
      if ( Heap )
      {
        RmpCpuSetManagerInitializeAllocation(v7, a2, Heap);
        memset_0(DestinationSid, 0, 0x44uLL);
        PublisherSid = RmpWnfGetPublisherSid(DestinationSid);
        if ( PublisherSid < 0
          || (PublisherSid = RmpWnfCreateStateNameForClient(DestinationSid, 0x808u, 0, (_WNF_STATE_NAME *)v10 + 12),
              PublisherSid < 0) )
        {
          RmpObjectRelease((char *)v10);
        }
        else
        {
          v11 = 0;
          if ( *((_DWORD *)v10 + 90) < *(_DWORD *)a2 )
          {
            v12 = v20;
            do
            {
              v13 = v11++;
              v13 *= 2LL;
              v14 = *((unsigned int *)v12 + 2 * v13);
              v15 = *((_DWORD *)v12 + 2 * v13 + 1);
              *((_QWORD *)v7 + v14 + 43) &= ~(1LL << v15);
              *((_DWORD *)v7 + 353) |= 1u;
              --*((_DWORD *)v7 + 350);
              *((_QWORD *)v10 + v14 + 13) |= 1LL << v15;
              ++*((_DWORD *)v10 + 90);
            }
            while ( *((_DWORD *)v10 + 90) < *(_DWORD *)a2 );
          }
          RmpObjectTableAddObject(*a1 + 3, v10);
          *((_QWORD *)v10 + 7) = a1;
          v16 = (struct _RM_CPU_SET_CLIENT_CONTEXT **)a1[4];
          v17 = (struct _RM_CPU_SET_ALLOCATION *)((char *)v10 + 64);
          if ( *v16 != (struct _RM_CPU_SET_CLIENT_CONTEXT *)(a1 + 3) )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v17 = a1 + 3;
          *((_QWORD *)v10 + 9) = v16;
          *v16 = v17;
          a1[4] = (_RTL_SRWLOCK *)v17;
          if ( _InterlockedIncrement64((volatile signed __int64 *)v10 + 2) <= 1 )
          {
            __fastfail(0xEu);
          }
          RmpCpuSetManagerApplyAllPolicyChanges(v7);
          RmpCpuSetManagerPublishAllocationState(v10);
          PublisherSid = 0;
          *a4 = v10;
        }
      }
      else
      {
        PublisherSid = -1073741801;
      }
    }
  }
  if ( v20 )
  {
    HampFreeHeap(v20);
  }
  return (unsigned int)PublisherSid;
}
