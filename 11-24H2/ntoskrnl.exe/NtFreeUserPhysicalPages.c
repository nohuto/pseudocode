/*
 * XREFs of NtFreeUserPhysicalPages
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IoAllocateMdl
 *     IoFreeMdl
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LOCK_ADDRESS_SPACE
 *     memmove
 *     memset_0
 *     MiBuildPhysicalPageFreeChain
 *     MiCaptureUlongPtrArray
 *     MiFreePagesFromMdl
 *     MiFreePhysicalPageChain
 *     MiGetAweInfoPartition
 *     MiGetProcessPartition
 *     MiPageChainCount
 *     MiPreparePhysicalPagesMdlForFree
 *     MiReferenceAweHandle
 *     MiReturnCrossPartitionCharges
 *     MiReturnProcessCommitment
 *     MiSectionControlArea
 *     ObfDereferenceObjectWithTag
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

NTSTATUS NtFreeUserPhysicalPages(HANDLE ProcessHandle, PULONG_PTR NumberOfPages, PULONG_PTR UserPfnArray)
{
  PULONG_PTR v3; // r15
  int v5; // ebx
  KPROCESSOR_MODE PreviousMode; // al
  unsigned __int64 v7; // r12
  __int64 v8; // rcx
  NTSTATUS result; // eax
  _KPROCESS *v10; // r14
  struct _MDL *p_Mdl; // rsi
  unsigned __int64 v12; // r8
  __int64 v13; // r13
  _KPROCESS *v14; // rdi
  NTSTATUS v15; // r14d
  __int64 v16; // rcx
  IRP *Irp; // r8
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // rax
  struct _MDL *v20; // rcx
  struct _KTHREAD *v21; // rax
  __int64 ByteOffset; // rax
  __int64 ByteCount; // rax
  __int64 AweInfoPartition; // r10
  unsigned __int64 v25; // rax
  __int64 ProcessPartition; // rax
  __int64 v27; // r9
  __int64 v28; // r10
  __int16 v29; // ax
  bool v30; // zf
  char v31; // al
  __int64 v32; // rax
  void *v33; // rcx
  KPROCESSOR_MODE v34; // [rsp+30h] [rbp-1138h]
  PVOID Object; // [rsp+38h] [rbp-1130h] BYREF
  _KPROCESS *v36; // [rsp+40h] [rbp-1128h]
  __int64 v37; // [rsp+48h] [rbp-1120h] BYREF
  unsigned __int64 v38; // [rsp+50h] [rbp-1118h]
  void *Src; // [rsp+58h] [rbp-1110h]
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-1108h]
  PULONG_PTR v41; // [rsp+68h] [rbp-1100h]
  _KPROCESS *Process; // [rsp+70h] [rbp-10F8h]
  unsigned __int64 v43; // [rsp+78h] [rbp-10F0h]
  __int64 v44; // [rsp+80h] [rbp-10E8h]
  __int64 v45; // [rsp+88h] [rbp-10E0h]
  __int64 v46; // [rsp+90h] [rbp-10D8h]
  __int128 v47; // [rsp+A0h] [rbp-10C8h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-10B8h]
  _OWORD v49[3]; // [rsp+B8h] [rbp-10B0h] BYREF
  struct _MDL Mdl; // [rsp+F0h] [rbp-1078h] BYREF

  Src = UserPfnArray;
  v3 = NumberOfPages;
  v41 = NumberOfPages;
  memset(v49, 0, sizeof(v49));
  memset_0(&Mdl, 0, 0x1030uLL);
  Object = 0LL;
  v37 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v5 = 0;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  PreviousMode = CurrentThread->PreviousMode;
  v34 = PreviousMode;
  if ( PreviousMode )
  {
    v8 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v3 < 0x7FFFFFFF0000LL )
    {
      v8 = (__int64)v3;
    }
    *(_QWORD *)v8 = *(_QWORD *)v8;
    v7 = *v3;
    v38 = *v3;
    *v3 = 0LL;
  }
  else
  {
    v7 = *v3;
    v38 = *v3;
  }
  if ( !v7 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v10 = 0LL;
  v36 = 0LL;
  p_Mdl = &Mdl;
  result = MiReferenceAweHandle(ProcessHandle, 2u, PreviousMode, &Object, &v37);
  v12 = 0LL;
  if ( result >= 0 )
  {
    v13 = v37;
    if ( v37 )
    {
      v10 = *(_KPROCESS **)(MiSectionControlArea(v37) + 8);
      v36 = v10;
    }
    else
    {
      v14 = (_KPROCESS *)Object;
      if ( Object )
      {
        goto LABEL_14;
      }
      v5 = 4;
    }
    v14 = Process;
    Object = Process;
LABEL_14:
    v43 = v12;
    if ( v10 || (v10 = (_KPROCESS *)v14[2].ActiveProcessors[4].StaticBitmap[4], (v36 = v10) != 0LL) )
    {
      v16 = MiPageChainCount((__int64)v10);
      v44 = v16;
      p_Mdl = (struct _MDL *)Irp;
      v18 = 512LL;
      if ( v7 > 0x200 )
      {
        v19 = 786432LL;
        if ( v16 != 1 )
        {
          v19 = 0xFFFFFLL;
        }
        v18 = v7;
        if ( v7 > v19 )
        {
          v18 = v19;
        }
        while ( v18 > 0x200 )
        {
          p_Mdl = IoAllocateMdl(0LL, (_DWORD)v18 << 12, 0, 0, Irp);
          Irp = 0LL;
          if ( p_Mdl )
          {
            v5 |= 8u;
            break;
          }
          v18 >>= 1;
        }
      }
      if ( !p_Mdl )
      {
        p_Mdl = &Mdl;
        v18 = 512LL;
      }
      while ( 1 )
      {
        if ( v18 > v7 )
        {
          v18 = v7;
        }
        p_Mdl->Next = (struct _MDL *)Irp;
        p_Mdl->Size = 8 * ((((v18 << 12) + 4095) >> 12) + 6);
        p_Mdl->MdlFlags = (__int16)Irp;
        p_Mdl->StartVa = Irp;
        p_Mdl->ByteOffset = (unsigned int)Irp;
        p_Mdl->ByteCount = (_DWORD)v18 << 12;
        v5 &= ~1u;
        v20 = p_Mdl + 1;
        if ( v34 == (_BYTE)Irp )
        {
          memmove(v20, Src, 8 * v18);
        }
        else
        {
          v15 = MiCaptureUlongPtrArray(v20, (unsigned int *)Src, v18);
          if ( v15 < 0 )
          {
            goto LABEL_64;
          }
          v10 = v36;
        }
        v21 = CurrentThread;
        if ( CurrentThread->ApcState.Process != v14 )
        {
          KiStackAttachProcess(v14, 0, (__int64)v49);
          v5 |= 1u;
          v21 = CurrentThread;
        }
        if ( !v13 )
        {
          LOCK_ADDRESS_SPACE((__int64)v21, (__int64)v14);
          if ( (v14[1].DirectoryTableBase & 0x2000000000LL) != 0 )
          {
            break;
          }
        }
        v15 = MiBuildPhysicalPageFreeChain((__int64)v10, (__int64)p_Mdl, (__int64)&v47);
        ByteOffset = p_Mdl->ByteOffset;
        v46 = ByteOffset;
        Irp = 0LL;
        if ( ByteOffset )
        {
          if ( !v13 )
          {
            MiReturnProcessCommitment((__int64)v14, v44 * (unsigned int)ByteOffset);
          }
          v43 += v18;
        }
        if ( !v13 )
        {
          UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)v14);
          Irp = 0LL;
        }
        ByteCount = p_Mdl->ByteCount;
        v45 = ByteCount;
        if ( ByteCount )
        {
          if ( v44 == 1 )
          {
            p_Mdl->MdlFlags |= 2u;
            p_Mdl->ByteCount = (_DWORD)ByteCount << 12;
            MiPreparePhysicalPagesMdlForFree((__int64)p_Mdl, 1uLL);
            MiFreePagesFromMdl((ULONG_PTR)p_Mdl, 0, 0, v36);
            AweInfoPartition = MiGetAweInfoPartition((__int64)v36);
            v25 = -v45;
            _InterlockedAdd64((volatile signed __int64 *)(AweInfoPartition + 19624), -v45);
            v13 = v37;
            if ( !v37 )
            {
              _InterlockedAdd64((volatile signed __int64 *)Object + 174, v25);
              v13 = v37;
            }
            ProcessPartition = MiGetProcessPartition((__int64)Process);
            if ( v28 != ProcessPartition )
            {
              MiReturnCrossPartitionCharges(v28, 4, 1, v27);
              Irp = 0LL;
            }
            v14 = (_KPROCESS *)Object;
            v7 = v38;
          }
          else
          {
            MiFreePhysicalPageChain((__int64)v36, (_QWORD **)&v47);
            Irp = 0LL;
          }
        }
        v7 -= v46;
        v38 = v7;
        if ( v15 || !v7 )
        {
          goto LABEL_64;
        }
        if ( (v5 & 1) != 0 )
        {
          KiUnstackDetachProcess((__int64)v49, 0);
          v5 &= ~1u;
          Irp = 0LL;
        }
        if ( (IRP *)v14[1].ReadyTime == Irp )
        {
          goto LABEL_61;
        }
        v29 = WORD2(v14[3].PerProcessorCycleTimes);
        if ( v29 == 332 || (v30 = v29 == 452, v31 = (char)Irp, v30) )
        {
          v31 = 1;
        }
        v30 = v31 == 0;
        v32 = 4LL;
        if ( v30 )
        {
LABEL_61:
          v32 = 8LL;
        }
        Src = (char *)Src + v18 * v32;
        v10 = v36;
      }
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)v14);
      v15 = STATUS_PROCESS_IS_TERMINATING;
LABEL_64:
      v3 = v41;
    }
    else
    {
      v15 = STATUS_INVALID_PARAMETER_1;
    }
    if ( (v5 & 8) != 0 )
    {
      p_Mdl->MdlFlags &= ~2u;
      IoFreeMdl(p_Mdl);
    }
    if ( (v5 & 1) != 0 )
    {
      KiUnstackDetachProcess((__int64)v49, 0);
    }
    if ( (v5 & 4) == 0 )
    {
      v33 = (void *)v13;
      if ( !v13 )
      {
        v33 = v14;
      }
      ObfDereferenceObjectWithTag(v33, 'hPmM');
    }
    *v3 = v43;
    return v15;
  }
  return result;
}
