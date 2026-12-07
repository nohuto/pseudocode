/*
 * XREFs of WfpV6FireIpsecDiagEventFromNbl
 * Callers:
 *     WfpFirePacketQueueDiagEvent
 * Callees:
 *     __security_check_cookie
 *     ArePortsPresent
 *     IPSecFireExternalDiagEvent
 */

void __fastcall WfpV6FireIpsecDiagEventFromNbl(int a1, __int64 a2, int a3)
{
  __int16 v3; // di
  _NET_BUFFER *v5; // rcx
  __int16 v7; // bx
  unsigned __int8 *DataBuffer; // rax
  char v9; // dl
  __int64 v10; // r8
  int v11; // [rsp+30h] [rbp-68h]
  __int64 v12; // [rsp+50h] [rbp-48h] BYREF

  v3 = 0;
  v5 = *(_NET_BUFFER **)(a2 + 8);
  v7 = 0;
  if ( v5->DataLength >= 0x2C )
  {
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v5, 0x2Cu, &v12, 1u, 0);
    if ( ArePortsPresent(DataBuffer[6], DataBuffer[6]) && __ROR2__(*(_WORD *)(v10 + 4), 8) == 40 )
    {
      v3 = __ROR2__(*(_WORD *)(v10 + 40), 8);
      v7 = __ROR2__(*(_WORD *)(v10 + 42), 8);
    }
    IPSecFireExternalDiagEvent(a1, 0, (int *)(v10 + 8), v3, (int *)(v10 + 24), v7, v11, v9, a3);
  }
}
