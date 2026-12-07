/*
 * XREFs of NvmeNamespacePopulateInquiryBlockProvisioningData
 * Callers:
 *     NvmeNamespaceScsiInquiryRequest
 *     ScsiInquiryRequest
 * Callees:
 *     NvmeNamespaceIsDeallocateSupported
 *     SetSrbSenseData
 */

__int64 __fastcall NvmeNamespacePopulateInquiryBlockProvisioningData(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  _DWORD *v4; // rbx
  unsigned int v6; // r9d
  bool IsDeallocateSupported; // al
  __int64 v8; // rdx
  __int64 v9; // r10
  __int64 v10; // r11
  char v11; // cl
  __int64 v12; // r8
  char v13; // r8
  char v14; // r8

  v4 = a3;
  if ( *a3 >= 8u )
  {
    *(_BYTE *)(a4 + 3) = 4;
    LOBYTE(a2) = *(_BYTE *)(a4 + 5) & 0xFC;
    *(_WORD *)a4 = -19968;
    *(_BYTE *)(a4 + 5) = a2;
    LOBYTE(a2) = a2 & 0xFB;
    LOBYTE(a3) = a2 & 0x9F | ((*(_BYTE *)(*(_QWORD *)(a1 + 176) + 33LL) & 7) != 1 ? 0 : 4);
    *(_BYTE *)(a4 + 5) = (_BYTE)a3;
    IsDeallocateSupported = NvmeNamespaceIsDeallocateSupported(a1, a2, a3, 0LL);
    v11 = v12 & 0x7F | (IsDeallocateSupported ? 0x80 : 0);
    LOBYTE(v12) = *(_BYTE *)(v9 + 6);
    *(_BYTE *)(v9 + 5) = v11;
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 176) + 24LL) & 1) != 0 )
    {
      v13 = v12 & 0xF8 | 2;
    }
    else if ( NvmeNamespaceIsDeallocateSupported(a1, v8, v12) )
    {
      v13 = v14 & 0xF8 | 1;
    }
    else
    {
      v13 = v14 & 0xF8;
    }
    *(_BYTE *)(v9 + 6) = v13;
    *v4 = 8;
    *(_BYTE *)(v10 + 3) = 1;
  }
  else
  {
    SetSrbSenseData(a2, 6, 5, 36, 0);
    return (unsigned int)-1073741811;
  }
  return v6;
}
