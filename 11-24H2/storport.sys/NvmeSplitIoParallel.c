/*
 * XREFs of NvmeSplitIoParallel
 * Callers:
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeProcessIoIrp
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     NvmeProcessPendingLowPriorityIo
 * Callees:
 *     _guard_dispatch_icall
 *     FreeAllSglAndContextInChainedSplitIoContext
 *     FreeNVMeChainedIoSplitContext
 *     GetNVMeChainedIoSplitContext
 *     GetNVMeSGLBufferContext
 *     NvmeNamespaceQueueIo
 *     NvmeSendSplitIo
 */

__int64 __fastcall NvmeSplitIoParallel(
        __int64 a1,
        _IRP *a2,
        char a3,
        unsigned int a4,
        unsigned __int64 a5,
        int a6,
        ULONG a7,
        _SLIST_HEADER *a8,
        unsigned __int16 *a9,
        _BYTE *a10)
{
  __int64 v10; // r10
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  signed __int32 v13; // ebx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r14
  int v16; // r8d
  unsigned int v17; // r12d
  unsigned int v18; // edi
  _MDL *MdlAddress; // rax
  char v20; // cl
  char *v21; // rcx
  char v22; // al
  unsigned int v23; // r15d
  __int64 NVMeChainedIoSplitContext; // rax
  __int64 v25; // rsi
  unsigned int v27; // r9d
  __int64 v28; // r8
  int v29; // r11d
  int v30; // r10d
  unsigned int v31; // edx
  char *v32; // r12
  int v33; // esi
  _IRP *v34; // rbx
  int v35; // ebp
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rax
  int v39; // edx
  int v40; // eax
  char v41; // cl
  _IRP *v42; // r8
  ULONG v43; // r14d
  __int64 v44; // rdi
  unsigned int v45; // ebp
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  _SLIST_ENTRY *v47; // rdx
  bool v48; // zf
  char v49; // al
  unsigned __int16 *v50; // rbp
  _SLIST_HEADER *v51; // r14
  __int64 v52; // rdi
  unsigned int v53; // eax
  __int64 v54; // rax
  int v55; // ecx
  int v56; // ebx
  __int64 v57; // rdi
  _IO_STACK_LOCATION *v58; // rdi
  __int64 v59; // rax
  signed __int32 v60; // eax
  unsigned int v61; // ecx
  int v62; // [rsp+38h] [rbp-D0h]
  __int64 v63; // [rsp+40h] [rbp-C8h]
  char v64; // [rsp+60h] [rbp-A8h]
  int v65; // [rsp+64h] [rbp-A4h]
  __int16 v66; // [rsp+64h] [rbp-A4h]
  unsigned int v67; // [rsp+64h] [rbp-A4h]
  int v68; // [rsp+68h] [rbp-A0h]
  char v69; // [rsp+70h] [rbp-98h]
  __int16 v70; // [rsp+78h] [rbp-90h] BYREF
  _MDL *ByteOffset; // [rsp+80h] [rbp-88h]
  __int64 v72; // [rsp+88h] [rbp-80h]
  unsigned __int64 v73; // [rsp+90h] [rbp-78h]
  char *v74; // [rsp+98h] [rbp-70h]
  int v75; // [rsp+A0h] [rbp-68h] BYREF
  _IO_STACK_LOCATION *v76; // [rsp+A8h] [rbp-60h]
  __int64 v77; // [rsp+B0h] [rbp-58h]
  __int64 v78[10]; // [rsp+B8h] [rbp-50h] BYREF
  char v79; // [rsp+110h] [rbp+8h] BYREF
  _IRP *v80; // [rsp+118h] [rbp+10h]
  char v81; // [rsp+120h] [rbp+18h]
  unsigned int v82; // [rsp+128h] [rbp+20h]

  v82 = a4;
  v81 = a3;
  v80 = a2;
  v10 = *(_QWORD *)(a1 + 16);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v13 = -1073741823;
  v14 = a5;
  LODWORD(v15) = a6;
  v16 = *(_DWORD *)(a1 + 428);
  v79 = 0;
  v75 = 0;
  v17 = 0;
  v78[0] = 0LL;
  v18 = 0;
  MdlAddress = a2->MdlAddress;
  v70 = 0;
  v20 = HIDWORD(*(_QWORD *)(v10 + 136)) & 1;
  v76 = CurrentStackLocation;
  v69 = v20;
  ByteOffset = (_MDL *)MdlAddress->ByteOffset;
  v21 = (char *)MdlAddress->StartVa + (unsigned __int64)ByteOffset;
  v64 = 0;
  v65 = v16;
  LODWORD(v72) = 0;
  v73 = a5;
  v74 = v21;
  if ( a10 )
  {
    *a10 = 0;
    v10 = *(_QWORD *)(a1 + 16);
  }
  if ( v16 )
  {
    v22 = *(_BYTE *)(a1 + 427);
    v15 = *(unsigned int *)(a1 + 428);
    if ( v22 )
    {
      v23 = ((unsigned __int64)a4 >> v22)
          + (((a4 & ((_DWORD)v15 - 1)) - 1LL + v15 + ((unsigned int)v14 & ((_DWORD)v15 - 1))) >> v22);
    }
    else
    {
      v23 = (a4 % v15 + v15 + (unsigned int)(v14 % v15) - 1LL) / v15 + a4 / v15;
    }
  }
  else
  {
    v23 = a4 / (unsigned int)v15;
    if ( a4 % (unsigned int)v15 )
    {
      ++v23;
    }
  }
  NVMeChainedIoSplitContext = GetNVMeChainedIoSplitContext(v10, a7, v23);
  v77 = NVMeChainedIoSplitContext;
  v25 = NVMeChainedIoSplitContext;
  if ( !NVMeChainedIoSplitContext )
  {
    NvmeNamespaceQueueIo(a1, v80, a7);
    return 2147483665LL;
  }
  v27 = v82;
  *(_DWORD *)(NVMeChainedIoSplitContext + 116) = 0;
  v28 = NVMeChainedIoSplitContext;
  *(_DWORD *)(NVMeChainedIoSplitContext + 108) = 0;
  v29 = 0;
  *(_DWORD *)(NVMeChainedIoSplitContext + 112) = 0;
  *(_DWORD *)(NVMeChainedIoSplitContext + 48) = v27;
  *(_WORD *)(NVMeChainedIoSplitContext + 120) = 0;
  if ( !v23 )
  {
    goto LABEL_32;
  }
  v30 = (int)ByteOffset;
  v31 = v27;
  v32 = v74;
  v33 = 0;
  v34 = v80;
  v35 = v65;
  while ( 1 )
  {
    v36 = v73;
    v31 -= v18;
    *(_DWORD *)(v28 + 104) = 1;
    *(_DWORD *)(v28 + 112) = 0;
    *(_WORD *)(v28 + 32) = v23;
    *(_WORD *)(v28 + 34) = v29;
    *(_QWORD *)(v28 + 24) = v34;
    *(_QWORD *)(v28 + 16) = a1;
    *(_DWORD *)(v28 + 48) = v27;
    v82 = v31;
    *(_DWORD *)(v28 + 36) = v31;
    v73 = v18 + v36;
    *(_QWORD *)(v28 + 40) = v73;
    *(_DWORD *)(v28 + 56) = v30;
    *(_DWORD *)(v28 + 60) = v33;
    *(_QWORD *)(v28 + 80) = v32;
    if ( !v29 && v35 )
    {
      v18 = v15;
      v37 = a5 % (unsigned int)v15;
      if ( v37 )
      {
        v38 = (unsigned int)v15 - v37;
        v31 = v82;
        if ( (unsigned int)v15 >= v38 )
        {
          v18 = v38;
        }
        goto LABEL_22;
      }
      v31 = v82;
    }
    v18 = v31;
    if ( (unsigned int)v15 < v31 )
    {
      v18 = v15;
    }
LABEL_22:
    *(_DWORD *)(v28 + 52) = v18;
    if ( ++v29 >= v23 )
    {
      break;
    }
    v32 += v18;
    ByteOffset = (_MDL *)v18;
    v66 = v30;
    if ( (v30 & 0xFFF) != 0 )
    {
      v39 = v18 + v30;
      if ( v18 > 4096 - v30 )
      {
        v39 = ((_WORD)v18 + (_WORD)v30) & 0xFFF;
      }
      v30 = v39;
      v31 = v82;
    }
    else
    {
      v30 = v18 & 0xFFF;
    }
    v28 = *(_QWORD *)(v28 + 96);
    v40 = v33 + (((unsigned __int64)&ByteOffset[85].MdlFlags + (v66 & 0xFFF) + 5) >> 12);
    v33 = v40 - 1;
    if ( (v30 & 0xFFF) == 0 )
    {
      v33 = v40;
    }
  }
  v25 = v77;
  v13 = -1073741823;
  v17 = v72;
  CurrentStackLocation = v76;
LABEL_32:
  v41 = v69;
  v42 = v80;
  *(_QWORD *)(v25 + 72) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  _InterlockedExchange64(&CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart, v25);
  *(_QWORD *)(v25 + 64) = CurrentStackLocation->Parameters.Create.SecurityContext;
  _InterlockedExchange64((volatile __int64 *)&CurrentStackLocation->Parameters, 0x8765432100000003uLL);
  if ( v69 )
  {
LABEL_48:
    v50 = a9;
    v52 = v25;
    v51 = a8;
    v53 = 0;
    while ( 1 )
    {
      v67 = v53;
      v72 = v52;
      if ( v53 >= v23 )
      {
        break;
      }
      if ( v41 )
      {
        v60 = NvmeSendSplitIo(v52, a7, (__int64)v51, v50, (bool *)&v79, v78, &v75, &v70, v64);
        v13 = v60;
        if ( v60 != 259 )
        {
          if ( v60 == -2147483631 )
          {
            ++v17;
            goto LABEL_38;
          }
          if ( v79 || !v17 )
          {
            goto LABEL_41;
          }
          if ( *(unsigned __int16 *)(v25 + 32) - *(unsigned __int16 *)(v52 + 34) != 1 )
          {
            v61 = *(unsigned __int16 *)(v25 + 32) - *(unsigned __int16 *)(v52 + 34) - 1;
            if ( (int)(_InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 116), v61) + v61) < *(unsigned __int16 *)(v25 + 32) )
            {
              goto LABEL_38;
            }
LABEL_71:
            v79 = 1;
            goto LABEL_41;
          }
          v41 = v69;
          goto LABEL_73;
        }
        v50 = 0LL;
        v51 = 0LL;
        ++v17;
        if ( a10 )
        {
          *a10 = 1;
        }
        v64 = v17 % *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 1730LL) == 0;
      }
      else
      {
        v54 = *(_QWORD *)(v52 + 88);
        ByteOffset = v42->MdlAddress;
        v76 = (_IO_STACK_LOCATION *)v54;
        v55 = *(_DWORD *)(v54 + 116);
        v56 = *(unsigned __int16 *)(v54 + 124);
        v57 = *(_QWORD *)(v54 + 16);
        v74 = *(char **)(v54 + 80);
        v68 = v55;
        v73 = *(_QWORD *)(a1 + 16);
        LOBYTE(a5) = KfRaiseIrql(2u);
        v63 = v57;
        v58 = v76;
        v59 = *(_QWORD *)(v73 + 128);
        LOBYTE(v62) = v81 == 0;
        LOBYTE(v82) = v81 == 0;
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, char *, int, void (__fastcall *)(__int64, __int64, __int64, __int64), _IO_STACK_LOCATION *, int, __int64, int))(*(_QWORD *)(*(_QWORD *)(v59 + 1144) + 8LL) + 112LL))(
                *(_QWORD *)(v59 + 1144),
                *(_QWORD *)(v59 + 8),
                ByteOffset,
                v74,
                v68,
                NvmeContinueScatterGatherProcessIO,
                v76,
                v62,
                v63,
                v56);
        if ( v13 == -1073741789 )
        {
          LOBYTE(v62) = v82;
          v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, char *, int, void (__fastcall *)(__int64, __int64, __int64, __int64), _IO_STACK_LOCATION *, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v73 + 128) + 1144LL) + 8LL) + 88LL))(
                  *(_QWORD *)(*(_QWORD *)(v73 + 128) + 1144LL),
                  *(_QWORD *)(*(_QWORD *)(v73 + 128) + 8LL),
                  ByteOffset,
                  v74,
                  v68,
                  NvmeContinueScatterGatherProcessIO,
                  v58,
                  v62);
        }
        if ( (unsigned __int8)a5 < 2u )
        {
          KeLowerIrql(a5);
        }
        v52 = v72;
        if ( v13 < 0 )
        {
          *(_DWORD *)(v72 + 112) = v13;
          _InterlockedExchange((volatile __int32 *)(v52 + 104), 5);
          _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 112), v13, 0);
          if ( _InterlockedIncrement((volatile signed __int32 *)(v25 + 116)) >= *(unsigned __int16 *)(v25 + 32) )
          {
            goto LABEL_71;
          }
          v79 = 0;
          if ( !v17 )
          {
            goto LABEL_38;
          }
        }
        else
        {
          v13 = 259;
          ++v17;
        }
      }
      v52 = *(_QWORD *)(v52 + 96);
      v53 = v67 + 1;
      v42 = v80;
      v41 = v69;
    }
  }
  else
  {
    v43 = a7;
    v44 = v25;
    v45 = 0;
    while ( 1 )
    {
      if ( v45 >= v23 )
      {
        v41 = v69;
        goto LABEL_48;
      }
      NVMeSGLBufferContext = GetNVMeSGLBufferContext(*(_QWORD *)(a1 + 16), v43);
      v47 = NVMeSGLBufferContext;
      if ( !NVMeSGLBufferContext )
      {
        break;
      }
      v48 = v81 == 0;
      v42 = v80;
      *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v80;
      v49 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14) & 0xFE;
      v47[2].Next = (_SLIST_ENTRY *)a1;
      *((_BYTE *)&v47[7].Next + 14) = v49 | !v48 | 2;
      ++v45;
      v47[6].Next = *(_SLIST_ENTRY **)(v44 + 40);
      *((_QWORD *)&v47[6].Next + 1) = 0LL;
      LODWORD(v47[7].Next) = 0;
      HIDWORD(v47[7].Next) = *(_DWORD *)(v44 + 52);
      v47[4].Next = 0LL;
      *((_QWORD *)&v47[4].Next + 1) = 0LL;
      v47[5].Next = *(_SLIST_ENTRY **)(v44 + 80);
      *((_QWORD *)&v47[5].Next + 1) = v44;
      *(_QWORD *)(v44 + 88) = v47;
      v44 = *(_QWORD *)(v44 + 96);
    }
    v50 = a9;
    v13 = -1073741670;
    v51 = a8;
LABEL_38:
    v41 = v69;
  }
  if ( !v79 && v17 )
  {
LABEL_73:
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147483631 )
    {
      v13 = 259;
    }
  }
  else
  {
LABEL_41:
    FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(a1 + 16), v25);
    FreeNVMeChainedIoSplitContext(*(_QWORD *)(a1 + 16), a7, v25, v80);
    v41 = v69;
  }
  if ( !v41 && v13 == 259 && v50 )
  {
    ExpInterlockedPushEntrySList(v51 + 4, (PSLIST_ENTRY)(v51[2].Alignment + ((unsigned __int64)*v50 << 7)));
  }
  return (unsigned int)v13;
}
