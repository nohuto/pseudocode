/*
 * XREFs of SmProcessCompressionInfoRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     ?SmStGetStoreStats@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_ST_STATS_LEVEL@@PEAU_ST_STATS@@PEAK@Z
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ProbeForWrite
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     SmKmStoreRefFromStoreIndex
 *     SmpGetProcessPartition
 */

__int64 __fastcall SmProcessCompressionInfoRequest(char *a1, size_t Size, _DWORD *a3, char a4)
{
  size_t v5; // r13
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 ProcessPartition; // r14
  volatile signed __int64 *v10; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v12; // rax
  __int64 *v13; // r15
  __int64 v14; // rcx
  unsigned int v15; // edx
  unsigned __int64 v16; // r15
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int v20; // ebx
  char v21; // cl
  __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // rdi
  int StoreStats; // ebx
  _EX_RUNDOWN_REF *v27; // rax
  char *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned int v31; // [rsp+30h] [rbp-698h]
  unsigned int v32; // [rsp+34h] [rbp-694h] BYREF
  __int64 v33; // [rsp+38h] [rbp-690h] BYREF
  __int128 Src; // [rsp+40h] [rbp-688h] BYREF
  __int128 v35; // [rsp+50h] [rbp-678h]
  __int128 v36; // [rsp+60h] [rbp-668h] BYREF
  _DWORD *v37; // [rsp+70h] [rbp-658h]
  _BYTE v38[12]; // [rsp+80h] [rbp-648h] BYREF
  unsigned int v39; // [rsp+8Ch] [rbp-63Ch]
  unsigned int v40; // [rsp+A0h] [rbp-628h]
  unsigned int v41; // [rsp+A4h] [rbp-624h]
  char v42; // [rsp+ACh] [rbp-61Ch] BYREF

  v37 = a3;
  v5 = (unsigned int)Size;
  memset_0(v38, 0, 0x600uLL);
  v32 = 0;
  v33 = 0LL;
  Src = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( (unsigned int)v5 < 0x28 )
  {
    v17 = -1073741306;
    goto LABEL_37;
  }
  if ( a4 )
  {
    if ( v5 - 1 > 0xFFE )
    {
      ProbeForWrite(a1, (unsigned int)v5, 8u);
    }
    else
    {
      if ( ((unsigned __int8)a1 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v7 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
      {
        v7 = (__int64)a1;
      }
      *(_BYTE *)v7 = *(_BYTE *)v7;
      *(_BYTE *)(v7 + v5 - 1) = *(_BYTE *)(v7 + v5 - 1);
    }
  }
  Src = *(_OWORD *)a1;
  v35 = *((_OWORD *)a1 + 1);
  *(_QWORD *)&v36 = *((_QWORD *)a1 + 4);
  if ( (unsigned int)(unsigned __int8)Src - 3 > 1 )
  {
    v17 = -1073741735;
    goto LABEL_37;
  }
  if ( (_DWORD)v5 != 48 && (unsigned __int8)Src == 4 || (unsigned __int8)Src == 3 && (_DWORD)v5 != 40 )
  {
    v17 = -1073741820;
    goto LABEL_37;
  }
  memmove((char *)&v36 + 8, a1 + 40, (unsigned int)(v5 - 40));
  if ( (Src & 0xFFFFFF00) != 0 )
  {
    v17 = -1073741811;
    goto LABEL_37;
  }
  if ( !*((_QWORD *)&v36 + 1) )
  {
    ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
LABEL_16:
    v10 = (volatile signed __int64 *)(ProcessPartition + 2152);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v12 = KeAbPreAcquire(ProcessPartition + 2152, 0LL, 0LL);
    v13 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(ProcessPartition + 2152), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(ProcessPartition + 2152), (char *)v12, ProcessPartition + 2152);
    }
    if ( v13 )
    {
      *((_BYTE *)v13 + 10) = 1;
    }
    v14 = *(_QWORD *)(ProcessPartition + 2168);
    if ( v14 )
    {
      DWORD1(Src) = *(_DWORD *)(v14 + 464);
      *((_QWORD *)&Src + 1) = *(_QWORD *)(v14 + 1160) << 12;
      if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(ProcessPartition + 2152));
      }
      KeAbPostRelease(ProcessPartition + 2152);
      KeLeaveCriticalRegion();
      v35 = 0uLL;
      v15 = 0;
      v31 = 0;
      v16 = 0LL;
      while ( 1 )
      {
        v18 = *(_QWORD *)(ProcessPartition + 8 * (v16 >> 5));
        if ( v18 )
        {
          v19 = v18 + 40 * (v16 & 0x1F);
          if ( v19 )
          {
            break;
          }
        }
LABEL_35:
        ++v31;
        ++v16;
        v15 = v31;
        if ( v31 >= 0x400 )
        {
          v17 = 0;
          memmove(a1, &Src, v5);
          *v37 = v5;
          goto LABEL_37;
        }
      }
      v20 = v15 | ((*(_WORD *)(v19 + 32) & 0x3F) << 10);
      v21 = v15;
      v22 = *(_QWORD *)(ProcessPartition + 8 * ((unsigned __int64)(v15 & 0x3FF) >> 5));
      if ( v22 )
      {
        v23 = v22 + 40LL * (v21 & 0x1F);
        if ( v23 )
        {
          if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v23 + 8)) )
          {
            if ( (*(_WORD *)(v23 + 32) & 0x3F) == v20 >> 10 )
            {
              v24 = *(_QWORD *)v23;
LABEL_34:
              if ( v24 )
              {
                v32 = 1536;
                StoreStats = SMKM_STORE<SM_TRAITS>::SmStGetStoreStats(v24, v22, (__int64)v38, &v32);
                v27 = (_EX_RUNDOWN_REF *)SmKmStoreRefFromStoreIndex(ProcessPartition, *(_DWORD *)(v24 + 6816) & 0x3FF);
                ExReleaseRundownProtection_0(v27 + 1);
                if ( StoreStats >= 0 )
                {
                  v28 = &v42;
                  v29 = 8LL;
                  v30 = *((_QWORD *)&v35 + 1);
                  do
                  {
                    v30 += v39 * (unsigned __int64)*(unsigned int *)v28;
                    *((_QWORD *)&v35 + 1) = v30;
                    v28 += 8;
                    --v29;
                  }
                  while ( v29 );
                  *(_QWORD *)&v35 = ((unsigned __int64)v40 << 12) + v35;
                  *(_QWORD *)&v36 = ((unsigned __int64)v41 << 12) + v36;
                }
              }
              goto LABEL_35;
            }
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v23 + 8));
          }
        }
      }
      v24 = 0LL;
      goto LABEL_34;
    }
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(ProcessPartition + 2152));
    }
    KeAbPostRelease(ProcessPartition + 2152);
    KeLeaveCriticalRegion();
    goto LABEL_56;
  }
  LOBYTE(v8) = a4;
  v17 = PsReferencePartitionByHandle(*((ULONG_PTR *)&v36 + 1), 1LL, v8, 'RQmS', &v33);
  if ( v17 < 0 )
  {
    goto LABEL_37;
  }
  ProcessPartition = *(_QWORD *)(v33 + 24);
  if ( ProcessPartition )
  {
    goto LABEL_16;
  }
LABEL_56:
  v17 = -1073741399;
LABEL_37:
  if ( v33 )
  {
    PsDereferencePartition(v33);
  }
  return (unsigned int)v17;
}
