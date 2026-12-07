/*
 * XREFs of Ipv6pFillProtocolHeader
 * Callers:
 *     IppPacketizeDatagrams
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppGetEffectiveEcnField
 *     Ipv6pGetVersionClassEcnFlow
 */

__int64 __fastcall Ipv6pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  unsigned int v6; // edi
  UINT8 EffectiveEcnField; // al
  UINT32 v11; // r9d
  __int16 v12; // r10
  __int16 v13; // di
  __int64 v14; // r9
  int v15; // eax
  int v16; // eax
  __int64 v17; // r8
  __int64 v19; // [rsp+40h] [rbp+8h]

  v6 = *(_DWORD *)(a3 + 24) - 40;
  if ( (Feature_5988_5730__private_featureState & 0x10) == 0 )
  {
    Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  EffectiveEcnField = IppGetEffectiveEcnField(
                        (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL) >> 5) & 3,
                        *(_BYTE *)(a3 + 92) & 3,
                        (*(_DWORD *)(a3 + 92) & 4) != 0);
  *(_DWORD *)a2 = Ipv6pGetVersionClassEcnFlow(*(_BYTE *)(a1 + 40), EffectiveEcnField, v11);
  if ( v6 > 0xFFFF )
  {
    v13 = v12;
  }
  else
  {
    v13 = __ROR2__(v6, 8);
    *(_WORD *)(a2 + 4) = v13;
  }
  *(_BYTE *)(a2 + 6) = a5;
  *(_WORD *)(a2 + 4) = v13;
  *(_BYTE *)(a2 + 7) = *(_BYTE *)(a1 + 36);
  *(_OWORD *)(a2 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)(a1 + 224) + 16LL);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)*(_QWORD *)(a1 + 248);
  v14 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 280) = a2;
  *(_QWORD *)(a1 + 264) = a2 + 8;
  *(_QWORD *)(a1 + 248) = a2 + 24;
  v15 = *(_DWORD *)(v14 + 160);
  if ( v15 )
  {
    if ( (v15 & 0x40000000) != 0 )
    {
      *(_DWORD *)(v14 + 160) = v15 ^ (v15 ^ (v15
                                           + ((*(unsigned __int16 *)(a1 + 52)
                                             + a4
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 48)) << 20))) & 0x3FF00000;
    }
  }
  else
  {
    v16 = *(_DWORD *)(v14 + 320);
    if ( v16 )
    {
      *(_DWORD *)(v14 + 320) = v16 ^ (v16 ^ ((v16 & 0xFFF00000)
                                           + ((*(unsigned __int16 *)(a1 + 52)
                                             + a4
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 48)) << 20))) & 0x3FF00000;
      *(_WORD *)(a2 + 4) = v12;
    }
  }
  v17 = *(_QWORD *)(a1 + 8);
  v19 = *(_QWORD *)(v17 + 144);
  if ( (v19 & 4) != 0 && *(_QWORD *)(v17 + 8) == a3 )
  {
    LODWORD(v19) = *(_QWORD *)(v17 + 144) & 0xFC00FFFF | ((a4
                                                         + *(_DWORD *)(a1 + 56)
                                                         + *(unsigned __int16 *)(a1 + 48)
                                                         + *(unsigned __int16 *)(a1 + 50)
                                                         + *(unsigned __int16 *)(a1 + 52)) << 16) & 0x3FF0000;
    *(_QWORD *)(v17 + 144) = v19;
  }
  return 0LL;
}
