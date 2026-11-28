/*
 * XREFs of TcpApplySynOptionsToSynTcb @ 0x1400F3190
 * Callers:
 *     TcpCreateSynTcb @ 0x140151100 (TcpCreateSynTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpSelectRcvWndScaleFactor @ 0x1400F3324 (TcpSelectRcvWndScaleFactor.c)
 */

__int64 __fastcall TcpApplySynOptionsToSynTcb(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  unsigned __int16 v4; // cx
  __int64 v6; // rax
  unsigned __int16 v7; // ax
  int v8; // eax
  char v9; // cl
  __int64 v10; // rax
  unsigned __int8 v11; // al
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  char v14; // cl
  __int64 result; // rax
  __int64 v16; // rax

  v2 = *(_QWORD *)(a1 + 72);
  v4 = 1220;
  if ( *(_WORD *)(v2 + 24) != 23 )
    v4 = 536;
  v6 = *a2;
  *(_WORD *)(a1 + 168) = v4;
  if ( v6 )
  {
    v7 = __ROR2__(*(_WORD *)(v6 + 2), 8);
    if ( v4 <= v7 )
      v4 = v7;
    *(_WORD *)(a1 + 168) = v4;
    if ( v7 < v4 )
      *(_BYTE *)(a1 + 139) &= ~2u;
  }
  v8 = *(_DWORD *)(v2 + 192);
  if ( v8 == -2 )
    v8 = *(_DWORD *)(v2 + 188);
  v9 = *(_BYTE *)(a1 + 138) & 0xBF | (v8 != 0 ? 0x40 : 0);
  v10 = a2[1];
  *(_BYTE *)(a1 + 138) = v9;
  if ( v10 && (v9 & 0x40) != 0 )
  {
    v11 = *(_BYTE *)(v10 + 2);
    *(_BYTE *)(a1 + 171) = v11;
    if ( v11 > 0xEu )
      *(_BYTE *)(a1 + 171) = 14;
    *(_BYTE *)(a1 + 170) = TcpSelectRcvWndScaleFactor(v2, *(_QWORD *)(a1 + 88) + 240LL);
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 88);
    *(_BYTE *)(a1 + 138) = v9 & 0xBF;
    *(_BYTE *)(a1 + 170) = 0;
    if ( *(char *)(v16 + 272) < 0 && *(_DWORD *)(v16 + 240) > 0xFFFFu )
      *(_DWORD *)(v16 + 240) = 0xFFFF;
  }
  v12 = a2[3];
  if ( v12 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 72) + 185LL) )
    {
      *(_BYTE *)(a1 + 138) |= 0x20u;
      *(_DWORD *)(a1 + 152) = _byteswap_ulong(*(_DWORD *)(v12 + 2));
      *(_DWORD *)(a1 + 156) = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 138) &= ~0x20u;
  }
  v13 = *(_BYTE *)(a1 + 138);
  v14 = v13 & 0xEF;
  result = v13 | 0x10u;
  if ( a2[2] )
    v14 = result;
  *(_BYTE *)(a1 + 138) = v14;
  return result;
}
