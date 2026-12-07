/*
 * XREFs of ProcessorCopyData
 * Callers:
 *     AcpiIrqLibSetupSciInterrupt
 *     IrqArbBootAllocation
 *     IrqArbCommitAllocation
 *     IrqArbpPrepareForTestOrConflict
 * Callees:
 *     ProcessorpClearData
 *     ProcessorpInsertAssignment
 */

__int64 __fastcall ProcessorCopyData(int a1)
{
  __int64 i; // rbx
  struct _RTL_RANGE_LIST *v3; // r8
  struct _RTL_RANGE_LIST *v4; // rdx
  struct _RTL_RANGE_LIST *v5; // rcx
  NTSTATUS v6; // edi
  __int64 j; // rbx
  struct _RTL_RANGE_LIST *v8; // rcx
  __int64 k; // rdi
  struct _RTL_RANGE_LIST *v10; // r14
  struct _RTL_RANGE_LIST *v11; // rcx
  _WORD *UserData; // rbx
  __int64 v13; // r14
  _OWORD *Pool2; // rax
  _OWORD *v15; // rdx
  struct _RANGE_LIST_ITERATOR v17; // [rsp+20h] [rbp-40h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-20h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+98h] [rbp+38h] BYREF
  PRTL_RANGE v20; // [rsp+A0h] [rbp+40h] BYREF
  PRTL_RANGE Range; // [rsp+A8h] [rbp+48h] BYREF

  Range = 0LL;
  v20 = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  ProcNumber = 0;
  memset(&v17, 0, sizeof(v17));
  ProcessorpClearData(a1);
  for ( i = 0LL; (unsigned int)i < ProcessorInstanceCount; i = (unsigned int)(i + 1) )
  {
    v3 = (struct _RTL_RANGE_LIST *)*((_QWORD *)ProcessorByNtNumber + i);
    if ( v3 )
    {
      v4 = v3 + 1;
      v5 = (struct _RTL_RANGE_LIST *)*((_QWORD *)ProcessorByNtNumber + i);
      if ( a1 )
      {
        v5 = v3 + 1;
        v4 = (struct _RTL_RANGE_LIST *)*((_QWORD *)ProcessorByNtNumber + i);
      }
      v6 = RtlCopyRangeList(v5, v4);
      if ( v6 < 0 )
      {
LABEL_34:
        ProcessorpClearData(a1);
        return (unsigned int)v6;
      }
    }
  }
  for ( j = 0LL; (unsigned int)j < ProcessorInstanceCount; j = (unsigned int)(j + 1) )
  {
    v8 = (struct _RTL_RANGE_LIST *)*((_QWORD *)ProcessorByNtNumber + j);
    if ( v8 )
    {
      if ( a1 )
      {
        ++v8;
      }
      RtlGetFirstRange(v8, &v17, &v20);
      while ( v20 )
      {
        v20->UserData = 0LL;
        RtlGetNextRange(&v17, &v20, 1u);
      }
    }
  }
  for ( k = 0LL; (unsigned int)k < ProcessorInstanceCount; k = (unsigned int)(k + 1) )
  {
    v10 = (struct _RTL_RANGE_LIST *)*((_QWORD *)ProcessorByNtNumber + k);
    if ( v10 )
    {
      v11 = v10 + 1;
      if ( a1 )
      {
        v11 = (struct _RTL_RANGE_LIST *)*((_QWORD *)ProcessorByNtNumber + k);
      }
      RtlGetFirstRange(v11, &Iterator, &Range);
      if ( a1 )
      {
        ++v10;
      }
      RtlGetFirstRange(v10, &v17, &v20);
      while ( Range )
      {
        UserData = Range->UserData;
        if ( UserData )
        {
          v13 = *(_QWORD *)UserData;
          KeGetProcessorNumberFromIndex(k, &ProcNumber);
          if ( UserData[4] == ProcNumber.Group && ((1LL << ProcNumber.Number) & (v13 ^ (v13 - 1)) & v13) != 0 )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'IpcA');
            if ( !Pool2 )
            {
              v6 = STATUS_INSUFFICIENT_RESOURCES;
              goto LABEL_34;
            }
            v15 = Range->UserData;
            *Pool2 = *v15;
            Pool2[1] = v15[1];
            ProcessorpInsertAssignment(Range->Owner, Pool2, a1);
          }
        }
        RtlGetNextRange(&Iterator, &Range, 1u);
        RtlGetNextRange(&v17, &v20, 1u);
      }
    }
  }
  return 0;
}
