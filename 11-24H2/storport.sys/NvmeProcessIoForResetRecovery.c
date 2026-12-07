/*
 * XREFs of NvmeProcessIoForResetRecovery
 * Callers:
 *     NvmeControllerRequeueSQPendingRequests
 * Callees:
 *     FreeAllSglAndContextInChainedSplitIoContext
 *     FreeNVMeChainedIoSplitContext
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceQueueIo
 *     NvmeNamespaceReleasePoFx
 */

char __fastcall NvmeProcessIoForResetRecovery(__int64 a1, _IRP *a2, unsigned int a3, char a4, __int64 a5)
{
  __int64 v5; // rbp
  unsigned __int8 v7; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 QuadPart; // rdi
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rax
  bool v15; // zf
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx

  v5 = a3;
  v7 = 4;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  QuadPart = 0LL;
  v11 = 0;
  if ( *(_BYTE *)(a1 + 668) )
  {
    v7 = *(_BYTE *)(a1 + 668);
  }
  if ( a4 && CurrentStackLocation->Parameters.WMI.ProviderId == 0x8765432100000003uLL )
  {
    QuadPart = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    v11 = *(_WORD *)(QuadPart + 32);
  }
  CurrentStackLocation->Parameters.CreatePipe.Parameters = (_NAMED_PIPE_CREATE_PARAMETERS *)(CurrentStackLocation->Parameters.Create.EaLength
                                                                                           + 1);
  if ( CurrentStackLocation->Parameters.Create.EaLength > v7 )
  {
    if ( QuadPart )
    {
      _InterlockedExchange((volatile __int32 *)(a5 + 104), 5);
      LODWORD(v14) = _InterlockedIncrement((volatile signed __int32 *)(QuadPart + 116));
      if ( (int)v14 < v11 )
      {
        return v14;
      }
      FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD **)(a1 + 16), QuadPart);
      FreeNVMeChainedIoSplitContext(*(_QWORD *)(a1 + 16), v5, QuadPart, (__int64)a2);
    }
    v15 = FeatureFixFUAForReadIoPerf == 0;
    a2->IoStatus.Information = 0LL;
    if ( !v15 && IoGetIoPriorityHint(a2) > IoPriorityLow )
    {
      _InterlockedDecrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 680) + 8 * v5));
    }
    a2->IoStatus.Status = -2147483619;
    IofCompleteRequest(a2, 0);
    v16 = *(_QWORD *)(a1 + 128);
    if ( !*(_BYTE *)v16
      && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v16 + 24) + 8 * v5), 0xFFFFFFFF) == 1 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
      if ( NvmeNamespaceCheckAndAcquirePoFx(a1) )
      {
        PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), 0, 2u);
        NvmeNamespaceReleasePoFx(a1);
      }
      v18 = *(_QWORD *)(v17 + 160);
      if ( *(_BYTE *)v18 == 1 )
      {
        PoFxIdleComponent(**(POHANDLE **)(v18 + 8), 0, 2u);
      }
    }
    v14 = *(_QWORD *)(a1 + 504);
    if ( v14 )
    {
      v19 = *(unsigned __int8 *)(v14 + 36);
      ++*(_DWORD *)(v14 + 32);
      v20 = *(_QWORD *)(a1 + 504);
      if ( (unsigned __int8)v19 < *(_BYTE *)(v20 + 37) )
      {
        v21 = 2LL * v19;
        *(_QWORD *)(v20 + 8 * v21 + 48) = a2;
        *(_QWORD *)(v20 + 8 * v21 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      v22 = *(_QWORD *)(a1 + 504);
      LOBYTE(v14) = (unsigned __int8)(v19 + 1) < *(_BYTE *)(v22 + 37) ? v19 + 1 : 0;
      *(_BYTE *)(v22 + 36) = v14;
    }
  }
  else
  {
    if ( !QuadPart )
    {
      goto LABEL_15;
    }
    v12 = QuadPart;
    if ( v11 )
    {
      v13 = v11;
      do
      {
        if ( *(_DWORD *)(v12 + 104) != 5 && *(_DWORD *)(v12 + 104) != 3 )
        {
          _InterlockedExchange((volatile __int32 *)(v12 + 104), 3);
        }
        v12 = *(_QWORD *)(v12 + 96);
        --v13;
      }
      while ( v13 );
    }
    LOBYTE(v14) = _interlockedbittestandset((volatile signed __int32 *)(QuadPart + 108), 0);
    if ( (_BYTE)v14 != 1 )
    {
LABEL_15:
      LOBYTE(v14) = NvmeNamespaceQueueIo(a1, a2, v5);
    }
  }
  return v14;
}
