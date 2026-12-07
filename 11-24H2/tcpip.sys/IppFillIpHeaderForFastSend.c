/*
 * XREFs of IppFillIpHeaderForFastSend
 * Callers:
 *     IpNlpFastContinueSendDatagrams
 *     IpNlpFastContinueSendLoopbackDatagrams
 * Callees:
 *     IppGenerateMultipleFragmentIds
 *     IppGetEffectiveEcnField
 *     Ipv6pGetVersionClassEcnFlow
 */

__int16 __fastcall IppFillIpHeaderForFastSend(
        int *a1,
        __int64 a2,
        UINT8 *a3,
        __int64 a4,
        char a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        char a11,
        char a12,
        unsigned int a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  __int16 v19; // ax
  char v20; // cl
  char v21; // al
  bool v22; // zf
  char EffectiveEcnField; // al
  __int64 v24; // r11
  char v25; // cl
  _DWORD **v26; // r9
  __int64 v27; // r8
  _OWORD *v28; // rax
  __int64 v29; // r11
  __int16 v30; // ax
  UINT8 v31; // al
  UINT32 v32; // r10d
  UINT32 VersionClassEcnFlow; // eax
  __int64 v34; // r9

  if ( a1 == &Ipv4Global )
  {
    if ( a14 >= 2 )
    {
      v19 = 0;
    }
    else
    {
      v19 = __ROR2__(a6 + a7, 8);
    }
    v20 = 4 * a3[28];
    *(_WORD *)(a16 + 2) = v19;
    v21 = *(_BYTE *)(a16 + 1) & 3;
    *(_BYTE *)a16 = 69;
    *(_BYTE *)(a16 + 8) = a8;
    *(_BYTE *)(a16 + 1) = v21 | v20;
    v22 = (a3[37] & 8) == 0;
    *(_WORD *)(a16 + 6) = ((a5 & 2) != 0) << 6;
    if ( !v22 || (a3[38] & 0x30) != 0 )
    {
      *(_WORD *)(a16 + 6) = ((a3[36] & 4) != 0) << 6;
    }
    if ( (*(_DWORD *)(a4 + 40) & 0x10) != 0 )
    {
      *(_WORD *)(a16 + 6) &= ~0x40u;
    }
    *(_WORD *)(a16 + 10) = 0;
    EffectiveEcnField = IppGetEffectiveEcnField((*(_BYTE *)(a2 + 395) >> 5) & 3, a11, a12);
    v25 = *(_BYTE *)(v24 + 1);
    *(_BYTE *)(v24 + 9) = a9;
    *(_BYTE *)(v24 + 1) = v25 ^ (EffectiveEcnField ^ v25) & 3;
    *(_DWORD *)(v24 + 12) = ***((_DWORD ***)*v26 + 2);
    *(_DWORD *)(v24 + 16) = *v26[2];
    LOWORD(v28) = __ROR2__(IppGenerateMultipleFragmentIds(a4, a2, v27, a14 < 3, a13), 8);
    *(_WORD *)(v29 + 4) = (_WORD)v28;
  }
  else
  {
    if ( a14 >= 2 )
    {
      v30 = 0;
    }
    else
    {
      v30 = __ROR2__(a6, 8);
    }
    *(_WORD *)(a16 + 4) = v30;
    v31 = IppGetEffectiveEcnField((*(_BYTE *)(a2 + 395) >> 5) & 3, a11, a12);
    VersionClassEcnFlow = Ipv6pGetVersionClassEcnFlow(a3[28], v31, v32);
    *(_DWORD *)v34 = VersionClassEcnFlow;
    *(_BYTE *)(v34 + 6) = a9;
    *(_BYTE *)(v34 + 7) = a8;
    *(_OWORD *)(v34 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)a4 + 16LL);
    v28 = *(_OWORD **)(a4 + 16);
    *(_OWORD *)(v34 + 24) = *v28;
  }
  return (__int16)v28;
}
