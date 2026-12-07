/*
 * XREFs of NvmeProcessIoIrp
 * Callers:
 *     NvmeNamespaceIoIrp
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateNewNVMePrpListBufferEntry
 *     FreeNVMeSGLBufferContext
 *     GetNVMePrpListBufferEntry
 *     GetNVMeSGLBufferContext
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeNamespaceQueueIo
 *     NvmeNamespaceQueueLowPriorityIo
 *     NvmeNamespaceReleasePoFx
 *     NvmeSplitIoParallel
 *     NvmeSubmitIoToSQ
 *     StorAttemptInsertDeviceQueue
 */

__int64 __fastcall NvmeProcessIoIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  char v5; // r14
  unsigned int v6; // edi
  __int64 CurrentProcessorNumber; // rbp
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 i; // rdx
  __int64 v11; // rax
  bool v12; // bl
  __int64 v13; // r13
  __int64 v14; // rcx
  ULONG v15; // r8d
  __int64 v16; // r13
  __int64 v17; // rcx
  char v18; // bl
  char v19; // zf
  unsigned __int64 Length; // r14
  unsigned __int64 QuadPart; // rbx
  BOOLEAN v22; // r12
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // rcx
  __int16 v26; // r11
  __int64 v27; // r10
  unsigned int v28; // r13d
  unsigned int v29; // edx
  char v30; // al
  __int64 v31; // r9
  unsigned int v32; // edx
  unsigned int v33; // eax
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  __int64 v35; // r13
  char v36; // al
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  __int64 v38; // rdi
  char v39; // r12
  _MDL *MdlAddress; // rbx
  void *NVMePrpListBufferEntry; // r9
  __int64 v42; // r8
  __int64 v43; // r10
  __int64 v44; // r8
  unsigned int v45; // eax
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rcx
  __int64 v50; // [rsp+28h] [rbp-80h]
  int v51; // [rsp+38h] [rbp-70h]
  int v52; // [rsp+48h] [rbp-60h]
  unsigned int v53; // [rsp+B0h] [rbp+8h]
  KIRQL v54; // [rsp+B0h] [rbp+8h]
  _IO_STACK_LOCATION *v55; // [rsp+B8h] [rbp+10h]
  __int64 v56; // [rsp+B8h] [rbp+10h]
  __int64 v57; // [rsp+C0h] [rbp+18h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v55 = CurrentStackLocation;
  v5 = 0;
  v6 = 259;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  if ( FeatureFixFUAForReadIoPerf )
  {
    if ( IoGetIoPriorityHint(a2) > IoPriorityLow )
    {
      _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 680) + 8 * CurrentProcessorNumber));
    }
    else
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL);
      if ( !v8 || *(_BYTE *)(v8 + 64) )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 160LL) + 8LL);
        if ( !v9 || *(_BYTE *)(v9 + 64) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 264) + 40LL) )
          {
LABEL_8:
            v5 = 1;
          }
          else
          {
            for ( i = 0LL; (unsigned int)i < *((_DWORD *)g_CpuInfo + 3); i = (unsigned int)(i + 1) )
            {
              if ( **(_DWORD **)(*(_QWORD *)(a1 + 680) + 8 * i) )
              {
                goto LABEL_8;
              }
            }
          }
        }
      }
    }
  }
  v11 = *(_QWORD *)(a1 + 128);
  if ( *(_BYTE *)v11
    || _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v11 + 24) + 8 * CurrentProcessorNumber)) != 1 )
  {
    goto LABEL_32;
  }
  if ( KeGetCurrentIrql() >= 2u || (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 80LL) & 6) != 0 )
  {
    v12 = 1;
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
    v17 = *(_QWORD *)(v16 + 160);
    if ( *(_BYTE *)v17 == 1 )
    {
      PoFxActivateComponent(**(POHANDLE **)(v17 + 8), 0, 2u);
      v12 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v16 + 160) + 8LL) + 64LL) == 1;
    }
    if ( !NvmeNamespaceCheckAndAcquirePoFx(a1) )
    {
      goto LABEL_29;
    }
    v15 = 2;
  }
  else
  {
    v12 = 1;
    v13 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
    v14 = *(_QWORD *)(v13 + 160);
    if ( *(_BYTE *)v14 == 1 )
    {
      PoFxActivateComponent(**(POHANDLE **)(v14 + 8), 0, 1u);
      v12 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v13 + 160) + 8LL) + 64LL) == 1;
    }
    if ( !NvmeNamespaceCheckAndAcquirePoFx(a1) )
    {
      goto LABEL_29;
    }
    v15 = 5;
    if ( !*(_DWORD *)(a1 + 272) )
    {
      v15 = 1;
    }
  }
  PoFxActivateComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), 0, v15);
  v18 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) + 64LL);
  NvmeNamespaceReleasePoFx(a1);
  v12 = v18 == 1;
