/*
 * XREFs of IrqArbpFindSuitableRangeMsi
 * Callers:
 *     IrqArbFindSuitableRange
 * Callees:
 *     _guard_dispatch_icall
 *     ArbFindSuitableRange
 *     ProcessorMsiSupported
 *     WPP_RECORDER_SF_q
 */

char __fastcall IrqArbpFindSuitableRangeMsi(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9
  __int64 v4; // r10
  __int64 v6; // rdi
  __int64 v7; // rax
  int v8; // r8d
  int v10; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD **)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 40);
  v6 = *(_QWORD *)(a2 + 72);
  v10 = 0;
  v7 = *(_QWORD *)(v4 + 40);
  LOBYTE(v10) = *(_BYTE *)(v2[5] + 4LL) & 1;
  v8 = *(_DWORD *)(v7 + 12) - *(_DWORD *)(v7 + 8);
  if ( *(_DWORD *)(a2 + 48) == 1 && v2[2] == 1LL && v2[3] == 1LL )
  {
    *(_WORD *)(a2 + 64) |= 0x40u;
  }
  if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, _DWORD, int, _DWORD, int))ProcessorFindIdtEntries)(
              *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL),
              *(_QWORD *)(v4 + 40),
              v6,
              (unsigned int)(v8 + 1),
              *(_DWORD *)a2,
              v10,
              0,
              1) < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x14u,
        0x1Eu,
        (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL));
    }
    return 0;
  }
  LOBYTE(v10) = 0;
  if ( (int)ProcessorMsiSupported((__int64 *)(v6 + 16), &v10) < 0 || !(_BYTE)v10 )
  {
    return 0;
  }
  return ArbFindSuitableRange(a1, a2);
}
