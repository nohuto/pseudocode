/*
 * XREFs of IppFillIpHeaderForFastSend_scrap
 * Callers:
 *     IpNlpFastContinueSendDatagrams
 *     IpNlpFastContinueSendLoopbackDatagrams
 * Callees:
 *     IppGenerateMultipleFragmentIds
 *     IppGetEffectiveEcnField
 *     Ipv6pGetVersionClassEcnFlow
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
        unsigned int a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  __int16 v18; // ax
  char EffectiveEcnField; // al
  __int64 v20; // r11
  char v21; // cl
  _DWORD **v22; // r9
  __int64 v23; // r8
  _OWORD *v24; // rax
  __int64 v25; // r11
  __int16 v26; // ax
  UINT8 v27; // al
  UINT32 v28; // r10d
  UINT32 VersionClassEcnFlow; // eax
  __int64 v30; // r9

  if ( a1 == &Ipv4Global )
  {
    if ( a14 >= 2 )
    {
      v18 = 0;
    }
    else
    {
      v18 = __ROR2__(a6 + a7, 8);
    }
    *(_BYTE *)(a16 + 1) &= 3u;
    *(_WORD *)(a16 + 2) = v18;
    *(_BYTE *)(a16 + 8) = a8;
    *(_BYTE *)a16 = 69;
    *(_WORD *)(a16 + 6) = ((a5 & 2) != 0) << 6;
    if ( a3 && ((a3[45] & 8) != 0 || (a3[46] & 0x30) != 0) )
    {
      *(_WORD *)(a16 + 6) = ((a3[44] & 4) != 0) << 6;
    }
    if ( (*(_DWORD *)(a4 + 40) & 0x10) != 0 )
    {
      *(_WORD *)(a16 + 6) &= ~0x40u;
    }
    *(_WORD *)(a16 + 10) = 0;
    EffectiveEcnField = IppGetEffectiveEcnField((*(_BYTE *)(a2 + 395) >> 5) & 3, a11, a12);
    v21 = *(_BYTE *)(v20 + 1);
    *(_BYTE *)(v20 + 9) = a9;
    *(_BYTE *)(v20 + 1) = v21 ^ (EffectiveEcnField ^ v21) & 3;
    *(_DWORD *)(v20 + 12) = ***((_DWORD ***)*v22 + 2);
    *(_DWORD *)(v20 + 16) = *v22[2];
    LOWORD(v24) = __ROR2__(IppGenerateMultipleFragmentIds(a4, a2, v23, a14 < 3, a13), 8);
    *(_WORD *)(v25 + 4) = (_WORD)v24;
  }
  else
  {
    if ( a14 >= 2 )
    {
      v26 = 0;
    }
    else
    {
      v26 = __ROR2__(a6, 8);
    }
    *(_WORD *)(a16 + 4) = v26;
    v27 = IppGetEffectiveEcnField((*(_BYTE *)(a2 + 395) >> 5) & 3, a11, a12);
    VersionClassEcnFlow = Ipv6pGetVersionClassEcnFlow(0, v27, v28);
    *(_DWORD *)v30 = VersionClassEcnFlow;
    *(_BYTE *)(v30 + 6) = a9;
    *(_BYTE *)(v30 + 7) = a8;
    *(_OWORD *)(v30 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)a4 + 16LL);
    v24 = *(_OWORD **)(a4 + 16);
    *(_OWORD *)(v30 + 24) = *v24;
  }
  return (__int16)v24;
}
