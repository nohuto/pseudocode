/*
 * XREFs of IppReceiveEsp @ 0x1400F775C
 * Callers:
 *     IppReceiveEspList @ 0x1400F76F0 (IppReceiveEspList.c)
 * Callees:
 *     IppReceiveEspNbl @ 0x14005E1C0 (IppReceiveEspNbl.c)
 *     IppDiscardReceivedPackets @ 0x140061590 (IppDiscardReceivedPackets.c)
 *     IppSendErrorForDiscardReason @ 0x1400ED1D4 (IppSendErrorForDiscardReason.c)
 *     IppCopyEncryptedPayload @ 0x1400F78C8 (IppCopyEncryptedPayload.c)
 */

__int64 __fastcall IppReceiveEsp(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rsi
  _DWORD *v4; // r14
  __int64 result; // rax
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL);
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 8) + 24LL) < 8u )
  {
    if ( !(unsigned int)IppDiscardReceivedPackets(v3, 5, a1, 0LL, 0LL, 0, -536854223) )
      IppSendErrorForDiscardReason(v6, v3, a1, 5u, 0);
    result = *(_QWORD *)(a1 + 8);
    if ( !result )
      goto LABEL_13;
    goto LABEL_11;
  }
  if ( (int)IppCopyEncryptedPayload() < 0 )
  {
    result = *(_QWORD *)(a1 + 8);
LABEL_11:
    *(_DWORD *)(result + 140) = -1073741285;
LABEL_13:
    *(_DWORD *)(a1 + 44) = 59;
    return result;
  }
  v4 = (_DWORD *)(a1 + 44);
  IppReceiveEspNbl(
    v1,
    *(_WORD *)(v3 + 28),
    *(_DWORD *)(v3 + 24),
    *(_QWORD *)(a1 + 264),
    *(_QWORD *)(a1 + 248),
    *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 16LL,
    (_WORD *)(a1 + 48),
    (_WORD *)(a1 + 290),
    a1 + 44);
  result = *(unsigned int *)(v1 + 140);
  if ( (_DWORD)result && (_DWORD)result != 261 )
    goto LABEL_13;
  if ( !*v4 || (result = (unsigned int)(*v4 - 43), (unsigned int)result <= 1) )
  {
    result = IppDiscardReceivedPackets(v3, 6, a1, 0LL, 0LL, 0, -536853944);
    *(_DWORD *)(v1 + 140) = -1073741285;
    goto LABEL_13;
  }
  return result;
}
