/*
 * XREFs of Ipv4pFillProtocolHeader @ 0x1400036E0
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x140002C70 (IppGetSegmentationOffloadPacketCount.c)
 *     IppGetEffectiveEcnField @ 0x1400E4370 (IppGetEffectiveEcnField.c)
 *     Ipv4ShiftRoutingHeader @ 0x140134D94 (Ipv4ShiftRoutingHeader.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall Ipv4pFillProtocolHeader(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // r15d
  char v7; // cl
  int v8; // esi
  __int64 v9; // r14
  _BYTE *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rcx
  char EffectiveEcnField; // al
  char v14; // r10
  char v15; // r9
  __int64 v16; // r9
  __int64 v17; // rax
  volatile signed __int32 *v18; // rax
  __int16 v19; // bp
  __int64 v20; // rdx
  __int64 result; // rax
  unsigned int SegmentationOffloadPacketCount; // eax
  __int64 v23; // r9
  __int64 v24; // rcx
  volatile signed __int32 *v25; // rcx
  int v26; // ebp
  int v27; // ecx
  int v28; // edx
  int v29; // ecx
  unsigned int v30; // eax
  __int64 v31; // r9
  __int64 v32; // rcx
  volatile signed __int32 *v33; // rcx
  _BYTE *v34; // rsi
  int v35; // r12d
  char *v36; // r14
  unsigned int v37; // r15d
  char v38; // al
  size_t v39; // r13
  unsigned __int8 v40; // [rsp+20h] [rbp-48h]
  __int16 v41; // [rsp+24h] [rbp-44h]
  char v42; // [rsp+78h] [rbp+10h]
  __int64 v44; // [rsp+80h] [rbp+18h]
  int v45; // [rsp+88h] [rbp+20h]

  v45 = a4;
  v5 = *(_DWORD *)(a3 + 24);
  v41 = v5;
  *a2 = 69;
  v7 = 0;
  v42 = 0;
  v8 = a4;
  v9 = a3;
  v10 = a2;
  if ( (_DWORD)a4 != 20 )
  {
    v34 = a2 + 20;
    *a2 = ((unsigned int)a4 >> 2) & 0xF | 0x40;
    v35 = *(unsigned __int16 *)(a1 + 48);
    v36 = *(char **)(a1 + 72);
    v37 = a4 - *(unsigned __int16 *)(a1 + 50) - v35 - 20;
    while ( v35 )
    {
      v38 = *v36;
      if ( (unsigned __int8)*v36 > 1u )
      {
        v39 = (unsigned __int8)v36[1];
        v40 = v36[1];
        if ( v38 == -119 || v38 == -125 )
        {
          Ipv4ShiftRoutingHeader(v36, v34, a1 + 232, a1 + 248);
          v7 = 1;
          v42 = 1;
        }
        else
        {
          if ( v38 == 7 )
            *(_BYTE *)(a1 + 186) |= 1u;
          memmove(v34, v36, v39);
          v7 = v42;
        }
        v34 += v39;
        v35 -= v40;
        v36 += v39;
      }
      else
      {
        *v34 = v38;
        ++v36;
        ++v34;
        --v35;
      }
    }
    if ( !v7 && *(_QWORD *)(a1 + 80) )
    {
      if ( *(unsigned __int16 *)(a1 + 48) + (unsigned __int64)*(unsigned __int16 *)(a1 + 50) > 0x28 )
        return 3221225485LL;
      Ipv4ShiftRoutingHeader(*(_QWORD *)(a1 + 80), v34, a1 + 232, a1 + 248);
      v34 += *(unsigned __int16 *)(a1 + 50);
    }
    if ( v37 )
      memmove(v34, &Zero, v37);
    LOWORD(v5) = v41;
    v9 = a3;
    v8 = v45;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) == 0 )
    Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  LOBYTE(a4) = v10[1] & 3 | (4 * *(_BYTE *)(a1 + 40));
  v10[1] = a4;
  v11 = *(_DWORD *)(v9 + 92) >> 2;
  LOBYTE(a2) = *(_BYTE *)(v9 + 92) & 3;
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  LOBYTE(v11) = (*(_DWORD *)(v9 + 92) & 4) != 0;
  LOBYTE(v12) = (*(_BYTE *)(v12 + 395) >> 5) & 3;
  EffectiveEcnField = IppGetEffectiveEcnField(v12, a2, v11, a4);
  *((_WORD *)v10 + 1) = __ROR2__(v5, 8);
  v10[1] = v15 ^ v14 & (EffectiveEcnField ^ v15);
  v16 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v16 + 160) )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(*(_QWORD *)(a1 + 8));
    v24 = *(_QWORD *)(a1 + 208);
    if ( v24 )
      v25 = (volatile signed __int32 *)(v24 + 128);
    else
      v25 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    do
      v26 = (unsigned __int16)_InterlockedExchangeAdd(v25, SegmentationOffloadPacketCount);
    while ( SegmentationOffloadPacketCount + v26 - 1 > 0xFFFF );
    v27 = *(_DWORD *)(v23 + 160);
    v28 = v8 << 20;
    v19 = __ROR2__(v26, 8);
    if ( (v27 & 0x40000000) != 0 )
    {
      *(_DWORD *)(v23 + 160) = v27 ^ (v27 ^ (v27 + v28)) & 0x3FF00000;
      *((_WORD *)v10 + 1) = 0;
    }
    v29 = *(_DWORD *)(v23 + 160);
    if ( (v29 & 0x40000000) == 0 )
      *(_DWORD *)(v23 + 160) = v29 ^ (v29 ^ (v29 + v28)) & 0x3FF00000;
  }
  else if ( *(_DWORD *)(v16 + 320) )
  {
    v30 = IppGetSegmentationOffloadPacketCount(*(_QWORD *)(a1 + 8));
    v32 = *(_QWORD *)(a1 + 208);
    if ( v32 )
      v33 = (volatile signed __int32 *)(v32 + 128);
    else
      v33 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    v19 = __ROR2__(_InterlockedExchangeAdd(v33, v30), 8);
    *(_DWORD *)(v31 + 320) ^= (*(_DWORD *)(v31 + 320) ^ (*(_DWORD *)(v31 + 320) + (v8 << 20))) & 0x3FF00000;
    *((_WORD *)v10 + 1) = 0;
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 208);
    if ( v17 )
      v18 = (volatile signed __int32 *)(v17 + 128);
    else
      v18 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    v19 = __ROR2__(_InterlockedExchangeAdd(v18, 1u), 8);
  }
  v20 = *(_QWORD *)(a1 + 8);
  v44 = *(_QWORD *)(v20 + 144);
  if ( (v44 & 4) != 0 && *(_QWORD *)(v20 + 8) == v9 )
  {
    LODWORD(v44) = *(_QWORD *)(v20 + 144) & 0xFC00FFFF | ((v8 + *(_DWORD *)(a1 + 56)) << 16) & 0x3FF0000;
    *(_QWORD *)(v20 + 144) = v44;
  }
  *((_WORD *)v10 + 2) = v19;
  *((_WORD *)v10 + 3) = 0;
  if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
    *((_WORD *)v10 + 3) = 64;
  v10[8] = *(_BYTE *)(a1 + 36);
  v10[9] = a5;
  *((_WORD *)v10 + 5) = 0;
  *((_DWORD *)v10 + 3) = ***(_DWORD ***)(*(_QWORD *)(a1 + 224) + 16LL);
  result = 0LL;
  *((_DWORD *)v10 + 4) = **(_DWORD **)(a1 + 248);
  *(_QWORD *)(a1 + 280) = v10;
  *(_QWORD *)(a1 + 264) = v10 + 12;
  *(_QWORD *)(a1 + 248) = v10 + 16;
  return result;
}
