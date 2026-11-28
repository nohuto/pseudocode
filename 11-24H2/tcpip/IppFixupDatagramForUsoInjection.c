/*
 * XREFs of IppFixupDatagramForUsoInjection @ 0x140127D44
 * Callers:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1400C40D0 (IppChecksumDatagram.c)
 *     IppFillChecksumAtOffset @ 0x1400C4180 (IppFillChecksumAtOffset.c)
 */

__int64 __fastcall IppFixupDatagramForUsoInjection(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int16 v4; // ax

  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 320LL) &= 0xC00FFFFF;
  if ( !*(_DWORD *)(a2 + 44) )
  {
    v4 = IppChecksumDatagram(
           0LL,
           0,
           **(_QWORD **)(*(_QWORD *)(a2 + 224) + 16LL),
           a2 + 232,
           *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
           *(_DWORD *)(a2 + 32),
           0);
    IppFillChecksumAtOffset(v4, 6u, *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL));
  }
  result = *(_QWORD *)(a2 + 8);
  *(_WORD *)(a2 + 92) = -1;
  *(_QWORD *)(result + 144) = 0LL;
  return result;
}
