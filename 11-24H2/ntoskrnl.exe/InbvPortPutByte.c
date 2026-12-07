/*
 * XREFs of InbvPortPutByte
 * Callers:
 *     HdlspDispatch
 *     HdlspSendStringAtBaud
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeStallExecutionProcessor
 */

void __fastcall InbvPortPutByte(unsigned int a1)
{
  _QWORD *v1; // rdi
  unsigned int i; // ebx

  if ( a1 < 4 )
  {
    v1 = (_QWORD *)((char *)&Ports + 40 * a1);
    if ( *v1 )
    {
      for ( i = 0; i < 0x80; ++i )
      {
        if ( !(unsigned int)guard_dispatch_icall_no_overrides(v1) )
        {
          break;
        }
        KeStallExecutionProcessor(0xAu);
      }
    }
  }
}
