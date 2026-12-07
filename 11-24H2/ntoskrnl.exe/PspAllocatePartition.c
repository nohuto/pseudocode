/*
 * XREFs of PspAllocatePartition
 * Callers:
 *     PsCreatePartition
 * Callees:
 *     __security_check_cookie
 *     ExpPartitionInitialize
 *     ExpPartitionStart
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MmCreatePartition
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     PsDereferencePartition
 *     PspAddPartitionToGlobalList
 *     PspClosePartitionHandle
 *     PspCreatePartitionSystemProcess
 */

__int64 __fastcall PspAllocatePartition(__int64 a1, int a2, char a3, __int64 a4, char a5, PVOID **a6, __int64 a7)
{
  char v8; // r12
  int PartitionSystemProcess; // edi
  PVOID *v10; // rbx
  char v11; // si
  char v12; // r14
  _QWORD *v13; // rcx
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-81h]
  PVOID Object; // [rsp+50h] [rbp-51h] BYREF
  int v18; // [rsp+58h] [rbp-49h]
  __int64 v19; // [rsp+60h] [rbp-41h] BYREF
  __int64 v20; // [rsp+68h] [rbp-39h]
  _OWORD v21[3]; // [rsp+70h] [rbp-31h] BYREF

  v19 = 0LL;
  Object = 0LL;
  v18 = a2;
  v8 = 0;
  v20 = a7;
  memset(v21, 0, sizeof(v21));
  PartitionSystemProcess = ObCreateObjectEx(a3, PsPartitionType, a1, a3, v16, 144, 0, 0, &Object, 0LL);
  if ( PartitionSystemProcess < 0 )
  {
    v10 = (PVOID *)Object;
    goto LABEL_25;
  }
  v10 = (PVOID *)Object;
  v8 = 1;
  memset_0(Object, 0, 0x90uLL);
  v10[5] = (PVOID)2;
  v11 = a5 & 1;
  ObfReferenceObjectWithTag(v10, 'draH');
  v10[6] = (PVOID)1;
  v10[14] = 0LL;
  if ( a4 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a4 + 40)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v10 = (PVOID *)Object;
    *((_QWORD *)Object + 9) = a4;
    if ( v11 )
    {
      goto LABEL_6;
    }
LABEL_18:
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v21);
    PartitionSystemProcess = PspCreatePartitionSystemProcess(v10 + 15, v10 + 16);
    KiUnstackDetachProcess((__int64)v21, 0);
    if ( PartitionSystemProcess < 0 )
    {
      goto LABEL_25;
    }
    v12 = a5 & 2;
    PartitionSystemProcess = ExpPartitionInitialize((__int64)v10);
    if ( PartitionSystemProcess < 0 )
    {
      goto LABEL_25;
    }
    goto LABEL_7;
  }
  if ( !v11 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)PspSystemPartition + 5) <= 1 )
    {
      __fastfail(0xEu);
    }
    v10 = (PVOID *)Object;
    *((_QWORD *)Object + 9) = PspSystemPartition;
    goto LABEL_18;
  }
LABEL_6:
  v12 = 1;
LABEL_7:
  PartitionSystemProcess = MmCreatePartition((__int64 *)v10, v12);
  if ( PartitionSystemProcess < 0 )
  {
    goto LABEL_25;
  }
  PspAddPartitionToGlobalList((__int64)v10);
  if ( v11 )
  {
    *((_DWORD *)v10 + 34) |= 1u;
    *a6 = v10;
    v10 = 0LL;
    goto LABEL_23;
  }
  PartitionSystemProcess = ExpPartitionStart((__int64)v10[2]);
  if ( PartitionSystemProcess >= 0 )
  {
    if ( (a5 & 2) != 0 )
    {
      *((_DWORD *)v10 + 34) |= 1u;
    }
    v8 = 0;
    PartitionSystemProcess = ObInsertObjectEx(v10, 0LL, v18, 0, 0, 0LL, (__int64)&v19);
    if ( PartitionSystemProcess >= 0 )
    {
      v13 = (_QWORD *)v20;
      v14 = v19;
      *a6 = v10;
      *v13 = v14;
LABEL_23:
      PartitionSystemProcess = 0;
    }
  }
LABEL_25:
  if ( v10 )
  {
    if ( v8 )
    {
      ObfDereferenceObject(v10);
    }
    PspClosePartitionHandle(0LL, (__int64)v10, 0LL, 1LL);
    if ( PartitionSystemProcess < 0 )
    {
      PsDereferencePartition((__int64)v10);
    }
  }
  return (unsigned int)PartitionSystemProcess;
}
