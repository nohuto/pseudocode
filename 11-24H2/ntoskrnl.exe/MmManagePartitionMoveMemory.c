/*
 * XREFs of MmManagePartitionMoveMemory
 * Callers:
 *     NtManagePartition
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeGetIdealNodeNumberThread
 *     KiCheckForKernelApcDelivery
 *     MiAllocatePartitionPhysicalPages
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiHugePagesSupported
 *     MiSpecialPurposeMemoryChangePrepare
 *     MiSpecialPurposeMemoryTypeDereference
 *     PsDereferencePartition
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MmManagePartitionMoveMemory(ULONG **a1, __int64 *a2, __int64 a3, KPROCESSOR_MODE a4)
{
  __int64 v4; // r15
  unsigned __int64 v5; // rdx
  ULONG *v7; // r14
  __int64 v8; // r13
  unsigned int IdealNodeNumberThread; // ebx
  int v11; // edi
  int v12; // r8d
  bool v13; // zf
  bool v14; // zf
  bool v15; // zf
  int v16; // edx
  int PartitionPhysicalPages; // esi
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp+40h] BYREF
  __int64 v20; // [rsp+78h] [rbp+48h] BYREF
  __int64 v21; // [rsp+80h] [rbp+50h] BYREF

  v4 = *a2;
  v5 = *(_QWORD *)a3;
  v7 = *a1;
  v8 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( !v5 )
  {
    return 0LL;
  }
  IdealNodeNumberThread = *(_DWORD *)(a3 + 8);
  if ( IdealNodeNumberThread == -1 )
  {
    IdealNodeNumberThread = (unsigned __int16)KeGetIdealNodeNumberThread((__int64)KeGetCurrentThread());
  }
  else if ( IdealNodeNumberThread >= (unsigned __int16)KeNumberNodes )
  {
    return 3221225485LL;
  }
  v11 = *(_DWORD *)(a3 + 12);
  if ( (v11 & 0xFFFFF000) != 0 )
  {
    return 3221225485LL;
  }
  if ( (v11 & 0x400) != 0 )
  {
    if ( (ULONG *)v4 != v7 || v5 != 0x40000 || (*(_DWORD *)(a3 + 12) & 0xA00) == 0x800 )
    {
      return 3221225485LL;
    }
  }
  else if ( (v11 & 0x800) != 0 )
  {
    return 3221225485LL;
  }
  v12 = *(_DWORD *)(a3 + 12) & 0x200;
  if ( (v11 & 0x200) != 0 )
  {
    if ( (v11 & 0x100) == 0 || (v11 & 0xFFFFF0F6) != 0 )
    {
      return 3221225485LL;
    }
    v13 = (v11 & 0x408) == 1032;
  }
  else
  {
    if ( (v11 & 0x400) == 0 )
    {
      goto LABEL_21;
    }
    if ( (v11 & 0xFFFFFA7E) != 0 )
    {
      return 3221225485LL;
    }
    v13 = (v11 & 0x180) == 0;
  }
  if ( v13 )
  {
    return 3221225485LL;
  }
LABEL_21:
  if ( (v11 & 0x12) != 0 )
  {
    v14 = (v11 & 0x1E0) == 0;
LABEL_23:
    if ( !v14 )
    {
      return 3221225485LL;
    }
    v15 = (v5 & 0x1FF) == 0;
    goto LABEL_30;
  }
  if ( (v11 & 0x60) != 0 )
  {
    v14 = (v11 & 0x180) == 0;
    goto LABEL_23;
  }
  if ( (v11 & 0x180) == 0 )
  {
    goto LABEL_31;
  }
  if ( !(unsigned int)MiHugePagesSupported() )
  {
    return 3221225659LL;
  }
  v15 = (*(_QWORD *)&v16 & 0x3FFFFLL) == 0;
LABEL_30:
  if ( !v15 )
  {
    return 3221225485LL;
  }
LABEL_31:
  if ( (v11 & 8) == 0 )
  {
    goto LABEL_37;
  }
  if ( v7 != &MiSystemPartition || (ULONG *)v4 == &MiSystemPartition && !v12 )
  {
    return 3221225485LL;
  }
  if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, a4) )
  {
    return 3221225569LL;
  }
LABEL_37:
  if ( (v7[1] & 0x80u) != 0 && (v7 != (ULONG *)v4 || (v11 & 0xC00) == 0) )
  {
    return 3221225659LL;
  }
  if ( (*(_DWORD *)(v4 + 4) & 0x80u) == 0 )
  {
    goto LABEL_54;
  }
  if ( (v11 & 0xFFFFF008) != 0 )
  {
    return 3221225659LL;
  }
  if ( v7 != (ULONG *)v4 )
  {
LABEL_52:
    PartitionPhysicalPages = MiSpecialPurposeMemoryChangePrepare((__int64)v7, (_OWORD *)(v4 + 17640), &v20);
    if ( PartitionPhysicalPages < 0 )
    {
      goto LABEL_55;
    }
    v8 = (__int64)v7;
    v7 = *(ULONG **)(v20 + 64);
    do
    {
LABEL_54:
      PartitionPhysicalPages = MiAllocatePartitionPhysicalPages(
                                 (ULONG *)v4,
                                 (__int64)v7,
                                 *(_QWORD *)a3,
                                 IdealNodeNumberThread,
                                 v11);
    }
    while ( PartitionPhysicalPages == -1073740023 );
LABEL_55:
    if ( v20 )
    {
      MiSpecialPurposeMemoryTypeDereference(v8, v20);
    }
    goto LABEL_57;
  }
  BugCheckParameter2 = 0LL;
  if ( MiFindSpecialPurposeMemoryTypeByPartition((__int64)v7, &v21, (volatile signed __int64 **)&BugCheckParameter2) )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    CurrentThread = KeGetCurrentThread();
    v13 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v13 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v7 = (ULONG *)v21;
    if ( v21 == v4 )
    {
      goto LABEL_54;
    }
    goto LABEL_52;
  }
  PartitionPhysicalPages = -1073740640;
LABEL_57:
  if ( v21 )
  {
    PsDereferencePartition(*(_QWORD *)(v21 + 184));
  }
  return (unsigned int)PartitionPhysicalPages;
}
