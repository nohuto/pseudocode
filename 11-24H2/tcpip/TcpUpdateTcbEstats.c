/*
 * XREFs of TcpUpdateTcbEstats @ 0x1400A7F90
 * Callers:
 *     TcpBwAbortAllOutboundEstimation @ 0x1400A7B40 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1400A7BF0 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1400A7CC0 (TcpBwStartOutboundEstimation.c)
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 *     TcpSetTcbConnectionObject @ 0x1400C1348 (TcpSetTcbConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpBwAbortAllInboundEstimation @ 0x14013EFD0 (TcpBwAbortAllInboundEstimation.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x140035CE0 (TcpTotalAvailableTcbInput.c)
 *     TcpBwInitializeRcvBwBlock @ 0x1400A7A60 (TcpBwInitializeRcvBwBlock.c)
 *     TcpBwCleanupRcvBwBlock @ 0x1400A7F40 (TcpBwCleanupRcvBwBlock.c)
 *     TcpBwCleanupSndBwBlock @ 0x1400A86A0 (TcpBwCleanupSndBwBlock.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1400A86F0 (TcpBwInitializeBandwidthBlock.c)
 *     TcpTcbTotalReassembly @ 0x14014C08C (TcpTcbTotalReassembly.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  __int16 v1; // si
  unsigned int v2; // edi
  PVOID *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int16 v11; // r9
  __int64 v12; // rax
  __int64 v14; // rdx
  __int16 v15; // ax
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  __int64 Pool2; // rax
  void *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int16 v24; // ax
  __int16 v25; // cx
  __int64 v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rcx
  int v29; // r9d
  char v30; // r10
  unsigned int v31; // r8d
  unsigned int v32; // edx
  unsigned int v33; // r8d
  unsigned int v34; // ecx
  int v35; // edx
  int v36; // ecx
  _DWORD *v37; // rdx
  _DWORD *v38; // rcx
  __int64 v39; // rcx

  v1 = *(_WORD *)(a1 + 776);
  v2 = 0;
  if ( v1 )
  {
    if ( !*(_QWORD *)(a1 + 928) )
    {
      Pool2 = ExAllocatePool2(64LL, 72LL, 1315988308LL);
      *(_QWORD *)(a1 + 928) = Pool2;
      if ( !Pool2 )
        *(_WORD *)(a1 + 776) = 0;
    }
  }
  v4 = *(PVOID **)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 1) != 0 )
  {
    if ( !*v4 )
    {
      **(_QWORD **)(a1 + 928) = ExAllocatePool2(64LL, 56LL, 1315988308LL);
      if ( **(_QWORD **)(a1 + 928) )
        _InterlockedIncrement(&TcpEstatsDataCount);
      else
        *(_WORD *)(a1 + 776) &= ~1u;
    }
  }
  else if ( v4 && *v4 )
  {
    ExFreePoolWithTag(*v4, 0);
    **(_QWORD **)(a1 + 928) = 0LL;
    _InterlockedDecrement(&TcpEstatsDataCount);
  }
  v5 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 4) != 0 )
  {
    if ( !*(_QWORD *)(v5 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL) = ExAllocatePool2(64LL, 28LL, 1315988308LL);
      v26 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL);
      if ( v26 )
      {
        v27 = *(_DWORD *)(a1 + 196);
        if ( v27 >= *(_DWORD *)(a1 + 200) )
          *(_DWORD *)(v26 + 16) = v27;
        else
          *(_DWORD *)(v26 + 12) = v27;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL) + 20LL) = *(_DWORD *)(a1 + 200);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL) + 24LL) = *(_DWORD *)(a1 + 200);
      }
      else
      {
        *(_WORD *)(a1 + 776) &= ~4u;
      }
    }
  }
  else if ( v5 )
  {
    v21 = *(void **)(v5 + 8);
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL) = 0LL;
    }
  }
  v6 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v6 + 16) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) = ExAllocatePool2(64LL, 148LL, 1315988308LL);
      v28 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
      if ( v28 )
      {
        *(_DWORD *)(v28 + 88) = -1;
        v29 = *(_DWORD *)(a1 + 112);
        v30 = *(_BYTE *)(a1 + 752);
        if ( v29 < 4 )
        {
          v33 = *(unsigned __int16 *)(a1 + 780) << v30;
        }
        else
        {
          v31 = *(unsigned __int16 *)(a1 + 778);
          v32 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          if ( v31 <= v32 )
            v31 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          v33 = v31 << v30;
          if ( v32 + 56 > v33 )
            v33 = v32 + 56;
        }
        v34 = *(_DWORD *)(a1 + 772);
        if ( v34 - 1 > 0xFFFFFFFD || (v35 = *(_DWORD *)(a1 + 748), v34 >= v35 + v33) )
        {
          if ( v29 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
          {
            v36 = *(_DWORD *)(a1 + 748);
            if ( v36 + v33 > 0x5208 )
              v33 = 21000 - v36;
          }
        }
        else
        {
          v33 = v34 - v35;
        }
        if ( v33 > 0xEA60 )
          v33 = 60000;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 112LL) = v33;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 108LL) = v33;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 120LL) = *(_DWORD *)(a1 + 176);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 116LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928)
                                                                                               + 16LL)
                                                                                   + 120LL);
      }
      else
      {
        *(_WORD *)(a1 + 776) &= ~2u;
      }
    }
  }
  else if ( v6 )
  {
    v20 = *(void **)(v6 + 16);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) = 0LL;
    }
  }
  v7 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v7 + 24) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 24LL) = ExAllocatePool2(64LL, 8LL, 1315988308LL);
      v37 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 24LL);
      if ( v37 )
      {
        *v37 = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 24LL) + 4LL) = *(_DWORD *)(a1 + 448)
                                                                     - **(_DWORD **)(*(_QWORD *)(a1 + 928) + 24LL);
      }
      else
      {
        *(_WORD *)(a1 + 776) &= ~8u;
      }
    }
  }
  else if ( v7 )
  {
    v17 = *(void **)(v7 + 24);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 24LL) = 0LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v8 + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 32LL) = ExAllocatePool2(64LL, 4LL, 1315988308LL);
      v38 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 32LL);
      if ( v38 )
        *v38 = -1;
      else
        *(_WORD *)(a1 + 776) &= ~0x10u;
    }
  }
  else if ( v8 )
  {
    v16 = *(void **)(v8 + 32);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 32LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v9 + 40) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) = ExAllocatePool2(64LL, 48LL, 1315988308LL);
      v39 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL);
      if ( v39 )
      {
        *(_DWORD *)(v39 + 4) = *(_DWORD *)(a1 + 544);
        **(_DWORD **)(*(_QWORD *)(a1 + 928) + 40LL) = *(_DWORD *)(a1 + 544);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 32LL) = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 36LL) = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 44LL) = *(_DWORD *)(a1 + 544);
      }
      else
      {
        *(_WORD *)(a1 + 776) &= ~0x20u;
      }
    }
  }
  else if ( v9 )
  {
    v18 = *(void **)(v9 + 40);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) = 0LL;
    }
  }
  v10 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(v10 + 48) )
      goto LABEL_16;
    *(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) = ExAllocatePool2(64LL, 48LL, 1463968596LL);
    v14 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL);
    if ( v14 )
    {
      *(_DWORD *)(v14 + 40) = 0;
      *(_BYTE *)(v14 + 44) = 0;
      v15 = ((TcpBwInitializeBandwidthBlock(a1) & 1) << 6) | *(_WORD *)(a1 + 776) & 0xFFBF;
      *(_WORD *)(a1 + 776) = v15;
      if ( (v15 & 0x40) != 0 )
        goto LABEL_16;
      goto LABEL_24;
    }
    *(_WORD *)(a1 + 776) &= ~0x40u;
  }
  else if ( v10 && *(_QWORD *)(v10 + 48) )
  {
LABEL_24:
    TcpBwCleanupSndBwBlock(a1);
    ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 928) + 48LL), 0x57426354u);
    *(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) = 0LL;
  }
LABEL_16:
  v11 = *(_WORD *)(a1 + 776);
  v12 = *(_QWORD *)(a1 + 928);
  if ( (v11 & 0x80u) != 0 )
  {
    v22 = *(_QWORD *)(v12 + 56);
    if ( v22 )
    {
      if ( !*(_DWORD *)(v22 + 40) )
      {
        v25 = *(_WORD *)(a1 + 776) & 0xFF7F | ((TcpBwInitializeRcvBwBlock(a1, v22) & 1) << 7);
        *(_WORD *)(a1 + 776) = v25;
        LOBYTE(v11) = v25;
      }
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) = ExAllocatePool2(64LL, 56LL, 1463968596LL);
      v23 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL);
      if ( v23 )
      {
        *(_BYTE *)(v23 + 48) &= 0xFCu;
        *(_DWORD *)(v23 + 40) = 0;
        *(_BYTE *)(v23 + 44) = 0;
        *(_DWORD *)(v23 + 52) = 0;
        v24 = ((TcpBwInitializeBandwidthBlock(a1) & 1) << 7) | *(_WORD *)(a1 + 776) & 0xFF7F;
        *(_WORD *)(a1 + 776) = v24;
        LOBYTE(v11) = v24;
      }
      else
      {
        v11 = *(_WORD *)(a1 + 776) & 0xFF7F;
        *(_WORD *)(a1 + 776) = v11;
      }
    }
    if ( (v11 & 0x80u) == 0 && *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) )
      goto LABEL_45;
  }
  else if ( v12 && *(_QWORD *)(v12 + 56) )
  {
LABEL_45:
    TcpBwCleanupRcvBwBlock(a1);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 40LL) = 0;
  }
  if ( v1 != *(_WORD *)(a1 + 776) )
    return (unsigned int)-1073741801;
  return v2;
}
