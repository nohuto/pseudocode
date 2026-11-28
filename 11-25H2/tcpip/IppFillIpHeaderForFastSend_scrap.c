/*
 * XREFs of IppFillIpHeaderForFastSend_scrap @ 0x14001EF1C
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400C32C0 (IpNlpFastContinueSendDatagrams.c)
 * Callees:
 *     IppGetEffectiveEcnField @ 0x1400E3C60 (IppGetEffectiveEcnField.c)
 *     IppGenerateMultipleFragmentIds @ 0x1400E4B30 (IppGenerateMultipleFragmentIds.c)
 *     Ipv6pGetVersionClassEcnFlow @ 0x1400EE530 (Ipv6pGetVersionClassEcnFlow.c)
 */

__int16 __fastcall IppFillIpHeaderForFastSend_scrap(
        int *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4,
        char a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        char a11,
        char a12,
        int a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  int v17; // edi
  __int16 v18; // ax
  char EffectiveEcnField; // al
  __int64 v20; // r11
  char v21; // cl
  _QWORD *v22; // r9
  _DWORD *v23; // rax
  int v24; // r8d
  _OWORD *v25; // rax
  __int64 v26; // r11
  __int16 v27; // ax
  UINT8 v28; // al
  UINT32 v29; // r10d
  UINT32 VersionClassEcnFlow; // eax
  __int64 v31; // r9

  v17 = a2;
  if ( a1 == &Ipv4Global )
  {
    if ( a14 >= 2 )
      v18 = 0;
    else
      v18 = __ROR2__(a6 + a7, 8);
    *(_BYTE *)(a16 + 1) &= 3u;
    *(_WORD *)(a16 + 2) = v18;
    *(_BYTE *)(a16 + 8) = a8;
    *(_BYTE *)a16 = 69;
    *(_WORD *)(a16 + 6) = ((a5 & 2) != 0) << 6;
    if ( a3 && ((a3[45] & 8) != 0 || (a3[46] & 0x30) != 0) )
      *(_WORD *)(a16 + 6) = ((a3[44] & 4) != 0) << 6;
    if ( (*(_DWORD *)(a4 + 40) & 0x10) != 0 )
      *(_WORD *)(a16 + 6) &= ~0x40u;
    LOBYTE(a3) = a12;
    *(_WORD *)(a16 + 10) = 0;
    LOBYTE(a1) = *(_BYTE *)(a2 + 395);
    LOBYTE(a2) = a11;
    LOBYTE(a1) = ((unsigned __int8)a1 >> 5) & 3;
    EffectiveEcnField = IppGetEffectiveEcnField(a1, a2, a3, a4);
    v21 = *(_BYTE *)(v20 + 1);
    *(_BYTE *)(v20 + 9) = a9;
    *(_BYTE *)(v20 + 1) = v21 ^ (EffectiveEcnField ^ v21) & 3;
    *(_DWORD *)(v20 + 12) = ***(_DWORD ***)(*v22 + 16LL);
    v23 = (_DWORD *)v22[2];
    LOBYTE(v22) = a14 < 3;
    *(_DWORD *)(v20 + 16) = *v23;
    LOWORD(v25) = __ROR2__(IppGenerateMultipleFragmentIds(a4, v17, v24, (_DWORD)v22, a13), 8);
    *(_WORD *)(v26 + 4) = (_WORD)v25;
  }
  else
  {
    if ( a14 >= 2 )
      v27 = 0;
    else
      v27 = __ROR2__(a6, 8);
    *(_WORD *)(a16 + 4) = v27;
    LOBYTE(a1) = *(_BYTE *)(a2 + 395);
    LOBYTE(a3) = a12;
    LOBYTE(a2) = a11;
    LOBYTE(a1) = ((unsigned __int8)a1 >> 5) & 3;
    v28 = IppGetEffectiveEcnField(a1, a2, a3, a16);
    VersionClassEcnFlow = Ipv6pGetVersionClassEcnFlow(0, v28, v29);
    *(_DWORD *)v31 = VersionClassEcnFlow;
    *(_BYTE *)(v31 + 6) = a9;
    *(_BYTE *)(v31 + 7) = a8;
    *(_OWORD *)(v31 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)a4 + 16LL);
    v25 = *(_OWORD **)(a4 + 16);
    *(_OWORD *)(v31 + 24) = *v25;
  }
  return (__int16)v25;
}
