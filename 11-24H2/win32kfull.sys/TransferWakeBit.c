/*
 * XREFs of TransferWakeBit
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     CalcWakeMask
 *     EditionUpdateRawMouseMode
 */

__int64 __fastcall TransferWakeBit(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rsi

  result = CalcWakeMask(a2, a2, 0);
  v4 = result & 0x1C07;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 488) + 8LL) & v4) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 472);
    if ( (v4 & 1) != 0 )
    {
      v6 = *(_QWORD *)(v5 + 120);
      *(_QWORD *)(v5 + 120) = a1;
    }
    else
    {
      v6 = *(_QWORD *)(v5 + 112);
      *(_QWORD *)(v5 + 112) = a1;
      EditionUpdateRawMouseMode(*(_QWORD *)(a1 + 472));
    }
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v6 + 488) + 8LL), ~v4);
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 488) + 8LL), v4);
    result = *(_QWORD *)(a1 + 488);
    _InterlockedOr((volatile signed __int32 *)(result + 4), v4);
  }
  return result;
}
