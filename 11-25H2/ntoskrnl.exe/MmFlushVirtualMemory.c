/*
 * XREFs of MmFlushVirtualMemory
 * Callers:
 *     CMFFlushHitsFile
 *     NtFlushVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlReleaseFileForCcFlush
 *     KeAreAllApcsDisabled
 *     KeDelayExecutionThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiDereferenceControlAreaFile
 *     MiFindLastSubsection
 *     MiFlushAcquire
 *     MiFlushDirtyBitsToPfn
 *     MiFlushRelease
 *     MiFlushSection
 *     MiGetProtoPteAddress
 *     MiObtainReferencedVadEx
 *     MiReferenceControlAreaFile
 *     MiUnlockAndDereferenceVadShared
 */

__int64 __fastcall MmFlushVirtualMemory(_KPROCESS *a1, unsigned __int64 *a2, __int64 *a3, signed int *a4)
{
  unsigned __int64 v4; // r13
  signed int v5; // esi
  __int64 v6; // r15
  unsigned int v7; // ebx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r12
  struct _LIST_ENTRY *v12; // rax
  ULONG_PTR v13; // r14
  unsigned __int64 v14; // rcx
  int Flink; // edx
  __int64 v16; // r15
  int v17; // eax
  struct _KTHREAD *ProtoPteAddress; // rax
  __int64 LastSubsection; // r13
  __int64 *v20; // r12
  struct _FILE_OBJECT *v21; // r14
  unsigned __int64 v22; // rbx
  signed int v23; // edi
  unsigned __int64 v24; // rax
  signed int *v25; // rax
  BOOLEAN v27; // [rsp+40h] [rbp-79h]
  char v28; // [rsp+44h] [rbp-75h]
  int v29; // [rsp+48h] [rbp-71h]
  __int64 v30; // [rsp+50h] [rbp-69h] BYREF
  __int64 v31; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-59h]
  struct _KTHREAD *CurrentThread; // [rsp+68h] [rbp-51h]
  __int64 *v34; // [rsp+70h] [rbp-49h] BYREF
  signed int *v35; // [rsp+78h] [rbp-41h]
  __int128 v36; // [rsp+80h] [rbp-39h] BYREF
  _OWORD v37[3]; // [rsp+90h] [rbp-29h] BYREF

  v4 = *a2;
  v5 = 0;
  v6 = *a3;
  v37[0] = 0LL;
  v7 = 0;
  v35 = a4;
  v8 = v4 - 1;
  v34 = 0LL;
  v9 = v4 & 0xFFFFFFFFFFFFF000uLL;
  v30 = 0LL;
  *a2 = v9;
  memset(&v37[1], 0, 32);
  LODWORD(v31) = 0;
  v10 = (v6 + v8) | 0xFFF;
  v11 = 0LL;
  v36 = 0LL;
  v32 = 0LL;
  v28 = 0;
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcState.Process != a1 )
  {
    v7 = 2;
    v28 = 2;
    KiStackAttachProcess(a1, 0, (__int64)v37);
  }
  v29 = 0;
  v27 = KeAreAllApcsDisabled();
  v12 = MiObtainReferencedVadEx(v9, 2, (int *)&v31);
  v13 = (ULONG_PTR)v12;
  if ( v12 )
  {
    v14 = HIDWORD(v12[1].Blink) | ((unsigned __int64)BYTE1(v12[2].Flink) << 32);
    if ( !v6 )
    {
      v10 = (v14 << 12) | 0xFFF;
      v7 |= 1u;
      v28 = v7;
    }
    Flink = (int)v12[3].Flink;
    if ( (Flink & 0x200000) != 0 || v10 >> 12 > v14 )
    {
      v23 = -1073741799;
    }
    else
    {
      v16 = (__int64)v12[4].Blink->Flink;
      v31 = v16;
      if ( !*(_QWORD *)(v16 + 64) || (Flink & 0x70) == 0x20 )
      {
        v23 = -1073741688;
      }
      else if ( *(_QWORD *)(v16 + 32) )
      {
        if ( !v27 )
        {
          v17 = 0;
          if ( (*(_DWORD *)(v16 + 56) & 0x20000) != 0 )
          {
            v17 = 4;
          }
          v29 = v17;
        }
        MiFlushDirtyBitsToPfn(v9, v10, (__int64)CurrentThread);
        MiGetProtoPteAddress(v13, v10 >> 12, 0, &v30);
        ProtoPteAddress = (struct _KTHREAD *)MiGetProtoPteAddress(v13, v9 >> 12, 0, (__int64 *)&v34);
        LastSubsection = v30;
        v20 = v34;
        CurrentThread = ProtoPteAddress;
        if ( v30 )
        {
          v30 = MiGetProtoPteAddress(v13, v10 >> 12, 0, &v30);
        }
        else
        {
          if ( !v34 || (v7 & 1) == 0 )
          {
            v23 = (v7 & 1) == 0 ? 0xC0000019 : 0;
            goto LABEL_27;
          }
          LastSubsection = MiFindLastSubsection(v16, 0);
          v30 = *(_QWORD *)(LastSubsection + 8)
              + 8
              * (*(unsigned int *)(LastSubsection + 44)
               - (unsigned __int64)(*(_DWORD *)(LastSubsection + 52) & 0x3FFFFFFF)
               - 1);
        }
        if ( (unsigned int)MiFlushAcquire(v16, (__int64)v20, LastSubsection) )
        {
          MiUnlockAndDereferenceVadShared(v13);
          if ( v7 >= 2 )
          {
            KiUnstackDetachProcess((__int64)v37, 0);
            v28 = -3;
          }
          v21 = (struct _FILE_OBJECT *)MiReferenceControlAreaFile(v16);
          v22 = v30;
          while ( 1 )
          {
            v23 = FsRtlAcquireFileForCcFlushEx(v21);
            if ( v23 < 0 )
            {
              break;
            }
            v23 = MiFlushSection((unsigned __int64)CurrentThread, v22, v20, LastSubsection, 0LL, v29, 0LL, &v36);
            FsRtlReleaseFileForCcFlush(v21);
            v24 = v32;
            if ( v32 < *((_QWORD *)&v36 + 1) )
            {
              v24 = *((_QWORD *)&v36 + 1);
            }
            v32 = v24;
            if ( v23 != -1073741740 )
            {
              break;
            }
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
          }
          MiDereferenceControlAreaFile(v31, (unsigned __int64)v21);
          MiFlushRelease(v31, (ULONG_PTR)v20, LastSubsection);
          LOBYTE(v7) = v28;
          v11 = v32;
          goto LABEL_28;
        }
        v23 = -1073741670;
      }
      else
      {
        v23 = 0;
      }
    }
LABEL_27:
    MiUnlockAndDereferenceVadShared(v13);
    v11 = 0LL;
    goto LABEL_28;
  }
  v23 = v31;
  if ( (_DWORD)v31 == -1073741664 )
  {
    v23 = -1073741799;
  }
LABEL_28:
  if ( (v7 & 2) != 0 )
  {
    KiUnstackDetachProcess((__int64)v37, 0);
  }
  if ( v23 >= 0 )
  {
    v11 = 0LL;
  }
  else
  {
    v5 = v23;
  }
  v25 = v35;
  *v35 = v5;
  *((_QWORD *)v25 + 1) = v11;
  return (unsigned int)v23;
}
