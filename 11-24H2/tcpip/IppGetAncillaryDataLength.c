/*
 * XREFs of IppGetAncillaryDataLength @ 0x14010F168
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x14007E584 (IppInternalQueryAncillaryData.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     Ipv4pHandleEchoRequest @ 0x1400DB574 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     AleCalculateRedirectRecordsBufferSize @ 0x14012DC14 (AleCalculateRedirectRecordsBufferSize.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall IppGetAncillaryDataLength(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned int *a5)
{
  unsigned int v5; // edi
  unsigned int v9; // r10d
  int v10; // ecx
  char v11; // r8
  char v12; // dl
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  int v17; // eax
  unsigned int v18; // r14d
  NET_BUFFER_LIST *v20; // rcx
  unsigned int v21; // edx
  NET_BUFFER_LIST *v22; // rcx
  NTSTATUS v23; // eax
  UINT64 context; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v25; // [rsp+78h] [rbp+10h] BYREF

  v5 = 0;
  v9 = 0;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  if ( a4 && !a3 && (BYTE2(*(_DWORD *)(a2 + 44)) & 0x80u) == 0 )
  {
    *a5 = -2;
    return 0LL;
  }
  v11 = *(_BYTE *)(a2 + 46);
  if ( (v11 & 8) != 0 )
    v9 = (v10 + 31) & 0xFFFFFFF8;
  v12 = *(_BYTE *)(a2 + 44);
  if ( (v12 & 8) != 0 )
    v9 += (v10 + 27) & 0xFFFFFFF8;
  if ( (v12 & 0x40) != 0 )
    v9 += (v10 + 23) & 0xFFFFFFF8;
  v13 = v9 + 24;
  if ( (v12 & 0x20) == 0 )
    v13 = v9;
  v14 = (unsigned int)(v13 + 24);
  if ( *(char *)(a2 + 45) >= 0 )
    v14 = (unsigned int)v13;
  v15 = v14 + 24;
  if ( (v11 & 1) == 0 )
    v15 = v14;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v13, v14);
  if ( IsEnabledDeviceUsageNoInline && (*(_BYTE *)(a2 + 44) & 0x10) != 0 )
    v15 += 24;
  if ( a4 )
  {
LABEL_31:
    *a5 = v15;
    return 0LL;
  }
  if ( (*(_BYTE *)(a2 + 45) & 4) != 0 )
  {
    if ( !a3 )
      goto LABEL_39;
    v15 += (*(_DWORD *)(a3 + 316) + 23) & 0xFFFFFFF8;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    v17 = Feature_5988_5730__private_featureState & 1;
  else
    v17 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v13, v14);
  if ( !v17 && (*(_BYTE *)(a2 + 44) & 0x10) != 0 )
    v15 += 24;
  v18 = v15 + 24;
  if ( (*(_BYTE *)(a2 + 45) & 0x40) == 0 )
    v18 = v15;
  if ( (*(_BYTE *)(a2 + 46) & 2) != 0 )
  {
    if ( !a3 )
      goto LABEL_39;
    v20 = *(NET_BUFFER_LIST **)(a3 + 8);
    context = 0LL;
    if ( FwpsNetBufferListRetrieveContext0(v20, 5uLL, 0, 0, &context) == -1073741275 )
    {
      v21 = 0;
    }
    else
    {
      v25 = 0LL;
      if ( AleCalculateRedirectRecordsBufferSize(context, &v25) )
        return 3221225473LL;
      v21 = v25;
      if ( v25 > 0xFFFFFFFF )
        return 3221225473LL;
    }
    if ( ((v21 + 7 + 16LL) & 0xFFFFFFFFFFFFFFF8uLL) < v21 )
      return 3221225621LL;
    v15 = v18 + ((v21 + 23) & 0xFFFFFFF8);
    if ( v15 < v18 )
      return 3221225621LL;
  }
  else
  {
    v15 = v18;
  }
  if ( (*(_BYTE *)(a2 + 46) & 4) == 0 )
    goto LABEL_29;
  if ( !a3 )
  {
LABEL_39:
    *a5 = -1;
    return 0LL;
  }
  v22 = *(NET_BUFFER_LIST **)(a3 + 8);
  context = 0LL;
  v23 = FwpsNetBufferListRetrieveContext0(v22, 5uLL, 0, 0, &context);
  if ( v23 == -1073741275 )
  {
LABEL_57:
    if ( ((v5 + 7 + 16LL) & 0xFFFFFFFFFFFFFFF8uLL) >= v5 && v15 + ((v5 + 23) & 0xFFFFFFF8) >= v15 )
    {
      v15 += (v5 + 23) & 0xFFFFFFF8;
LABEL_29:
      if ( (*(_BYTE *)(a2 + 46) & 0x40) != 0 )
        v15 += 32;
      goto LABEL_31;
    }
    return 3221225621LL;
  }
  if ( !v23 && *(_QWORD *)(context + 488) <= 0xFFFFFFFFuLL )
  {
    v5 = *(_DWORD *)(context + 488);
    goto LABEL_57;
  }
  return 3221225473LL;
}