LABEL_29:
  if ( !v12 )
  {
    NvmeNamespaceProcessIoForDeviceIdle(a1, a2, CurrentProcessorNumber);
    return v6;
  }
  CurrentStackLocation = v55;
LABEL_32:
  if ( v5 )
  {
    NvmeNamespaceQueueLowPriorityIo(a1, a2, CurrentProcessorNumber);
    return v6;
  }
  if ( StorAttemptInsertDeviceQueue(
         *(volatile signed __int32 **)(a1 + 256),
         a2,
         1,
         CurrentProcessorNumber,
         *(_QWORD *)(a1 + 16)) )
  {
    return v6;
  }
  v19 = CurrentStackLocation->MajorFunction == 3;
  Length = CurrentStackLocation->Parameters.Read.Length;
  QuadPart = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  v22 = v19;
  if ( !(_DWORD)Length )
  {
    v6 = 0;
    goto LABEL_74;
  }
  v23 = *(unsigned int *)(a1 + 64);
  if ( !((unsigned int)Length % (unsigned int)v23) )
  {
    v24 = QuadPart / v23;
    if ( !(QuadPart % v23) )
    {
      v25 = *(_QWORD *)(a1 + 432);
      v26 = (unsigned int)Length / (unsigned int)v23;
      v53 = (unsigned int)Length / (unsigned int)v23;
      if ( v24 < v25 && v25 - v24 >= (unsigned int)Length / (unsigned int)v23 )
      {
        v27 = *(_QWORD *)(a1 + 16);
        v28 = *(_DWORD *)(*(_QWORD *)(v27 + 128) + 200LL);
        if ( (unsigned int)Length <= v28 )
        {
          v29 = *(_DWORD *)(a1 + 428);
          if ( !v29 )
          {
LABEL_49:
            if ( (*(_QWORD *)(v27 + 136) & 0x100000000LL) == 0 )
            {
              NVMeSGLBufferContext = GetNVMeSGLBufferContext(*(_QWORD *)(a1 + 16), CurrentProcessorNumber);
              v35 = (__int64)NVMeSGLBufferContext;
              if ( !NVMeSGLBufferContext )
              {
                v6 = -1073741670;
                goto LABEL_74;
              }
              *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = a2;
              v36 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14) & 0xFE;
              *(_QWORD *)(v35 + 96) = QuadPart;
              *(_QWORD *)(v35 + 104) = v24;
              *(_BYTE *)(v35 + 126) = v22 | v36;
              *(_DWORD *)(v35 + 112) = v53;
              *(_QWORD *)(v35 + 64) = 0LL;
              *(_QWORD *)(v35 + 72) = 0LL;
              *(_QWORD *)(v35 + 32) = a1;
              *(_DWORD *)(v35 + 116) = Length;
              *(_QWORD *)(v35 + 56) = v55->Parameters.Read.ByteOffset.QuadPart;
              SecurityContext = v55->Parameters.Create.SecurityContext;
              v55->Parameters.Read.ByteOffset.QuadPart = v35;
              *(_QWORD *)(v35 + 48) = SecurityContext;
              *(_QWORD *)(v35 + 80) = (char *)a2->MdlAddress->StartVa + a2->MdlAddress->ByteOffset;
              v55->Parameters.WMI.ProviderId = 0xFEDCBA9000000000uLL;
              v38 = *(_QWORD *)(v35 + 16);
              v57 = *(_QWORD *)(v35 + 80);
              v56 = *(_QWORD *)(a1 + 16);
              v52 = *(unsigned __int16 *)(v35 + 124);
              v39 = v22 ^ 1;
              MdlAddress = a2->MdlAddress;
              v54 = KfRaiseIrql(2u);
              v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, __int64, _DWORD, __int64 (__fastcall *)(), __int64, char, __int64, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 128) + 1144LL) + 8LL) + 112LL))(
                     *(_QWORD *)(*(_QWORD *)(v56 + 128) + 1144LL),
                     *(_QWORD *)(*(_QWORD *)(v56 + 128) + 8LL),
                     MdlAddress,
                     v57,
                     Length,
                     NvmeContinueScatterGatherProcessIO,
                     v35,
                     v39,
                     v38,
                     v52);
              if ( v6 == -1073741789 )
              {
                LOBYTE(v51) = v39;
                v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, __int64, _DWORD, __int64 (__fastcall *)(), __int64, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 128) + 1144LL) + 8LL) + 88LL))(
                       *(_QWORD *)(*(_QWORD *)(v56 + 128) + 1144LL),
                       *(_QWORD *)(*(_QWORD *)(v56 + 128) + 8LL),
                       MdlAddress,
                       v57,
                       Length,
                       NvmeContinueScatterGatherProcessIO,
                       v35,
                       v51);
              }
              if ( v54 < 2u )
              {
                KeLowerIrql(v54);
              }
              if ( (v6 & 0x80000000) == 0 )
              {
                return 259;
              }
              FreeNVMeSGLBufferContext(*(_QWORD *)(a1 + 16), v35, 1);
