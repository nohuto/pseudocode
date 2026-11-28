/*
 * XREFs of FlpAddL2UnicastWolPattern @ 0x14019AD78
 * Callers:
 *     FlpEnableWakeup @ 0x14019AFE8 (FlpEnableWakeup.c)
 * Callees:
 *     FlpAllocateMemory @ 0x14004EBDC (FlpAllocateMemory.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpNdisRequestUnderReference @ 0x1400FF070 (FlpNdisRequestUnderReference.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1400FFE1C (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1400FFE50 (FlpAddEthernetHeaderPatternAndMask.c)
 *     FlpInitializeWolPattern @ 0x14011E734 (FlpInitializeWolPattern.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14014054C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall FlpAddL2UnicastWolPattern(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _DWORD *a6)
{
  __int64 v6; // rax
  char v8; // r12
  ULONG v10; // r14d
  int v11; // r15d
  int v12; // edi
  ULONG v13; // r13d
  ULONG *Memory; // rax
  __int64 v15; // rsi
  __int64 v16; // r9
  __int64 v17; // xmm0_8
  _BYTE *v18; // rdi
  __int16 v19; // r8
  ULONG v20; // edx
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+90h] [rbp+30h] BYREF

  v6 = *(_QWORD *)(a1 + 32);
  v23 = 0LL;
  v8 = a2;
  v10 = 0;
  v11 = *(unsigned __int16 *)(v6 + 92);
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) )
  {
    v12 = -1073741823;
    goto LABEL_16;
  }
  v13 = *(unsigned __int8 *)(a1 + 1160) + *((unsigned __int8 *)&unk_140229D52 + 18 * (v11 & 1));
  Memory = (ULONG *)FlpAllocateMemory(v13 + (((v13 + 31) >> 3) & 0x1FFFFFFC) + 196);
  v15 = (__int64)Memory;
  if ( !Memory )
  {
    v12 = -1073741670;
LABEL_16:
    if ( byte_1402338AE < 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_FRAMING_PATTERN_ADD_FAILURE,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 1096),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
        a5,
        v12);
    return (unsigned int)v12;
  }
  FlpInitializeWolPattern(Memory, v13, &BitMapHeader, &v23);
  *(_WORD *)(v15 + 16) = 40;
  *(_OWORD *)(v15 + 18) = *(_OWORD *)a3;
  *(_OWORD *)(v15 + 34) = *(_OWORD *)(a3 + 16);
  v17 = *(_QWORD *)(a3 + 32);
  v18 = (_BYTE *)v23;
  *(_QWORD *)(v15 + 50) = v17;
  if ( !*(_DWORD *)(a1 + 312) )
  {
    v19 = 2048;
    if ( v11 != 2 )
      v19 = -31011;
    v10 = FlpAddEthernetHeaderPatternAndMask(
            0,
            *(unsigned __int8 *)(a1 + 1160),
            v19,
            v16,
            a1 + 1464,
            &BitMapHeader,
            (__int64)v18);
    v18 += v10;
    v23 = (__int64)v18;
  }
  if ( v11 == 2 )
  {
    *v18 = 69;
    RtlSetBits(&BitMapHeader, v10, 1u);
    v20 = v10 + 9;
    v18[9] = v8;
  }
  else
  {
    *(_DWORD *)v18 = 96;
    RtlSetBits(&BitMapHeader, v10, 1u);
    v20 = v10 + 6;
    v18[6] = v8;
  }
  RtlSetBits(&BitMapHeader, v20, 1u);
  *(_DWORD *)(v15 + 8) = 1;
  v12 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v15, v13 + (((v13 + 31) >> 3) & 0x1FFFFFFC) + 196, 0LL);
  if ( v12 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Failed to plumb down L2 Unicast Wake");
    _InterlockedAdd((volatile signed __int32 *)(a1 + 1020), 1u);
  }
  else
  {
    *a6 = *(_DWORD *)(v15 + 148);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 1024), 1u);
    FlpUpdateWakeSlotStatisticWatermarks((_DWORD *)a1);
  }
  ExFreePoolWithTag((PVOID)v15, 0);
  if ( v12 < 0 )
    goto LABEL_16;
  return (unsigned int)v12;
}
