/*
 * XREFs of EtwTraceCpuPartitionAffinityViolation
 * Callers:
 *     KiCpuPartitionCheckAffinitization
 * Callees:
 *     EtwEventEnabled
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall EtwTraceCpuPartitionAffinityViolation(int a1, __int64 a2, unsigned __int16 *a3)
{
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  char *Pool2; // rax
  char *v7; // rdi
  unsigned __int16 v8; // r8
  char *v9; // rcx
  unsigned __int16 v10; // ax
  struct _EVENT_DATA_DESCRIPTOR::$535316677C6A15A6ECBA40D88E1D787B::$AE424CE1AA1E88F41D16EB4A36C24CA2 *p_Type; // rdx
  char *v12; // rax
  int v13; // [rsp+40h] [rbp-28h] BYREF
  int v14; // [rsp+70h] [rbp+8h] BYREF
  __int16 v15; // [rsp+88h] [rbp+20h] BYREF

  v14 = a1;
  v15 = 0;
  v13 = 0;
  if ( EtwCpuPartitionProvRegHandle
    && EtwEventEnabled(EtwCpuPartitionProvRegHandle, &CPU_STARVATION_EVENT_SINGLE_DPC_SOFT_TIMEOUT) )
  {
    UserData = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 32LL * *a3 + 48, 'twtE');
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * *a3, 'twtE');
    v7 = Pool2;
    if ( UserData )
    {
      if ( Pool2 )
      {
        *(_QWORD *)&UserData->Size = 4LL;
        UserData->Ptr = (ULONGLONG)&v14;
        v8 = 0;
        v13 = *(_DWORD *)(a2 + 1296);
        v9 = (char *)&UserData[3];
        UserData[1].Ptr = (ULONGLONG)&v13;
        *(_QWORD *)&UserData[1].Size = 4LL;
        v10 = *a3;
        if ( *a3 )
        {
          p_Type = (struct _EVENT_DATA_DESCRIPTOR::$535316677C6A15A6ECBA40D88E1D787B::$AE424CE1AA1E88F41D16EB4A36C24CA2 *)&UserData[4].Type;
          do
          {
            if ( v8 < v10 && *(_QWORD *)&a3[4 * v8 + 4] )
            {
              v12 = &v7[2 * v8];
              *(_WORD *)v12 = v8;
              *(_QWORD *)v9 = v12;
              *(_QWORD *)&p_Type[-5].Type = 2LL;
              *(_QWORD *)&p_Type[-3].Type = &a3[4 * v8 + 4];
              v9 += 32;
              *(_QWORD *)&p_Type[-1].Type = 8LL;
              p_Type += 8;
              ++v15;
            }
            v10 = *a3;
            ++v8;
          }
          while ( v8 < *a3 );
        }
        UserData[2].Ptr = (ULONGLONG)&v15;
        *(_QWORD *)&UserData[2].Size = 2LL;
        EtwWriteEx(
          EtwCpuPartitionProvRegHandle,
          &CPU_STARVATION_EVENT_SINGLE_DPC_SOFT_TIMEOUT,
          0LL,
          0,
          0LL,
          0LL,
          (v9 - (char *)UserData) >> 4,
          UserData);
      }
      ExFreePoolWithTag(UserData, 0);
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
  }
}
