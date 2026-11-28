/*
 * XREFs of IppFillIpHeaderForFastSend @ 0x14001F118
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400C32C0 (IpNlpFastContinueSendDatagrams.c)
 * Callees:
 *     IppGetEffectiveEcnField @ 0x1400E3C60 (IppGetEffectiveEcnField.c)
 *     IppGenerateMultipleFragmentIds @ 0x1400E4B30 (IppGenerateMultipleFragmentIds.c)
 *     Ipv6pGetVersionClassEcnFlow @ 0x1400EE530 (Ipv6pGetVersionClassEcnFlow.c)
 */

__int16 __fastcall IppFillIpHeaderForFastSend(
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
  _BYTE *v17; // rbx
  int v18; // esi
  __int16 v19; // ax
  char v20; // cl
  char v21; // al
  bool v22; // zf
  char EffectiveEcnField; // al
  __int64 v24; // r11
  char v25; // cl
  _QWORD *v26; // r9
  _DWORD *v27; // rax
  int v28; // r8d
  _OWORD *v29; // rax
  __int64 v30; // r11
  __int16 v31; // ax
  UINT8 v32; // al
  UINT32 v33; // r10d
  UINT32 VersionClassEcnFlow; // eax
  __int64 v35; // r9

  v17 = a3;
  v18 = a2;
  if ( a1 == &Ipv4Global )
  {
    if ( a14 >= 2 )
      v19 = 0;
    else
      v19 = __ROR2__(a6 + a7, 8);
    v20 = 4 * a3[28];
    *(_WORD *)(a16 + 2) = v19;
    v21 = *(_BYTE *)(a16 + 1) & 3;
    *(_BYTE *)a16 = 69;
    *(_BYTE *)(a16 + 8) = a8;
    *(_BYTE *)(a16 + 1) = v21 | v20;
    v22 = (a3[37] & 8) == 0;
    *(_WORD *)(a16 + 6) = ((a5 & 2) != 0) << 6;
    if ( !v22 || (a3[38] & 0x30) != 0 )
      *(_WORD *)(a16 + 6) = ((a3[36] & 4) != 0) << 6;
    if ( (*(_DWORD *)(a4 + 40) & 0x10) != 0 )
      *(_WORD *)(a16 + 6) &= ~0x40u;
    LOBYTE(a3) = a12;
    *(_WORD *)(a16 + 10) = 0;
    LOBYTE(a1) = *(_BYTE *)(a2 + 395);
    LOBYTE(a2) = a11;
    LOBYTE(a1) = ((unsigned __int8)a1 >> 5) & 3;
    EffectiveEcnField = IppGetEffectiveEcnField(a1, a2, a3, a4);
    v25 = *(_BYTE *)(v24 + 1);
    *(_BYTE *)(v24 + 9) = a9;
    *(_BYTE *)(v24 + 1) = v25 ^ (EffectiveEcnField ^ v25) & 3;
    *(_DWORD *)(v24 + 12) = ***(_DWORD ***)(*v26 + 16LL);
    v27 = (_DWORD *)v26[2];
    LOBYTE(v26) = a14 < 3;
    *(_DWORD *)(v24 + 16) = *v27;
    LOWORD(v29) = __ROR2__(IppGenerateMultipleFragmentIds(a4, v18, v28, (_DWORD)v26, a13), 8);
    *(_WORD *)(v30 + 4) = (_WORD)v29;
  }
  else
  {
    if ( a14 >= 2 )
      v31 = 0;
    else
      v31 = __ROR2__(a6, 8);
    *(_WORD *)(a16 + 4) = v31;
    LOBYTE(a1) = *(_BYTE *)(a2 + 395);
    LOBYTE(a3) = a12;
    LOBYTE(a2) = a11;
    LOBYTE(a1) = ((unsigned __int8)a1 >> 5) & 3;
    v32 = IppGetEffectiveEcnField(a1, a2, a3, a16);
    VersionClassEcnFlow = Ipv6pGetVersionClassEcnFlow(v17[28], v32, v33);
    *(_DWORD *)v35 = VersionClassEcnFlow;
    *(_BYTE *)(v35 + 6) = a9;
    *(_BYTE *)(v35 + 7) = a8;
    *(_OWORD *)(v35 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)a4 + 16LL);
    v29 = *(_OWORD **)(a4 + 16);
    *(_OWORD *)(v35 + 24) = *v29;
  }
  return (__int16)v29;
}
