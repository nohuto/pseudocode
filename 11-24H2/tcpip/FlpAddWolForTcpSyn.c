/*
 * XREFs of FlpAddWolForTcpSyn @ 0x1400FC088
 * Callers:
 *     FlpHandlePowerSourceChangeForWol @ 0x1400FD1A4 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpEnableWakeup @ 0x14019B198 (FlpEnableWakeup.c)
 * Callees:
 *     FlpAllocateMemory @ 0x14004EB3C (FlpAllocateMemory.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpCreateTcpSynWolPattern @ 0x1400FC260 (FlpCreateTcpSynWolPattern.c)
 *     FlpNdisRequest @ 0x1400FED20 (FlpNdisRequest.c)
 */

__int64 __fastcall FlpAddWolForTcpSyn(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int16 v4; // bp
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ecx
  bool v9; // zf
  int v10; // ebx
  _DWORD *Memory; // rax
  _DWORD *v12; // rdi
  int v13; // ebx
  int v15; // eax
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF
  _DWORD *v17; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v17 = 0LL;
  v16 = 0;
  v4 = *(_WORD *)(v2 + 92);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) && (v7 = *(_DWORD *)(a1 + 1180), v7 != 9) && v7 != 14
    || (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v6, v5) && TcpipPowerSource && *(_DWORD *)(a1 + 1180) == 9 )
  {
    v13 = -1073741823;
LABEL_27:
    if ( byte_1402339CE < 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_FRAMING_PATTERN_ADD_FAILURE,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 1096),
        *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
        v13,
        0);
    return (unsigned int)v13;
  }
  v8 = *(_DWORD *)(a1 + 808);
  if ( v4 == 2 )
  {
    if ( (v8 & 4) != 0 )
      goto LABEL_9;
  }
  else if ( (v8 & 8) != 0 )
  {
LABEL_7:
    v9 = (v8 & 0x800) == 0;
    goto LABEL_12;
  }
  if ( (v8 & 1) == 0 )
  {
    v13 = -1073741637;
    goto LABEL_27;
  }
LABEL_9:
  if ( v4 != 2 )
  {
    if ( (v8 & 8) == 0 )
      goto LABEL_19;
    goto LABEL_7;
  }
  if ( (v8 & 4) == 0 )
    goto LABEL_19;
  v9 = (v8 & 0x200) == 0;
LABEL_12:
  if ( !v9 )
  {
    v10 = 196;
    Memory = (_DWORD *)FlpAllocateMemory(196LL);
    v12 = Memory;
    if ( !Memory )
    {
      v13 = -1073741670;
      goto LABEL_15;
    }
    *Memory = 12845696;
    Memory[2] = 50;
    Memory[3] = (v4 != 2) + 3;
    goto LABEL_33;
  }
LABEL_19:
  v15 = FlpCreateTcpSynWolPattern(a1, v4, &v16, &v17);
  v12 = v17;
  v13 = v15;
  if ( v15 < 0 )
    goto LABEL_15;
  v10 = v16 + ((((unsigned __int64)v16 + 31) >> 3) & 0xFFFFFFFC) + 196;
LABEL_33:
  v13 = FlpNdisRequest(a1, 0, 1, -50265846, (__int64)v12, v10, 0LL);
  if ( v13 >= 0 )
    *(_DWORD *)(a1 + 916) = v12[37];
LABEL_15:
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  if ( v13 < 0 )
    goto LABEL_27;
  return (unsigned int)v13;
}
