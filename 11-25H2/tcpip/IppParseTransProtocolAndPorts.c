/*
 * XREFs of IppParseTransProtocolAndPorts @ 0x140106BD8
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1401069A8 (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x14005FB70 (IppInspectSkipNetworkLayerHeaders.c)
 *     Feature_3968057659__private_IsEnabledDeviceUsageNoInline @ 0x14015D210 (Feature_3968057659__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

int __fastcall IppParseTransProtocolAndPorts(
        int a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _WORD *a5,
        _WORD *a6,
        _DWORD *a7)
{
  struct _NET_BUFFER *v7; // rbx
  int result; // eax
  char v10; // cl
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG v12; // edx
  struct _NET_BUFFER *v13; // rcx
  __int64 *p_Storage; // r8
  _WORD *v15; // rax
  __int16 v16; // ax
  _WORD *DataBuffer; // rax
  int v18; // eax
  int v19; // eax
  unsigned __int8 *v20; // rax
  unsigned __int8 *v21; // rax
  _BYTE v22[4]; // [rsp+40h] [rbp-40h] BYREF
  ULONG v23; // [rsp+44h] [rbp-3Ch] BYREF
  int v24; // [rsp+48h] [rbp-38h] BYREF
  __int64 Storage; // [rsp+50h] [rbp-30h] BYREF
  __int128 v26; // [rsp+58h] [rbp-28h] BYREF
  int v27; // [rsp+68h] [rbp-18h]

  v7 = *(struct _NET_BUFFER **)(a2 + 8);
  *a4 = 0;
  v27 = 0;
  *a5 = 0;
  v22[0] = 0;
  v23 = 0;
  Storage = 0LL;
  v26 = 0LL;
  v24 = 0;
  *a6 = 0;
  result = IppInspectSkipNetworkLayerHeaders(a1, v7, 1u, 0, 0LL, 0LL, v22, &v23);
  if ( result < 0 )
  {
    *a7 = 1;
    return result;
  }
  v10 = v22[0];
  *a4 = v22[0];
  if ( v10 == 17 )
  {
    if ( v7->DataLength >= 8 )
    {
      if ( (Feature_3968057659__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_3968057659__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_3968057659__private_IsEnabledDeviceUsageNoInline();
      v12 = 8;
      v13 = v7;
      if ( IsEnabledDeviceUsageNoInline )
      {
        p_Storage = &Storage;
        goto LABEL_10;
      }
LABEL_12:
      DataBuffer = NdisGetDataBuffer(v13, v12, 0LL, 2u, 0);
      *a5 = *DataBuffer;
      v16 = DataBuffer[1];
      goto LABEL_30;
    }
LABEL_31:
    *a7 = 1;
    return NetioRetreatNetBuffer(v7, v23, 0);
  }
  if ( v10 != 6 )
  {
    if ( v10 != 1 && v10 != 58 )
      return NetioRetreatNetBuffer(v7, v23, 0);
    if ( v7->DataLength >= 4 )
    {
      if ( (Feature_3968057659__private_featureState & 0x10) != 0 )
        v19 = Feature_3968057659__private_featureState & 1;
      else
        v19 = Feature_3968057659__private_IsEnabledDeviceUsageNoInline();
      if ( !v19 )
      {
        v21 = (unsigned __int8 *)NdisGetDataBuffer(v7, 4u, 0LL, 2u, 0);
        *a5 = *v21;
        v16 = v21[1];
        goto LABEL_30;
      }
      v20 = (unsigned __int8 *)NdisGetDataBuffer(v7, 4u, &v24, 2u, 0);
      if ( v20 )
      {
        *a5 = *v20;
        v16 = v20[1];
        goto LABEL_30;
      }
    }
    goto LABEL_31;
  }
  if ( v7->DataLength < 0x14 )
    goto LABEL_31;
  if ( (Feature_3968057659__private_featureState & 0x10) != 0 )
    v18 = Feature_3968057659__private_featureState & 1;
  else
    v18 = Feature_3968057659__private_IsEnabledDeviceUsageNoInline();
  v12 = 20;
  v13 = v7;
  if ( !v18 )
    goto LABEL_12;
  p_Storage = (__int64 *)&v26;
LABEL_10:
  v15 = NdisGetDataBuffer(v13, v12, p_Storage, 2u, 0);
  if ( !v15 )
    goto LABEL_31;
  *a5 = *v15;
  v16 = v15[1];
LABEL_30:
  *a6 = v16;
  return NetioRetreatNetBuffer(v7, v23, 0);
}
