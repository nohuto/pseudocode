/*
 * XREFs of CcmClientSendIdle @ 0x1400F8898
 * Callers:
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 * Callees:
 *     Bbr2OnCWndEvent @ 0x1400F88EC (Bbr2OnCWndEvent.c)
 */

__int64 __fastcall CcmClientSendIdle(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( _bittest16((const signed __int16 *)(a1 + 804), 9u) )
  {
    if ( (*(_BYTE *)(a1 + 792) & 7) == 1 || (*(_BYTE *)(a1 + 792) & 7) == 2 || (*(_BYTE *)(a1 + 792) & 7) == 5 )
    {
      result = a2;
      *(_QWORD *)(a1 + 208) += a2;
    }
    else if ( (*(_BYTE *)(a1 + 792) & 7) == 6 )
    {
      return Bbr2OnCWndEvent();
    }
  }
  return result;
}
