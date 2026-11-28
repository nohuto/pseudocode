/*
 * XREFs of Ipv6pFillProtocolHeader @ 0x140002FC0
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppGetEffectiveEcnField @ 0x1400E4370 (IppGetEffectiveEcnField.c)
 *     Ipv6pGetVersionClassEcnFlow @ 0x1400EE630 (Ipv6pGetVersionClassEcnFlow.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall Ipv6pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  unsigned int v6; // edi
  __int64 v8; // rsi
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  UINT8 EffectiveEcnField; // al
  UINT32 v14; // r9d
  __int16 v15; // r10
  __int16 v16; // di
  __int64 v17; // r9
  int v18; // eax
  int v19; // eax
  __int64 v20; // r8
  __int64 v22; // [rsp+40h] [rbp+8h]

  v6 = *(_DWORD *)(a3 + 24) - 40;
  v8 = a2;
  if ( (Feature_5988_5730__private_featureState & 0x10) == 0 )
    Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  LOBYTE(v10) = (*(_BYTE *)(v10 + 395) >> 5) & 3;
  if ( byte_140226FBA )
  {
    if ( TcpipGlobalDisableRandomFlowLabel )
      v11 = *(unsigned int *)(*(_QWORD *)(a1 + 8) + 208LL);
    else
      v11 = *(unsigned int *)(a1 + 100);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(_DWORD *)(a3 + 92) >> 2;
  LOBYTE(a2) = *(_BYTE *)(a3 + 92) & 3;
  LOBYTE(v12) = (*(_DWORD *)(a3 + 92) & 4) != 0;
  EffectiveEcnField = IppGetEffectiveEcnField(v10, a2, v12, v11);
  *(_DWORD *)v8 = Ipv6pGetVersionClassEcnFlow(*(_BYTE *)(a1 + 40), EffectiveEcnField, v14);
  if ( v6 > 0xFFFF )
  {
    v16 = v15;
  }
  else
  {
    v16 = __ROR2__(v6, 8);
    *(_WORD *)(v8 + 4) = v16;
  }
  *(_BYTE *)(v8 + 6) = a5;
  *(_WORD *)(v8 + 4) = v16;
  *(_BYTE *)(v8 + 7) = *(_BYTE *)(a1 + 36);
  *(_OWORD *)(v8 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)(a1 + 224) + 16LL);
  *(_OWORD *)(v8 + 24) = *(_OWORD *)*(_QWORD *)(a1 + 248);
  v17 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 280) = v8;
  *(_QWORD *)(a1 + 264) = v8 + 8;
  *(_QWORD *)(a1 + 248) = v8 + 24;
  v18 = *(_DWORD *)(v17 + 160);
  if ( v18 )
  {
    if ( (v18 & 0x40000000) != 0 )
      *(_DWORD *)(v17 + 160) = v18 ^ (v18 ^ (v18
                                           + ((*(unsigned __int16 *)(a1 + 52)
                                             + a4
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 48)) << 20))) & 0x3FF00000;
  }
  else
  {
    v19 = *(_DWORD *)(v17 + 320);
    if ( v19 )
    {
      *(_DWORD *)(v17 + 320) = v19 ^ (v19 ^ ((v19 & 0xFFF00000)
                                           + ((*(unsigned __int16 *)(a1 + 52)
                                             + a4
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 48)) << 20))) & 0x3FF00000;
      *(_WORD *)(v8 + 4) = v15;
    }
  }
  v20 = *(_QWORD *)(a1 + 8);
  v22 = *(_QWORD *)(v20 + 144);
  if ( (v22 & 4) != 0 && *(_QWORD *)(v20 + 8) == a3 )
  {
    LODWORD(v22) = *(_QWORD *)(v20 + 144) & 0xFC00FFFF | ((a4
                                                         + *(_DWORD *)(a1 + 56)
                                                         + *(unsigned __int16 *)(a1 + 48)
                                                         + *(unsigned __int16 *)(a1 + 50)
                                                         + *(unsigned __int16 *)(a1 + 52)) << 16) & 0x3FF0000;
    *(_QWORD *)(v20 + 144) = v22;
  }
  return 0LL;
}
