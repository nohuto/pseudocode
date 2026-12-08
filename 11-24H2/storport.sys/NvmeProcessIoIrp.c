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
  unsigned int v31; // eax
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  __int64 v33; // r13
  char v34; // al
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  __int64 v36; // rdi
  char v37; // r12
  _MDL *MdlAddress; // rbx
  void *NVMePrpListBufferEntry; // r9
  __int64 v40; // r10
  __int64 v41; // r8
  unsigned int v42; // eax
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 v47; // [rsp+28h] [rbp-80h]
  int v48; // [rsp+38h] [rbp-70h]
  int v49; // [rsp+48h] [rbp-60h]
  unsigned int v50; // [rsp+B0h] [rbp+8h]
  KIRQL v51; // [rsp+B0h] [rbp+8h]
  _IO_STACK_LOCATION *v52; // [rsp+B8h] [rbp+10h]
  __int64 v53; // [rsp+B8h] [rbp+10h]
  __int64 v54; // [rsp+C0h] [rbp+18h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v52 = CurrentStackLocation;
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
  CurrentStackLocation = v52;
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
      v50 = (unsigned int)Length / (unsigned int)v23;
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
              v33 = (__int64)NVMeSGLBufferContext;
              if ( !NVMeSGLBufferContext )
              {
                v6 = -1073741670;
                goto LABEL_74;
              }
              *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = a2;
              v34 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14) & 0xFE;
              *(_QWORD *)(v33 + 96) = QuadPart;
              *(_QWORD *)(v33 + 104) = v24;
              *(_BYTE *)(v33 + 126) = v22 | v34;
              *(_DWORD *)(v33 + 112) = v50;
              *(_QWORD *)(v33 + 64) = 0LL;
              *(_QWORD *)(v33 + 72) = 0LL;
              *(_QWORD *)(v33 + 32) = a1;
              *(_DWORD *)(v33 + 116) = Length;
              *(_QWORD *)(v33 + 56) = v52->Parameters.Read.ByteOffset.QuadPart;
              SecurityContext = v52->Parameters.Create.SecurityContext;
              v52->Parameters.Read.ByteOffset.QuadPart = v33;
              *(_QWORD *)(v33 + 48) = SecurityContext;
              *(_QWORD *)(v33 + 80) = (char *)a2->MdlAddress->StartVa + a2->MdlAddress->ByteOffset;
              v52->Parameters.WMI.ProviderId = 0xFEDCBA9000000000uLL;
              v36 = *(_QWORD *)(v33 + 16);
              v54 = *(_QWORD *)(v33 + 80);
              v53 = *(_QWORD *)(a1 + 16);
              v49 = *(unsigned __int16 *)(v33 + 124);
              v37 = v22 ^ 1;
              MdlAddress = a2->MdlAddress;
              v51 = KfRaiseIrql(2u);
              v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, __int64, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, char, __int64, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v53 + 128) + 1144LL) + 8LL) + 112LL))(
                     *(_QWORD *)(*(_QWORD *)(v53 + 128) + 1144LL),
                     *(_QWORD *)(*(_QWORD *)(v53 + 128) + 8LL),
                     MdlAddress,
                     v54,
                     Length,
                     NvmeContinueScatterGatherProcessIO,
                     v33,
                     v37,
                     v36,
                     v49);
              if ( v6 == -1073741789 )
              {
                LOBYTE(v48) = v37;
                v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, __int64, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v53 + 128) + 1144LL) + 8LL) + 88LL))(
                       *(_QWORD *)(*(_QWORD *)(v53 + 128) + 1144LL),
                       *(_QWORD *)(*(_QWORD *)(v53 + 128) + 8LL),
                       MdlAddress,
                       v54,
                       Length,
                       NvmeContinueScatterGatherProcessIO,
                       v33,
                       v48);
              }
              if ( v51 < 2u )
              {
                KeLowerIrql(v51);
              }
              if ( (v6 & 0x80000000) == 0 )
              {
                return 259;
              }
              FreeNVMeSGLBufferContext(*(_QWORD *)(a1 + 16), v33, 1);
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
              NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(a1 + 16), CurrentProcessorNumber);
              if ( !NVMePrpListBufferEntry )
              {
                NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(a1 + 16), CurrentProcessorNumber);
                if ( !NVMePrpListBufferEntry )
                {
                  NvmeNamespaceQueueIo(a1, a2, CurrentProcessorNumber);
                  return 259;
                }
              }
              v26 = v50;
            }
            v40 = *(_QWORD *)(a1 + 16);
            if ( (*(_BYTE *)(v40 + 136) & 2) != 0 )
            {
              v41 = *(_QWORD *)(v40 + 728) + 192 * CurrentProcessorNumber;
            }
            else
            {
              v41 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v40 + 872) + 2 * CurrentProcessorNumber)
                  + *(_QWORD *)(v40 + 728)
                  - 192LL;
            }
            LOBYTE(v47) = 0;
            v42 = NvmeSubmitIoToSQ(
                    a1,
                    a2,
                    v41,
                    (__int64)NVMePrpListBufferEntry,
                    CurrentProcessorNumber,
                    v47,
                    Length,
                    QuadPart,
                    v24,
                    v26,
                    v22,
                    0LL);
LABEL_69:
            v6 = v42;
            goto LABEL_70;
          }
          if ( (unsigned int)Length <= v29 )
          {
            v30 = *(_BYTE *)(a1 + 427);
            v31 = v30
                ? (Length >> v30)
                + ((((unsigned int)QuadPart & (v29 - 1)) + ((unsigned int)Length & (v29 - 1))
                                                         + (unsigned __int64)v29
                                                         - 1) >> v30)
                : (unsigned int)(Length / v29) + (unsigned int)((Length % v29 + v29 + QuadPart % v29 - 1) / v29);
            if ( v31 <= 1 )
            {
              v26 = (unsigned int)Length / (unsigned int)v23;
              goto LABEL_49;
            }
          }
        }
        v42 = NvmeSplitIoParallel(a1, a2, v19, Length, QuadPart, v28, CurrentProcessorNumber, 0LL, 0LL, 0LL);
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
  v43 = *(_QWORD *)(a1 + 128);
  if ( !*(_BYTE *)v43
    && _InterlockedExchangeAdd(
         *(volatile signed __int32 **)(*(_QWORD *)(v43 + 24) + 8 * CurrentProcessorNumber),
         0xFFFFFFFF) == 1 )
  {
    v44 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
    if ( NvmeNamespaceCheckAndAcquirePoFx(a1) )
    {
      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), 0, 2u);
      NvmeNamespaceReleasePoFx(a1);
    }
    v45 = *(_QWORD *)(v44 + 160);
    if ( *(_BYTE *)v45 == 1 )
    {
      PoFxIdleComponent(**(POHANDLE **)(v45 + 8), 0, 2u);
    }
  }
  return v6;
}
