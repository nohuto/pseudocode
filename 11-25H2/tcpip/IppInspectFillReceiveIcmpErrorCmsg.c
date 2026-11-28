/*
 * XREFs of IppInspectFillReceiveIcmpErrorCmsg @ 0x14017E0C4
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x14007E5C4 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInspectFillReceiveIcmpErrorCmsg(int a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 result; // rax
  int v7; // eax
  bool v8; // zf

  v4 = *a3;
  v5 = *a3 + 16;
  if ( *a4 < 0x20u )
    return 3221225507LL;
  *(_DWORD *)(v4 + 8) = a1;
  *(_DWORD *)(v4 + 12) = 75;
  *(_QWORD *)v4 = 28LL;
  *(_BYTE *)(v5 + 8) = *(_BYTE *)(a2 + 160);
  *(_BYTE *)(v5 + 9) = *(_BYTE *)(a2 + 161);
  v7 = 0;
  if ( a1 )
  {
    *(_DWORD *)v5 = 58;
    v8 = *(_BYTE *)(a2 + 160) == 2;
LABEL_7:
    if ( v8 )
      v7 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 166), 8);
    goto LABEL_9;
  }
  *(_DWORD *)v5 = 1;
  if ( *(_BYTE *)(a2 + 160) == 3 )
  {
    v8 = *(_BYTE *)(a2 + 161) == 4;
    goto LABEL_7;
  }
LABEL_9:
  *(_DWORD *)(v5 + 4) = v7;
  result = 0LL;
  *a3 += 32LL;
  *a4 -= 32;
  return result;
}
