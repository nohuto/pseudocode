/*
 * XREFs of Ipv4pFillProtocolHeader
 * Callers:
 *     IppPacketizeDatagrams
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppGetEffectiveEcnField
 *     IppGetSegmentationOffloadPacketCount
 *     Ipv4ShiftRoutingHeader
 *     memmove
 */

__int64 __fastcall Ipv4pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v5; // r15d
  char v7; // cl
  unsigned int v8; // esi
  __int64 v9; // r14
  char EffectiveEcnField; // al
  char v12; // r10
  char v13; // r9
  __int64 v14; // r9
  __int64 v15; // rax
  volatile signed __int32 *v16; // rax
  __int16 v17; // bp
  __int64 v18; // rdx
  __int64 result; // rax
  unsigned int SegmentationOffloadPacketCount; // eax
  __int64 v21; // r9
  __int64 v22; // rcx
  volatile signed __int32 *v23; // rcx
  int v24; // ebp
  int v25; // ecx
  int v26; // edx
  int v27; // ecx
  unsigned int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rcx
  volatile signed __int32 *v31; // rcx
  _BYTE *v32; // rsi
  int v33; // r12d
  char *v34; // r14
  unsigned int v35; // r15d
  char v36; // al
  size_t v37; // r13
  unsigned __int8 v38; // [rsp+20h] [rbp-48h]
  __int16 v39; // [rsp+24h] [rbp-44h]
  char v40; // [rsp+78h] [rbp+10h]
  __int64 v42; // [rsp+80h] [rbp+18h]

  v5 = *(_DWORD *)(a3 + 24);
  v39 = v5;
  *(_BYTE *)a2 = 69;
  v7 = 0;
  v40 = 0;
  v8 = a4;
  v9 = a3;
  if ( a4 != 20 )
  {
    v32 = (_BYTE *)(a2 + 20);
    *(_BYTE *)a2 = (a4 >> 2) & 0xF | 0x40;
    v33 = *(unsigned __int16 *)(a1 + 48);
    v34 = *(char **)(a1 + 72);
    v35 = a4 - *(unsigned __int16 *)(a1 + 50) - v33 - 20;
    while ( v33 )
    {
      v36 = *v34;
      if ( (unsigned __int8)*v34 > 1u )
      {
        v37 = (unsigned __int8)v34[1];
        v38 = v34[1];
        if ( v36 == -119 || v36 == -125 )
        {
          Ipv4ShiftRoutingHeader(v34, v32, (int *)(a1 + 232), (_QWORD *)(a1 + 248));
          v7 = 1;
          v40 = 1;
        }
        else
        {
          if ( v36 == 7 )
          {
            *(_BYTE *)(a1 + 186) |= 1u;
          }
          memmove(v32, v34, v37);
          v7 = v40;
        }
        v32 += v37;
        v33 -= v38;
        v34 += v37;
      }
      else
      {
        *v32 = v36;
        ++v34;
        ++v32;
        --v33;
      }
    }
    if ( !v7 && *(_QWORD *)(a1 + 80) )
    {
      if ( *(unsigned __int16 *)(a1 + 48) + (unsigned __int64)*(unsigned __int16 *)(a1 + 50) > 0x28 )
      {
        return 3221225485LL;
      }
      Ipv4ShiftRoutingHeader(*(_BYTE **)(a1 + 80), v32, (int *)(a1 + 232), (_QWORD *)(a1 + 248));
      v32 += *(unsigned __int16 *)(a1 + 50);
    }
    if ( v35 )
    {
      memmove(v32, &Zero, v35);
    }
    LOWORD(v5) = v39;
    v9 = a3;
    v8 = a4;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) == 0 )
  {
    Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  *(_BYTE *)(a2 + 1) = *(_BYTE *)(a2 + 1) & 3 | (4 * *(_BYTE *)(a1 + 40));
  EffectiveEcnField = IppGetEffectiveEcnField(
                        (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL) >> 5) & 3,
                        *(_BYTE *)(v9 + 92) & 3,
                        (*(_DWORD *)(v9 + 92) & 4) != 0);
  *(_WORD *)(a2 + 2) = __ROR2__(v5, 8);
  *(_BYTE *)(a2 + 1) = v13 ^ v12 & (EffectiveEcnField ^ v13);
  v14 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v14 + 160) )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(*(_QWORD *)(a1 + 8));
    v22 = *(_QWORD *)(a1 + 208);
    if ( v22 )
    {
      v23 = (volatile signed __int32 *)(v22 + 128);
    }
    else
    {
      v23 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    }
    do
    {
      v24 = (unsigned __int16)_InterlockedExchangeAdd(v23, SegmentationOffloadPacketCount);
    }
    while ( SegmentationOffloadPacketCount + v24 - 1 > 0xFFFF );
    v25 = *(_DWORD *)(v21 + 160);
    v26 = v8 << 20;
    v17 = __ROR2__(v24, 8);
    if ( (v25 & 0x40000000) != 0 )
    {
      *(_DWORD *)(v21 + 160) = v25 ^ (v25 ^ (v25 + v26)) & 0x3FF00000;
      *(_WORD *)(a2 + 2) = 0;
    }
    v27 = *(_DWORD *)(v21 + 160);
    if ( (v27 & 0x40000000) == 0 )
    {
      *(_DWORD *)(v21 + 160) = v27 ^ (v27 ^ (v27 + v26)) & 0x3FF00000;
    }
  }
  else if ( *(_DWORD *)(v14 + 320) )
  {
    v28 = IppGetSegmentationOffloadPacketCount(*(_QWORD *)(a1 + 8));
    v30 = *(_QWORD *)(a1 + 208);
    if ( v30 )
    {
      v31 = (volatile signed __int32 *)(v30 + 128);
    }
    else
    {
      v31 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    }
    v17 = __ROR2__(_InterlockedExchangeAdd(v31, v28), 8);
    *(_DWORD *)(v29 + 320) ^= (*(_DWORD *)(v29 + 320) ^ (*(_DWORD *)(v29 + 320) + (v8 << 20))) & 0x3FF00000;
    *(_WORD *)(a2 + 2) = 0;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 208);
    if ( v15 )
    {
      v16 = (volatile signed __int32 *)(v15 + 128);
    }
    else
    {
      v16 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    }
    v17 = __ROR2__(_InterlockedExchangeAdd(v16, 1u), 8);
  }
  v18 = *(_QWORD *)(a1 + 8);
  v42 = *(_QWORD *)(v18 + 144);
  if ( (v42 & 4) != 0 && *(_QWORD *)(v18 + 8) == v9 )
  {
    LODWORD(v42) = *(_QWORD *)(v18 + 144) & 0xFC00FFFF | ((v8 + *(_DWORD *)(a1 + 56)) << 16) & 0x3FF0000;
    *(_QWORD *)(v18 + 144) = v42;
  }
  *(_WORD *)(a2 + 4) = v17;
  *(_WORD *)(a2 + 6) = 0;
  if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
  {
    *(_WORD *)(a2 + 6) = 64;
  }
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a2 + 9) = a5;
  *(_WORD *)(a2 + 10) = 0;
  *(_DWORD *)(a2 + 12) = ***(_DWORD ***)(*(_QWORD *)(a1 + 224) + 16LL);
  result = 0LL;
  *(_DWORD *)(a2 + 16) = **(_DWORD **)(a1 + 248);
  *(_QWORD *)(a1 + 280) = a2;
  *(_QWORD *)(a1 + 264) = a2 + 12;
  *(_QWORD *)(a1 + 248) = a2 + 16;
  return result;
}
