/*
 * XREFs of IpNlpSendDatagrams
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDatagramsCommon
 */

void __fastcall IpNlpSendDatagrams(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r9
  char v3; // al

  v2 = *a1 + 72 * (*(unsigned __int16 *)(a1[5] + 4) + 7LL);
  *(_DWORD *)(*a2 + 136) &= ~0x2000000u;
  v3 = *(_BYTE *)(a1[5] + 14);
  if ( (v3 & 0x10) != 0 )
  {
    IppSendDatagramsCommon(0LL, v3, *a1, *(_QWORD *)(v2 + 64), a2);
  }
  else
  {
    IppSendDatagramsCommon(0LL, v3, *a1, a2[1], a2);
  }
}
