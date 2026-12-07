/*
 * XREFs of PnpiUpdateForceActiveBothInterrupts
 * Callers:
 *     PnpiBiosExtendedIrqToIoDescriptor
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     ACPIRegLocalCopyString
 *     AMLIFreeDataBuffs
 *     AMLIGetNSObjectNameSegment
 *     OSCreateHandle
 *     OSWriteRegValue
 *     PnpiCleanupForceActiveBothInterrupts
 */

__int64 __fastcall PnpiUpdateForceActiveBothInterrupts(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rcx
  PVOID v4; // rdi
  ULONG_PTR BugCheckParameter4; // rsi
  __int64 *v6; // rcx
  unsigned int *v7; // rsi
  __int64 v8; // rax
  PVOID Pool2; // rax
  unsigned int i; // edx
  __int64 v11; // r8
  __int64 v12; // rax
  unsigned int Data; // [rsp+38h] [rbp-69h] BYREF
  PVOID P; // [rsp+40h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-59h] BYREF
  __int128 v16; // [rsp+58h] [rbp-49h] BYREF
  __int128 v17; // [rsp+68h] [rbp-39h] BYREF
  __int128 v18; // [rsp+78h] [rbp-29h]
  __int128 v19; // [rsp+88h] [rbp-19h]
  char SourceString[8]; // [rsp+98h] [rbp-9h] BYREF

  Handle = 0LL;
  result = 0LL;
  P = 0LL;
  Data = 0;
  if ( *(_DWORD *)(a1 + 704) != -1 )
  {
    return result;
  }
  if ( !gAcpiHonorBiosPolarities )
  {
LABEL_38:
    *(_DWORD *)(a1 + 704) = 0;
    return result;
  }
  v3 = *(__int64 **)(a1 + 760);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v16 = INTERRUPT_DSM_GUID;
  result = ACPIAmliEvaluateDsm(v3, (__int64)&v16, 0, 0, &v17, &P);
  Data = result;
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -1073741772 )
    {
      result = 0LL;
      *(_DWORD *)(a1 + 704) = 0;
      Data = 0;
    }
    goto LABEL_6;
  }
  v4 = P;
  if ( *((_WORD *)P + 1) != 3 || !*((_DWORD *)P + 6) )
  {
    BugCheckParameter4 = 1LL;
    goto LABEL_41;
  }
  BugCheckParameter4 = 2LL;
  if ( (**((_BYTE **)P + 4) & 2) == 0 )
  {
    *(_DWORD *)(a1 + 704) = 0;
LABEL_17:
    Data = 0;
    goto LABEL_18;
  }
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  AMLIFreeDataBuffs((__int64)P);
  ExFreePoolWithTag(v4, 'RpcA');
  v6 = *(__int64 **)(a1 + 760);
  P = 0LL;
  v16 = INTERRUPT_DSM_GUID;
  result = ACPIAmliEvaluateDsm(v6, (__int64)&v16, 0, 1u, &v17, &P);
  Data = result;
  if ( (int)result < 0 )
  {
LABEL_6:
    v4 = P;
    goto LABEL_7;
  }
  v4 = P;
  if ( *((_WORD *)P + 1) != 4 )
  {
LABEL_41:
    Data = -1073741823;
LABEL_42:
    KeBugCheckEx(0xA5u, 0x1000CuLL, 0LL, 1uLL, BugCheckParameter4);
  }
  v7 = (unsigned int *)*((_QWORD *)P + 4);
  v8 = *v7;
  if ( (unsigned int)v8 > 0x3FFFFFFF )
  {
    BugCheckParameter4 = 3LL;
    goto LABEL_41;
  }
  *(_DWORD *)(a1 + 704) = v8;
  if ( !(_DWORD)v8
    || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v8, 'DpcA'), (*(_QWORD *)(a1 + 696) = Pool2) != 0LL) )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(a1 + 704) )
      {
        goto LABEL_17;
      }
      v11 = i;
      v12 = 5LL * i;
      if ( HIWORD(v7[10 * i + 2]) != 1 || *(_QWORD *)&v7[10 * i + 6] > 0xFFFFFFFFuLL )
      {
        break;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 696) + 4 * v11) = v7[2 * v12 + 6];
    }
    BugCheckParameter4 = 4LL;
    goto LABEL_41;
  }
  Data = -1073741823;
LABEL_18:
  AMLIFreeDataBuffs((__int64)v4);
  result = Data;
LABEL_7:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'RpcA');
    result = Data;
  }
  if ( (int)result < 0 )
  {
    PnpiCleanupForceActiveBothInterrupts(a1);
    if ( (AcpiOverrideAttributes & 0x10000) != 0 )
    {
      if ( (int)OSCreateHandle(
                  "\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\DSMFailures",
                  0LL,
                  &Handle) < 0 )
      {
        BugCheckParameter4 = 10LL;
        goto LABEL_42;
      }
      LODWORD(P) = AMLIGetNSObjectNameSegment(*(_QWORD *)(a1 + 760));
      ACPIRegLocalCopyString((__int64)SourceString, (__int64)&P, 4u);
      if ( !SourceString[0] )
      {
        BugCheckParameter4 = 11LL;
        goto LABEL_42;
      }
      if ( (int)OSWriteRegValue(SourceString, Handle, &Data, 4u) < 0 )
      {
        BugCheckParameter4 = 12LL;
        goto LABEL_42;
      }
      ZwClose(Handle);
    }
    result = 0LL;
    goto LABEL_38;
  }
  return result;
}
