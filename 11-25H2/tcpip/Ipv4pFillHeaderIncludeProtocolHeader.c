/*
 * XREFs of Ipv4pFillHeaderIncludeProtocolHeader @ 0x140002E00
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     Ipv4pGenerateMultipleFragmentIds @ 0x140105DCC (Ipv4pGenerateMultipleFragmentIds.c)
 */

__int64 __fastcall Ipv4pFillHeaderIncludeProtocolHeader(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v6; // r11
  int v8; // edx
  char v9; // cl
  char v10; // al
  __int64 result; // rax
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rcx
  __int16 MultipleFragmentIds; // ax
  __int64 v15; // rcx
  int v16; // r8d

  v6 = a2;
  if ( (*(_BYTE *)(a1 + 89) & 2) != 0 )
    *(_BYTE *)(a2 + 9) = a5;
  if ( !*(_QWORD *)(a1 + 64) || (*(_BYTE *)(a1 + 185) & 0x40) == 0 || !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) )
  {
    *(_WORD *)(a2 + 2) = __ROR2__(*(_DWORD *)(a3 + 24), 8);
    if ( *(_QWORD *)(a1 + 64) && *(_WORD *)(a2 + 4) || (*(_BYTE *)(a1 + 186) & 0x40) != 0 )
      goto LABEL_8;
    v12 = *(_QWORD *)(a1 + 208);
    if ( v12 )
      v13 = (volatile signed __int32 *)(v12 + 128);
    else
      v13 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    MultipleFragmentIds = __ROR2__(_InterlockedExchangeAdd(v13, 1u), 8);
    goto LABEL_15;
  }
  *(_WORD *)(a2 + 2) = 0;
  v15 = *(_QWORD *)(a1 + 8);
  v16 = *(_DWORD *)(v15 + 320) ^ (*(_DWORD *)(v15 + 320) ^ (*(_DWORD *)(a1 + 44) << 20)) & 0x3FF00000;
  *(_DWORD *)(v15 + 320) = v16;
  if ( !*(_WORD *)(a2 + 4) && (*(_BYTE *)(a1 + 186) & 0x40) == 0 )
  {
    MultipleFragmentIds = Ipv4pGenerateMultipleFragmentIds(
                            *(_QWORD *)(a1 + 208),
                            *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
                            ((v16 & 0xFFFFFu) - *(_DWORD *)(a1 + 44) + *(_DWORD *)(a3 + 24) - 9) / (v16 & 0xFFFFFu),
                            0LL);
LABEL_15:
    *(_WORD *)(v6 + 4) = MultipleFragmentIds;
  }
LABEL_8:
  v8 = *(_DWORD *)(a3 + 92);
  v9 = v8 & 3;
  v10 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL) >> 5) & 3;
  if ( v10 )
  {
    if ( v10 != 3 && !v9 )
    {
      v9 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL) >> 5) & 3;
      if ( (v8 & 4) != 0 )
        v9 = 0;
    }
  }
  else
  {
    v9 = 0;
  }
  *(_BYTE *)(v6 + 1) = v9 | *(_BYTE *)(v6 + 1) & 0xFC;
  result = v6 + 12;
  *(_QWORD *)(a1 + 280) = v6;
  *(_QWORD *)(a1 + 248) = v6 + 16;
  *(_QWORD *)(a1 + 264) = v6 + 12;
  return result;
}
