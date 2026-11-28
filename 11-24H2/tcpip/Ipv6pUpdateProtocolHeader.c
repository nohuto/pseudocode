/*
 * XREFs of Ipv6pUpdateProtocolHeader @ 0x140002810
 * Callers:
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x140002B70 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pUpdateProtocolHeader(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // r9
  __int16 v4; // r10
  unsigned int v7; // ecx
  char v8; // dl
  unsigned __int8 v9; // al
  unsigned __int8 v10; // dl
  __int64 result; // rax

  v3 = 0;
  v4 = 0;
  if ( (unsigned int)(*(_DWORD *)(a3 + 24) - 40) <= 0xFFFF )
    v4 = *(_WORD *)(a3 + 24) - 40;
  if ( *(_QWORD *)(a1 + 64) && (*(_BYTE *)(a1 + 185) & 0x40) != 0 && *(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) )
  {
    *(_WORD *)(a2 + 4) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) ^= (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) ^ (*(_DWORD *)(a1 + 44) << 20)) & 0x3FF00000;
  }
  else
  {
    *(_WORD *)(a2 + 4) = __ROR2__(v4, 8);
  }
  v7 = *(_DWORD *)a2 & 0xFFFFCFFF;
  v8 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL) >> 5;
  *(_DWORD *)a2 = v7;
  v9 = *(_BYTE *)(a3 + 92) & 3;
  v10 = v8 & 3;
  if ( v10 )
  {
    if ( v10 != 3 && !v9 )
    {
      v9 = v10;
      if ( (*(_BYTE *)(a3 + 92) & 4) != 0 )
        v9 = 0;
    }
    v3 = v9;
  }
  result = v7 | (v3 << 12);
  *(_DWORD *)a2 = result;
  return result;
}
