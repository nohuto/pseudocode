/*
 * XREFs of IovFreeIrpPrivate
 * Callers:
 *     IoFreeIrp
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CarReportRuleViolationFromNt
 *     ExFreePoolWithTag
 *     IopFreeIrp
 *     ObfDereferenceObjectWithTag
 *     PsReturnProcessNonPagedPoolQuota
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     VfUtilAddressRangeRemoveCheckEmpty
 *     ViErrorReport1
 *     ViIrpDatabaseAcquireLockExclusive
 *     ViIrpDatabaseReleaseLockExclusive
 */

void __fastcall IovFreeIrpPrivate(_BYTE *BugCheckParameter2)
{
  volatile signed __int32 *v2; // rax
  volatile signed __int32 *v3; // rdi
  int v4; // ecx
  int v5; // eax
  bool v6; // zf
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  const void *retaddr; // [rsp+58h] [rbp+0h]
  KIRQL v10; // [rsp+60h] [rbp+8h] BYREF
  KIRQL v11; // [rsp+68h] [rbp+10h] BYREF

  if ( (MmVerifierData & 0x10) != 0 && !IovpDisabledWithoutReboot )
  {
    if ( *(_WORD *)BugCheckParameter2 != 6 )
    {
      CarReportRuleViolationFromNt(0xC9u, 1uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL, 4, 0LL);
    }
    if ( *((_BYTE **)BugCheckParameter2 + 4) != BugCheckParameter2 + 32 )
    {
      CarReportRuleViolationFromNt(0xC9u, 2uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL, 4, 0LL);
    }
  }
  if ( (BugCheckParameter2[71] & 0x21) == 0x21 )
  {
    goto LABEL_4;
  }
  v2 = VfIrpDatabaseEntryFindAndLock((unsigned __int64)BugCheckParameter2);
  v3 = v2;
  if ( !v2 )
  {
    goto LABEL_4;
  }
  if ( *((_BYTE **)BugCheckParameter2 + 4) != BugCheckParameter2 + 32 )
  {
    v4 = 524;
    goto LABEL_12;
  }
  v5 = *((_DWORD *)v2 + 14);
  if ( *((_QWORD *)v3 + 30) )
  {
    if ( (v5 & 0x400000) != 0 )
    {
      goto LABEL_13;
    }
    v4 = 523;
LABEL_12:
    ViErrorReport1(v4, retaddr, BugCheckParameter2);
LABEL_13:
    VfIrpDatabaseEntryReleaseLock(v3);
    return;
  }
  if ( (v5 & 0x200000) == 0 )
  {
LABEL_22:
    VfIrpDatabaseEntryReleaseLock(v3);
LABEL_4:
    IopFreeIrp((ULONG_PTR)BugCheckParameter2);
    return;
  }
  if ( (v5 & 8) == 0 )
  {
    v6 = (*((_DWORD *)v3 + 6))-- == 1;
    v10 = 0;
    if ( v6 )
    {
      ViIrpDatabaseAcquireLockExclusive(&v10);
      v7 = *(_QWORD *)v3;
      guard_dispatch_icall_no_overrides((__int64)v3, *(_QWORD *)v3, 1LL);
      *(_QWORD *)v3 = 0LL;
      VfUtilAddressRangeRemoveCheckEmpty(
        (_QWORD *)(ViIrpDatabaseAddressRanges + 16LL * (unsigned __int8)(-125 * (v7 >> 12))),
        v7);
      ViIrpDatabaseReleaseLockExclusive(v10);
    }
    _InterlockedDecrement(v3 + 5);
    goto LABEL_22;
  }
  v6 = (BugCheckParameter2[71] & 1) == 0;
  *(_WORD *)BugCheckParameter2 = 0;
  if ( !v6 )
  {
    PsReturnProcessNonPagedPoolQuota(*((_QWORD *)v3 + 11), *((unsigned int *)v3 + 21));
    ObfDereferenceObjectWithTag(*((PVOID *)v3 + 11), 'IfrV');
  }
  v6 = (*((_DWORD *)v3 + 6))-- == 1;
  v11 = 0;
  if ( v6 )
  {
    ViIrpDatabaseAcquireLockExclusive(&v11);
    v8 = *(_QWORD *)v3;
    guard_dispatch_icall_no_overrides((__int64)v3, *(_QWORD *)v3, 1LL);
    *(_QWORD *)v3 = 0LL;
    VfUtilAddressRangeRemoveCheckEmpty(
      (_QWORD *)(ViIrpDatabaseAddressRanges + 16LL * (unsigned __int8)(-125 * (v8 >> 12))),
      v8);
    ViIrpDatabaseReleaseLockExclusive(v11);
  }
  _InterlockedDecrement(v3 + 5);
  VfIrpDatabaseEntryReleaseLock(v3);
  ExFreePoolWithTag(BugCheckParameter2, 0);
}
