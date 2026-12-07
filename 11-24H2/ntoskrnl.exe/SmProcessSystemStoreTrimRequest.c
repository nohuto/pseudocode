/*
 * XREFs of SmProcessSystemStoreTrimRequest
 * Callers:
 *     SmSetStoreInformation
 * Callees:
 *     ?SmTrimWsStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@_K@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     MmUpdateOldWorkingSetPages
 *     ProbeForWrite
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     SmKmStoreGet
 *     SmpGetProcessPartition
 */

__int64 __fastcall SmProcessSystemStoreTrimRequest(char *Address, SIZE_T Length, char a3)
{
  int v4; // ebx
  int updated; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int16 v9; // si
  __int64 ProcessPartition; // rbx
  volatile signed __int64 *v11; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v13; // r15
  ULONG_PTR v14; // rcx
  int v15; // edx
  _DWORD *v16; // rax
  __int64 v17; // rcx
  __int128 v19; // [rsp+38h] [rbp-40h] BYREF
  ULONG_PTR v20[6]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  v4 = Length;
  v21 = 0LL;
  v19 = 0LL;
  v20[0] = 0LL;
  if ( (unsigned int)Length < 0x10 )
  {
    updated = -1073741306;
    goto LABEL_49;
  }
  if ( a3 )
  {
    if ( (unsigned __int64)(unsigned int)Length - 1 > 0xFFE )
    {
      ProbeForWrite(Address, (unsigned int)Length, 8u);
    }
    else
    {
      if ( ((unsigned __int8)Address & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v7 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)Address < 0x7FFFFFFF0000LL )
      {
        v7 = (__int64)Address;
      }
      *(_BYTE *)v7 = *(_BYTE *)v7;
      *(_BYTE *)(v7 + (unsigned int)Length - 1) = *(_BYTE *)(v7 + (unsigned int)Length - 1);
    }
  }
  v19 = *(_OWORD *)Address;
  if ( (unsigned int)(unsigned __int8)v19 - 1 > 1 )
  {
    updated = -1073741735;
    goto LABEL_49;
  }
  if ( (unsigned __int8)v19 == 2 && v4 != 24 || (unsigned __int8)v19 == 1 && v4 != 16 )
  {
    updated = -1073741820;
    goto LABEL_49;
  }
  memmove(v20, Address + 16, (unsigned int)(v4 - 16));
  v9 = v19;
  if ( (v19 & 0xFFFFE000) != 0 || !*((_QWORD *)&v19 + 1) )
  {
    goto LABEL_18;
  }
  if ( (v19 & 0x100) != 0 )
  {
    if ( ((unsigned __int16)v19 & 0x1E00u) > 0xC00 )
    {
LABEL_18:
      updated = -1073741811;
      goto LABEL_49;
    }
  }
  else if ( (v19 & 0x1E00) != 0 )
  {
    goto LABEL_18;
  }
  if ( !v20[0] )
  {
    ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
LABEL_26:
    if ( (v19 & 0x100) != 0 )
    {
      v11 = (volatile signed __int64 *)(ProcessPartition + 2152);
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v13 = KeAbPreAcquire(ProcessPartition + 2152, 0LL, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(ProcessPartition + 2152), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)(ProcessPartition + 2152), 0, v13, ProcessPartition + 2152);
      }
      if ( v13 )
      {
        *((_BYTE *)v13 + 10) = 1;
      }
      v14 = *(_QWORD *)(ProcessPartition + 2168);
      if ( !v14 )
      {
        if ( _InterlockedCompareExchange64(v11, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(ProcessPartition + 2152));
        }
        KeAbPostRelease(ProcessPartition + 2152);
        KeLeaveCriticalRegion();
        goto LABEL_35;
      }
      updated = MmUpdateOldWorkingSetPages(v14, 8, ((unsigned int)v19 >> 9) & 0xF, (__int64 *)&v19 + 1, 3);
      if ( _InterlockedCompareExchange64(v11, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v11);
      }
      KeAbPostRelease((ULONG_PTR)v11);
      KeLeaveCriticalRegion();
    }
    else
    {
      v15 = *(_DWORD *)(ProcessPartition + 2272);
      if ( v15 == -1 )
      {
LABEL_35:
        updated = -1073741275;
        goto LABEL_49;
      }
      v16 = (_DWORD *)SmKmStoreGet(ProcessPartition, v15);
      updated = SMKM_STORE_MGR<SM_TRAITS>::SmTrimWsStore(v17, v16, *((__int64 *)&v19 + 1));
    }
    v9 = v19;
    goto LABEL_45;
  }
  LOBYTE(v8) = a3;
  updated = PsReferencePartitionByHandle(v20[0], 2LL, v8, 'RTmS', &v21);
  if ( updated >= 0 )
  {
    ProcessPartition = *(_QWORD *)(v21 + 24);
    if ( !ProcessPartition )
    {
      updated = -1073741399;
      goto LABEL_49;
    }
    goto LABEL_26;
  }
LABEL_45:
  if ( updated >= 0 && (unsigned __int8)v9 >= 2u && (v9 & 0x100) != 0 )
  {
    *((_QWORD *)Address + 1) = *((_QWORD *)&v19 + 1);
  }
LABEL_49:
  if ( v21 )
  {
    PsDereferencePartition(v21);
  }
  return (unsigned int)updated;
}
