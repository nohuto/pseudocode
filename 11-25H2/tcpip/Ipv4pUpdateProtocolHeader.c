/*
 * XREFs of Ipv4pUpdateProtocolHeader @ 0x140003200
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     Ipv4pGenerateMultipleFragmentIds @ 0x140105DCC (Ipv4pGenerateMultipleFragmentIds.c)
 */

__int64 __fastcall Ipv4pUpdateProtocolHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r11
  int v6; // edx
  char v7; // cl
  char v8; // al
  __int64 result; // rax
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rcx
  __int16 MultipleFragmentIds; // ax
  __int64 v13; // rcx
  int v14; // r8d

  v3 = a2;
  if ( !*(_QWORD *)(a1 + 64) || (*(_BYTE *)(a1 + 185) & 0x40) == 0 || !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) )
  {
    *(_WORD *)(a2 + 2) = __ROR2__(*(_DWORD *)(a3 + 24), 8);
    if ( *(_QWORD *)(a1 + 64) && *(_WORD *)(a2 + 4) || (*(_BYTE *)(a1 + 186) & 0x40) != 0 )
      goto LABEL_6;
    v10 = *(_QWORD *)(a1 + 208);
    if ( v10 )
      v11 = (volatile signed __int32 *)(v10 + 128);
    else
      v11 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
    MultipleFragmentIds = __ROR2__(_InterlockedExchangeAdd(v11, 1u), 8);
    goto LABEL_13;
  }
  *(_WORD *)(a2 + 2) = 0;
  v13 = *(_QWORD *)(a1 + 8);
  v14 = *(_DWORD *)(v13 + 320) ^ (*(_DWORD *)(v13 + 320) ^ (*(_DWORD *)(a1 + 44) << 20)) & 0x3FF00000;
  *(_DWORD *)(v13 + 320) = v14;
  if ( !*(_WORD *)(a2 + 4) && (*(_BYTE *)(a1 + 186) & 0x40) == 0 )
  {
    MultipleFragmentIds = Ipv4pGenerateMultipleFragmentIds(
                            *(_QWORD *)(a1 + 208),
                            *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
                            ((v14 & 0xFFFFFu) + *(_DWORD *)(a3 + 24) - *(_DWORD *)(a1 + 44) - 9) / (v14 & 0xFFFFFu),
                            0LL);
LABEL_13:
    *(_WORD *)(v3 + 4) = MultipleFragmentIds;
  }
LABEL_6:
  v6 = *(_DWORD *)(a3 + 92);
  v7 = v6 & 3;
  v8 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL) >> 5) & 3;
  if ( v8 )
  {
    if ( v8 != 3 && !v7 )
    {
      v7 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL) >> 5) & 3;
      if ( (v6 & 4) != 0 )
        v7 = 0;
    }
  }
  else
  {
    v7 = 0;
  }
  result = *(unsigned __int8 *)(v3 + 1);
  LOBYTE(result) = v7 | result & 0xFC;
  *(_BYTE *)(v3 + 1) = result;
  return result;
}
