/*
 * XREFs of USBC_Power @ 0x140008AD4
 * Callers:
 *     USBC_Dispatch @ 0x1400076C0 (USBC_Dispatch.c)
 * Callees:
 *     DispatchPdoPower @ 0x140008BB4 (DispatchPdoPower.c)
 *     DispatchFdoPower @ 0x140008D44 (DispatchFdoPower.c)
 *     WPP_RECORDER_SF_qcqLL @ 0x14000934C (WPP_RECORDER_SF_qcqLL.c)
 */

__int64 __fastcall USBC_Power(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdx

  v3 = a1 + 8;
  v5 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)(a1 + 4) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_qcqLL(*(_QWORD *)(a1 + 1384), v5, a3, 13);
    }
    return DispatchFdoPower(v3, a2);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_qcqLL(*(_QWORD *)(a1 + 400), v5, a3, 14);
    }
    return DispatchPdoPower(v3, a2);
  }
}
