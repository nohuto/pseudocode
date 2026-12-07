/*
 * XREFs of RtlpAnalyzeHeapFailure
 * Callers:
 *     RtlDebugAllocateHeap
 *     RtlDebugFreeHeap
 *     RtlDebugReAllocateHeap
 *     RtlGetUserInfoHeap
 *     RtlpAllocateHeap
 *     RtlpAllocateNTHeapInternal
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpCollectFreeBlocks
 *     RtlpCreateSplitBlock
 *     RtlpExtendHeap
 *     RtlpFindAndCommitPages
 *     RtlpFreeHeap
 *     RtlpGrowBlockInPlace
 *     RtlpPopulateListIndex
 *     RtlpReAllocateHeap
 *     RtlpReAllocateHeapInternal
 *     RtlpSetupExtendedBlock
 *     RtlpValidateHeap
 *     RtlpValidateHeapSegment
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlZeroHeap
 * Callees:
 *     RtlpHeapExceptionFilter
 *     RtlpLogHeapFailure
 */

void __fastcall RtlpAnalyzeHeapFailure(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // r9
  unsigned int v5; // r8d
  int v6; // edx
  __int64 v7; // rax
  char v8; // al
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // r9
  int v19; // ecx
  unsigned __int64 v20; // [rsp+38h] [rbp-20h]

  v4 = 0LL;
  v5 = 0;
  if ( byte_1801D7928 )
  {
    return;
  }
  v6 = *(_DWORD *)(a2 + 8);
  if ( (v6 & *(_DWORD *)(a1 + 124)) == 0 )
  {
    v5 = 10;
    if ( (*(_DWORD *)(a1 + 112) & 0x4000000) != 0
      || HIBYTE(v6) == ((unsigned __int8)v6 ^ (unsigned __int8)(BYTE1(v6) ^ BYTE2(v6))) )
    {
      v5 = 1;
      v7 = *(unsigned __int8 *)(a2 + 14);
      if ( (_BYTE)v7 )
      {
        v4 = (a2 & 0xFFFFFFFFFFFF0000uLL) + ((1 - v7) << 16);
        v20 = v4;
      }
      else
      {
        v4 = a1;
        v20 = a1;
      }
      if ( *(_DWORD *)(v4 + 16) == -1114130 )
      {
        v8 = *(_BYTE *)(a2 + 15);
        if ( v8 == 4 || (v5 = 2, a2 >= *(_QWORD *)(v4 + 48)) && a2 < *(_QWORD *)(v4 + 72) && *(_QWORD *)(v4 + 40) == a1 )
        {
          v5 = 3;
          if ( v8 == 3 )
          {
            v9 = a2 + 16;
            v10 = *(_QWORD *)(a2 + 48);
            if ( (v10 & 0xFFF) != 0 )
            {
              goto LABEL_34;
            }
            if ( v10 < *(_QWORD *)(v4 + 48) )
            {
              goto LABEL_34;
            }
            if ( v10 + *(_QWORD *)(a2 + 56) > *(_QWORD *)(v4 + 72) )
            {
              goto LABEL_34;
            }
            v5 = 4;
            v11 = **(_QWORD **)(a2 + 24);
            if ( v11 != *(_QWORD *)(*(_QWORD *)v9 + 8LL) )
            {
              goto LABEL_34;
            }
            if ( v11 != v9 )
            {
              goto LABEL_34;
            }
            v5 = 5;
            v12 = **(_QWORD **)(a2 + 40);
            if ( v12 != *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL) || v12 != a2 + 32 )
            {
              goto LABEL_34;
            }
LABEL_23:
            v5 = 7;
            v13 = *(unsigned __int16 *)(a1 + 140);
            v14 = *(unsigned __int16 *)(a2 + 12);
            if ( (_WORD)v13 == (_WORD)v14 )
            {
              goto LABEL_30;
            }
            v15 = a2 - 16 * (v13 ^ v14);
            if ( *(_DWORD *)(a1 + 124) )
            {
              v16 = *(_DWORD *)(v15 + 8);
              if ( (v16 & *(_DWORD *)(a1 + 124)) != 0 )
              {
                v16 ^= *(_DWORD *)(a1 + 136);
              }
              v4 = v20;
              v5 = 7;
            }
            else
            {
              LOWORD(v16) = *(_WORD *)(v15 + 8);
            }
            if ( (_WORD)v16 == (*(_WORD *)(a2 + 12) ^ *(_WORD *)(a1 + 140)) )
            {
LABEL_30:
              v5 = 8;
              if ( (*(_BYTE *)(a2 + 10) & 1) != 0
                || (v17 = **(_QWORD **)(a2 + 24), v17 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL)) && v17 == a2 + 16 )
              {
                v5 = 9;
              }
            }
            goto LABEL_34;
          }
          v5 = 6;
          if ( (*(_WORD *)(a1 + 140) ^ *(_WORD *)(a2 + 16LL * (unsigned __int16)v6 + 12)) == (_WORD)v6 )
          {
            goto LABEL_23;
          }
        }
      }
    }
  }
LABEL_34:
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_BYTE *)(a2 + 11) = *(_BYTE *)(a2 + 8) ^ *(_BYTE *)(a2 + 9) ^ *(_BYTE *)(a2 + 10);
    *(_DWORD *)(a2 + 8) ^= *(_DWORD *)(a1 + 136);
  }
  switch ( v5 )
  {
    case 0u:
    case 1u:
    case 6u:
    case 7u:
    case 0xAu:
      v19 = 3;
      goto LABEL_43;
    case 2u:
      v18 = *(_QWORD *)(v4 + 40);
      v19 = 12;
      goto LABEL_44;
    case 3u:
      v19 = 0;
      goto LABEL_43;
    case 4u:
    case 5u:
      v19 = 14;
      goto LABEL_43;
    case 8u:
      v19 = 13;
      goto LABEL_43;
    default:
      v19 = 2;
LABEL_43:
      v18 = v5;
LABEL_44:
      RtlpLogHeapFailure(v19, a1, a2, v18, 0LL, 0LL);
      break;
  }
}
