/*
 * XREFs of PsCreatePartition
 * Callers:
 *     MiInitializePartitionSpecialPurposeMemory
 *     NtCreatePartition
 *     PspInitializeSystemPartitionPhase0
 * Callees:
 *     ObCloseHandle
 *     PsDereferencePartition
 *     PspAllocatePartition
 *     PsReferencePartitionByHandle
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PsCreatePartition(
        ULONG_PTR a1,
        HANDLE *a2,
        int a3,
        __int64 a4,
        KPROCESSOR_MODE PreviousMode,
        int a6)
{
  __int64 v10; // rcx
  int v11; // edi
  __int64 v12; // r8
  HANDLE *p_Handle; // r14
  HANDLE Handle; // [rsp+48h] [rbp-40h] BYREF
  PVOID *v16; // [rsp+50h] [rbp-38h] BYREF
  __int64 v17[3]; // [rsp+58h] [rbp-30h] BYREF

  v16 = 0LL;
  Handle = 0LL;
  v17[0] = 0LL;
  if ( !PreviousMode )
  {
    goto LABEL_21;
  }
  v10 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
  {
    v10 = (__int64)a2;
  }
  *(_QWORD *)v10 = *(_QWORD *)v10;
  if ( a6 )
  {
    v11 = -1073741811;
  }
  else
  {
LABEL_21:
    if ( SeSinglePrivilegeCheck(SeLockMemoryPrivilege, PreviousMode) )
    {
      if ( !a1 || (LOBYTE(v12) = PreviousMode, v11 = PsReferencePartitionByHandle(a1, 2LL, v12, 'pCsP', v17), v11 >= 0) )
      {
        p_Handle = &Handle;
        if ( (a6 & 1) != 0 )
        {
          p_Handle = 0LL;
        }
        v11 = PspAllocatePartition(a4, a3, PreviousMode, v17[0], a6, &v16, (__int64)p_Handle);
        if ( v11 >= 0 )
        {
          if ( p_Handle )
          {
            PsDereferencePartition((__int64)v16);
            *a2 = Handle;
          }
          else
          {
            PspSystemPartition = v16;
          }
        }
      }
    }
    else
    {
      v11 = -1073741727;
    }
  }
  if ( v17[0] )
  {
    PsDereferencePartition(v17[0]);
  }
  return (unsigned int)v11;
}