LABEL_70:
              if ( v6 != -2147483631 )
              {
                if ( v6 == 259 )
                {
                  return v6;
                }
                goto LABEL_74;
              }
              return 259;
            }
            NVMePrpListBufferEntry = 0LL;
            if ( ((Length + ((LODWORD(a2->MdlAddress->StartVa) + a2->MdlAddress->ByteOffset) & 0xFFF) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
            {
              NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(a1 + 16), CurrentProcessorNumber, v23, 0LL);
              if ( !NVMePrpListBufferEntry )
              {
                NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(
                                           *(_QWORD *)(a1 + 16),
                                           CurrentProcessorNumber,
                                           v42,
                                           0LL);
                if ( !NVMePrpListBufferEntry )
                {
                  NvmeNamespaceQueueIo(a1, a2, CurrentProcessorNumber);
                  return 259;
                }
              }
              v26 = v53;
            }
            v43 = *(_QWORD *)(a1 + 16);
            if ( (*(_BYTE *)(v43 + 136) & 2) != 0 )
            {
              v44 = *(_QWORD *)(v43 + 728) + 192 * CurrentProcessorNumber;
            }
            else
            {
              v44 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v43 + 872) + 2 * CurrentProcessorNumber)
                  + *(_QWORD *)(v43 + 728)
                  - 192LL;
            }
            LOBYTE(v50) = 0;
            v45 = NvmeSubmitIoToSQ(
                    a1,
                    a2,
                    v44,
                    (__int64)NVMePrpListBufferEntry,
                    CurrentProcessorNumber,
                    v50,
                    Length,
                    QuadPart,
                    v24,
                    v26,
                    v22,
                    0LL);
LABEL_69:
            v6 = v45;
            goto LABEL_70;
          }
          if ( (unsigned int)Length <= v29 )
          {
            v30 = *(_BYTE *)(a1 + 427);
            v31 = v29;
            if ( v30 )
            {
              v32 = v29 - 1;
              v23 = (unsigned int)Length & v32;
              v33 = (Length >> v30) + ((((unsigned int)QuadPart & v32) + v23 + v31 - 1) >> v30);
            }
            else
            {
              v23 = Length / v29;
              v33 = v23 + (Length % v29 + v29 + QuadPart % v29 - 1) / v29;
            }
            if ( v33 <= 1 )
            {
              v26 = v53;
              goto LABEL_49;
            }
          }
        }
        v45 = NvmeSplitIoParallel(a1, a2, v19, Length, QuadPart, v28, CurrentProcessorNumber, 0LL, 0LL, 0LL);
        goto LABEL_69;
      }
    }
  }
  v6 = -1073741811;
LABEL_74:
  if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint(a2) > IoPriorityLow )
  {
    _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 680) + 8 * CurrentProcessorNumber));
  }
  v46 = *(_QWORD *)(a1 + 128);
  if ( !*(_BYTE *)v46
    && _InterlockedExchangeAdd(
         *(volatile signed __int32 **)(*(_QWORD *)(v46 + 24) + 8 * CurrentProcessorNumber),
         0xFFFFFFFF) == 1 )
  {
    v47 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
    if ( NvmeNamespaceCheckAndAcquirePoFx(a1) )
    {
      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), 0, 2u);
      NvmeNamespaceReleasePoFx(a1);
    }
    v48 = *(_QWORD *)(v47 + 160);
    if ( *(_BYTE *)v48 == 1 )
    {
      PoFxIdleComponent(**(POHANDLE **)(v48 + 8), 0, 2u);
    }
  }
  return v6;
}
