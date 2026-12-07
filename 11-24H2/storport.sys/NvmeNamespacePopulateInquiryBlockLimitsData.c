/*
 * XREFs of NvmeNamespacePopulateInquiryBlockLimitsData
 * Callers:
 *     NvmeNamespaceScsiInquiryRequest
 *     ScsiInquiryRequest
 * Callees:
 *     NvmeNamespaceIsDeallocateSupported
 *     SetSrbSenseData
 */

__int64 __fastcall NvmeNamespacePopulateInquiryBlockLimitsData(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // ecx
  int v10; // r9d
  unsigned int v11; // edx
  int v12; // r8d
  int v13; // eax
  _BYTE *v14; // r10
  __int64 v15; // r11
  unsigned int v16; // ecx
  int v17; // r8d
  unsigned int v18; // ecx
  __int64 v19; // rdx
  unsigned __int64 v20; // rax

  v4 = 0;
  if ( *a3 >= 0x40u )
  {
    v9 = *(_DWORD *)(a1 + 64);
    v10 = *(_DWORD *)(a1 + 72) / v9;
    v11 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 620LL) % v9;
    v12 = *(_DWORD *)(a1 + 76) / v9;
    v13 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 620LL) / v9;
    *(_BYTE *)(a4 + 7) = v12;
    *(_BYTE *)(a4 + 15) = v10;
    *(_BYTE *)(a4 + 10) = BYTE1(v13);
    *(_BYTE *)(a4 + 9) = BYTE2(v13);
    *(_BYTE *)(a4 + 14) = BYTE1(v10);
    *(_BYTE *)(a4 + 11) = v13;
    *(_BYTE *)(a4 + 8) = HIBYTE(v13);
    *(_BYTE *)(a4 + 13) = BYTE2(v10);
    *(_WORD *)a4 = -20480;
    *(_BYTE *)(a4 + 3) = 60;
    *(_BYTE *)(a4 + 6) = BYTE1(v12);
    *(_BYTE *)(a4 + 12) = HIBYTE(v10);
    if ( NvmeNamespaceIsDeallocateSupported(a1, v11) )
    {
      v16 = *(_DWORD *)(v15 + 64);
      if ( v16 )
      {
        v17 = 256;
        v18 = (0x40000000 / v16) << 6;
        v19 = *(_QWORD *)(*(_QWORD *)(v15 + 16) + 600LL);
        if ( v19 )
        {
          if ( *(_BYTE *)(v19 + 3) )
          {
            v17 = *(unsigned __int8 *)(v19 + 3);
          }
          v20 = *(_QWORD *)(v19 + 8);
          if ( v20 )
          {
            v18 = -1;
            if ( v20 < 0xFFFFFFFF )
            {
              v18 = *(_QWORD *)(v19 + 8);
            }
          }
        }
        v14[23] = v18;
        v14[22] = BYTE1(v18);
        v14[21] = BYTE2(v18);
        v14[26] = BYTE1(v17);
        v14[27] = v17;
        v14[25] = BYTE2(v17);
        v14[20] = HIBYTE(v18);
        v14[24] = HIBYTE(v17);
        v14[31] = *(_BYTE *)(v15 + 84);
        v14[30] = *(_BYTE *)(v15 + 85);
        v14[29] = *(_BYTE *)(v15 + 86);
        v14[28] = *(_BYTE *)(v15 + 87);
        if ( *(_DWORD *)(v15 + 88) )
        {
          v14[35] = *(_BYTE *)(v15 + 88);
          v14[34] = *(_BYTE *)(v15 + 89);
          v14[33] = *(_BYTE *)(v15 + 90);
          v14[32] = *(_BYTE *)(v15 + 91) | 0x80;
        }
      }
    }
    *a3 = 64;
    *(_BYTE *)(a2 + 3) = 1;
  }
  else
  {
    SetSrbSenseData(a2, 6, 5, 36, 0);
    return (unsigned int)-1073741811;
  }
  return v4;
}
