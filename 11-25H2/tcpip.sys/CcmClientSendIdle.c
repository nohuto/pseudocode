/*
 * XREFs of CcmClientSendIdle
 * Callers:
 *     TcpEnqueueTcbSend
 * Callees:
 *     Bbr2OnCWndEvent
 */

void __fastcall CcmClientSendIdle(__int64 a1, unsigned int a2)
{
  if ( _bittest16((const signed __int16 *)(a1 + 804), 9u) )
  {
    if ( (*(_BYTE *)(a1 + 792) & 7) == 1 || (*(_BYTE *)(a1 + 792) & 7) == 2 || (*(_BYTE *)(a1 + 792) & 7) == 5 )
    {
      *(_QWORD *)(a1 + 208) += a2;
    }
    else if ( (*(_BYTE *)(a1 + 792) & 7) == 6 )
    {
      Bbr2OnCWndEvent((unsigned int *)a1);
    }
  }
}
