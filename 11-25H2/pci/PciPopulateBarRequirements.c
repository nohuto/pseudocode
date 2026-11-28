/*
 * XREFs of PciPopulateBarRequirements @ 0x14007FCF0
 * Callers:
 *     PciBuildRequirementsList @ 0x1400724CC (PciBuildRequirementsList.c)
 * Callees:
 *     PciKsrGetValidData @ 0x140012FA0 (PciKsrGetValidData.c)
 *     PciResizableBarGetInfoPtr @ 0x14001331C (PciResizableBarGetInfoPtr.c)
 *     NullResourceRequirement @ 0x14001D6CC (NullResourceRequirement.c)
 *     PciRequirementFromPreferredResource @ 0x140064E28 (PciRequirementFromPreferredResource.c)
 *     PciGenericRequirementsAllowed @ 0x14007FEEC (PciGenericRequirementsAllowed.c)
 */

__int64 __fastcall PciPopulateBarRequirements(__int64 a1, unsigned int a2, __int64 a3, _WORD *a4)
{
  __int64 v4; // r13
  __int64 v5; // r12
  __int64 v7; // r14
  unsigned int v9; // ebx
  __int64 InfoPtr; // rax
  __int64 v11; // rsi
  ULONGLONG v12; // rax
  unsigned int v13; // esi
  bool v14; // zf
  int v15; // ecx
  unsigned __int64 v16; // r14
  char v17; // cl
  ULONGLONG v18; // r8
  ULONGLONG v19; // r9
  _WORD *v20; // rcx
  NTSTATUS v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  __int64 v24; // rsi
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v25; // rcx
  __int128 v26; // xmm1
  __int64 v27; // rax
  __int64 v28; // rax
  _BYTE *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rax
  ULONGLONG v33; // [rsp+20h] [rbp-48h]
  ULONGLONG v34; // [rsp+28h] [rbp-40h]
  __int128 v35; // [rsp+38h] [rbp-30h] BYREF
  __int128 v36; // [rsp+48h] [rbp-20h]
  ULONGLONG MaximumAddress; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v38; // [rsp+C0h] [rbp+58h]
  ULONGLONG MinimumAddress; // [rsp+C8h] [rbp+60h] BYREF

  v38 = a3;
  v4 = a2;
  v5 = 32LL * a2 + a1 + 760;
  MaximumAddress = 0LL;
  MinimumAddress = 0LL;
  v7 = a2;
  v9 = 0;
  v35 = 0LL;
  v36 = 0LL;
  if ( a2 < 6
    && *(_BYTE *)(v5 + 1) == 3
    && (!_bittest64((const signed __int64 *)(a1 + 1688), 0x2Cu) || !PciKsrGetValidData(a1, 0LL, 0LL)) )
  {
    InfoPtr = PciResizableBarGetInfoPtr(a1);
    v11 = InfoPtr;
    if ( InfoPtr )
    {
      if ( *(_DWORD *)(InfoPtr + 4 * v4 + 4) )
      {
        v12 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v5, 0LL, &MinimumAddress, &MaximumAddress);
        v13 = *(_DWORD *)(v11 + 4 * v4 + 4);
        v14 = !_BitScanReverse((unsigned int *)&v15, v13);
        if ( !v14 )
        {
          v16 = v12;
          do
          {
            v13 &= ~(1 << v15);
            v17 = v15 + 20;
            v18 = 1LL << v17;
            if ( 1LL << v17 <= v16 )
              break;
            v19 = 1LL << v17;
            v34 = MaximumAddress;
            v20 = &a4[16 * v9];
            v33 = MinimumAddress;
            *(_OWORD *)v20 = *(_OWORD *)v5;
            *((_OWORD *)v20 + 1) = *(_OWORD *)(v5 + 16);
            v21 = RtlIoEncodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v20, 3u, v18, v19, v33, v34);
            v22 = v9 + 1;
            if ( v21 < 0 )
              v22 = v9;
            v9 = v22;
            if ( v13 )
            {
              _BitScanForward(&v23, v13);
              v13 = 1 << v23;
            }
            v14 = !_BitScanReverse((unsigned int *)&v15, v13);
          }
          while ( !v14 );
          v7 = v4;
        }
      }
    }
  }
  v24 = v38;
  v25 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v38 + 20 * v7);
  if ( v25->Type )
  {
    PciRequirementFromPreferredResource(v25, (__int64)&v35);
    v26 = v36;
    v27 = 16LL * v9++;
    *(_OWORD *)&a4[v27] = v35;
    *(_OWORD *)&a4[v27 + 8] = v26;
  }
  if ( (unsigned __int8)PciGenericRequirementsAllowed(a1, (unsigned int)v4, v24) )
  {
    v28 = 16LL * v9++;
    *(_OWORD *)&a4[v28] = *(_OWORD *)v5;
    *(_OWORD *)&a4[v28 + 8] = *(_OWORD *)(v5 + 16);
  }
  if ( v9 )
  {
    *(_BYTE *)a4 |= 1u;
    if ( v9 > 1 )
    {
      v29 = a4 + 16;
      v30 = v9 - 1;
      do
      {
        *v29 |= 8u;
        v29 += 32;
        --v30;
      }
      while ( v30 );
    }
  }
  else
  {
    NullResourceRequirement(a4);
    v9 = 1;
  }
  v31 = 16LL * v9;
  *(_WORD *)((char *)&a4[v31] + 1) = 385;
  *(_DWORD *)&a4[v31 + 4] = 1;
  *(_DWORD *)&a4[v31 + 6] = v4;
  return v9 + 1;
}
