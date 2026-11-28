/*
 * XREFs of TcpNlClientIndicateWakeEvent @ 0x140123E50
 * Callers:
 *     <none>
 * Callees:
 *     InetWakeIsValidWakePort @ 0x140123EA8 (InetWakeIsValidWakePort.c)
 *     OlmNotifyWakeEventInterface @ 0x14014CDB8 (OlmNotifyWakeEventInterface.c)
 */

void __fastcall TcpNlClientIndicateWakeEvent(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  if ( a2 )
  {
    if ( a2 == 1 && *(_BYTE *)(a5 + 56) != 1 && *(_DWORD *)(a5 + 48) == 6 )
    {
      if ( (unsigned __int8)InetWakeIsValidWakePort(*(unsigned __int16 *)(a5 + 54), TcpWakePortPool) )
        *(_BYTE *)(a5 + 56) = 1;
    }
  }
  else
  {
    OlmNotifyWakeEventInterface(*(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL), 0LL);
  }
}
