/*
 * XREFs of RaidAdapterScatterGatherExecuteBidirectionalRequest
 * Callers:
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 * Callees:
 *     RaidDmaBuildScatterGatherList
 *     RaidDmaGetScatterGatherList
 */

__int64 __fastcall RaidAdapterScatterGatherExecuteBidirectionalRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  unsigned int v6; // r9d
  unsigned int v7; // r8d
  unsigned int *v8; // rdx
  __int64 v9; // rax
  unsigned __int64 v10; // r11
  unsigned int v11; // ebx
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+38h] [rbp-20h]
  __int64 v16; // [rsp+38h] [rbp-20h]

  v2 = *(_QWORD *)(a2 + 168);
  v3 = 0LL;
  if ( *(_BYTE *)(v2 + 2) == 40 && (*(_BYTE *)(v2 + 24) & 0xC0) == 0xC0 )
  {
    v6 = *(_DWORD *)(v2 + 56);
    v7 = 0;
    if ( v6 )
    {
      v8 = (unsigned int *)(v2 + 120);
      while ( 1 )
      {
        v9 = *v8;
        v3 = 0LL;
        if ( (unsigned int)v9 >= 0x80 )
        {
          v10 = *(unsigned int *)(v2 + 16);
          if ( (unsigned int)v9 <= (unsigned int)v10 && *(_DWORD *)(v9 + v2) == 1 && v9 + 24 <= v10 )
          {
            break;
          }
        }
        ++v7;
        ++v8;
        if ( v7 >= v6 )
        {
          goto LABEL_12;
        }
      }
      v3 = v9 + v2;
    }
  }
LABEL_12:
  if ( (*(_DWORD *)(a1 + 604) & 8) == 0 && (*(_BYTE *)(a1 + 108) & 4) == 0 )
  {
    KeFlushIoBuffers(*(PMDL *)(a2 + 136), 1u, 1u);
  }
  v11 = *(_DWORD *)(v3 + 8);
  if ( *(_DWORD *)(v2 + 20) == 23 && *(_DWORD *)(*(_QWORD *)(a2 + 136) + 40LL) > v11 )
  {
    v11 = *(_DWORD *)(*(_QWORD *)(a2 + 136) + 40LL);
  }
  LOBYTE(v15) = 0;
  LODWORD(v13) = v11;
  result = RaidDmaBuildScatterGatherList(
             (__int64 *)(a1 + 880),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a2 + 136),
             *(_QWORD *)(a2 + 192),
             v13,
             (__int64)RaidpAdapterContinueDataBufferScatterGather,
             a2,
             v15,
             a2 + 232);
  if ( (_DWORD)result == -1073741789 )
  {
    LOBYTE(v16) = 0;
    LODWORD(v14) = v11;
    return RaidDmaGetScatterGatherList(
             (__int64 *)(a1 + 880),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a2 + 136),
             *(_QWORD *)(a2 + 192),
             v14,
             (__int64)RaidpAdapterContinueDataBufferScatterGather,
             a2,
             v16);
  }
  return result;
}
