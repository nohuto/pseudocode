/*
 * XREFs of ScsiInquiryRequest
 * Callers:
 *     ScsiToNVMeCommand
 *     ScsiToNVMeCommand2
 * Callees:
 *     FormInquiryStandardData
 *     memset_0
 *     NvmeNamespacePopulateInquiryBlockLimitsData
 *     NvmeNamespacePopulateInquiryBlockProvisioningData
 *     NvmeNamespacePopulateInquiryDeviceCharacteristicsData
 *     NvmeNamespacePopulateInquiryDeviceIdentifiersData
 *     NvmeNamespacePopulateInquirySerialNumberData
 *     NvmeNamespacePopulateInquiryVpdSupportedPagesData
 *     SetSrbSenseData
 */

__int64 ScsiInquiryRequest(__int64 a1, __int64 a2, __int64 a3, ...)
{
  void *v6; // rdi
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v16; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  if ( *(_BYTE *)(a2 + 2) == 40 )
  {
    v6 = *(void **)(a2 + 64);
    v7 = *(_DWORD *)(a2 + 60);
  }
  else
  {
    v6 = *(void **)(a2 + 24);
    v7 = *(_DWORD *)(a2 + 16);
  }
  LODWORD(v16) = v7;
  if ( !v6 || !v7 )
  {
    goto LABEL_27;
  }
  memset_0(v6, 0, v7);
  v8 = *(unsigned __int8 *)(a3 + 2);
  if ( (*(_BYTE *)(a3 + 1) & 1) != 0 )
  {
    if ( !*(_BYTE *)(a3 + 2) )
    {
      v9 = NvmeNamespacePopulateInquiryVpdSupportedPagesData(v8, a2, (__int64 *)va, (__int64)v6);
      goto LABEL_22;
    }
    v11 = v8 - 128;
    if ( !v11 )
    {
      v9 = NvmeNamespacePopulateInquirySerialNumberData(a1, a2, (unsigned int *)va, (__int64)v6);
      goto LABEL_22;
    }
    v12 = v11 - 3;
    if ( !v12 )
    {
      v9 = NvmeNamespacePopulateInquiryDeviceIdentifiersData(a1, a2, (unsigned int *)va, (__int64)v6);
      goto LABEL_22;
    }
    v13 = v12 - 45;
    if ( !v13 )
    {
      v9 = NvmeNamespacePopulateInquiryBlockLimitsData(a1, a2, (__int64 *)va, (__int64)v6);
      goto LABEL_22;
    }
    v14 = (unsigned int)(v13 - 1);
    if ( !(_DWORD)v14 )
    {
      v9 = NvmeNamespacePopulateInquiryDeviceCharacteristicsData(v14, a2, (__int64 *)va, (__int64)v6);
      goto LABEL_22;
    }
    if ( (_DWORD)v14 == 1 )
    {
      v9 = NvmeNamespacePopulateInquiryBlockProvisioningData(a1, a2, (__int64 *)va, (__int64)v6);
      goto LABEL_22;
    }
LABEL_27:
    SetSrbSenseData(a2, 6, 5, 36, 0);
    return (unsigned int)-1073741811;
  }
  if ( (_BYTE)v8 )
  {
    SetSrbSenseData(a2, 6, 5, 36, 0);
    v10 = -1073741811;
    goto LABEL_23;
  }
  v9 = FormInquiryStandardData(a1, a2);
LABEL_22:
  v10 = v9;
LABEL_23:
  if ( !v10 )
  {
    if ( *(_BYTE *)(a2 + 2) == 40 )
    {
      *(_DWORD *)(a2 + 60) = v16;
    }
    else
    {
      *(_DWORD *)(a2 + 16) = v16;
    }
  }
  return v10;
}
