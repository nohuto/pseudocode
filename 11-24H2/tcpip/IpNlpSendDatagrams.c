/*
 * XREFs of IpNlpSendDatagrams @ 0x14008FFA0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 */

__int64 __fastcall IpNlpSendDatagrams(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r9
  unsigned __int8 v3; // al
  __int64 v4; // r9

  v2 = *a1 + 72 * (*(unsigned __int16 *)(a1[5] + 4LL) + 7LL);
  *(_DWORD *)(*a2 + 136LL) &= ~0x2000000u;
  v3 = *(_BYTE *)(a1[5] + 14LL);
  if ( (v3 & 0x10) != 0 )
    v4 = *(_QWORD *)(v2 + 64);
  else
    v4 = a2[1];
  return IppSendDatagramsCommon(0, v3, *a1, v4, (_DWORD)a2);
}
