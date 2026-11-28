/*
 * XREFs of IppMoveParsedDataToControl @ 0x140108BAC
 * Callers:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppMoveParsedDataToControl(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  _BYTE *v3; // r10
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // eax
  int v8; // eax
  __int64 result; // rax
  char v10; // cl
  __int16 v11; // ax
  char v12; // cl
  char v13; // cl
  char v14; // cl
  char v15; // al
  char v16; // cl

  v2 = (_BYTE *)(a1 + 44);
  v3 = (_BYTE *)(a2 + 185);
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)(a2 + 72) = *(_QWORD *)a1;
    v11 = *(_WORD *)(a1 + 40);
    v12 = 8 * *v2;
    *(_WORD *)(a2 + 48) = v11;
    LOBYTE(v11) = *v3;
    v13 = *v3 ^ v12;
    *(_QWORD *)a1 = 0LL;
    *(_WORD *)(a1 + 40) = 0;
    *v3 = v11 ^ v13 & 0x10;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    *(_QWORD *)(a2 + 248) = v5;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 )
  {
    v14 = 8 * *v2;
    *(_QWORD *)(a2 + 80) = v6;
    *(_WORD *)(a2 + 50) = *(_WORD *)(a1 + 42);
    v15 = *v3;
    v16 = *v3 ^ v14;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_WORD *)(a1 + 42) = 0;
    *v3 = v15 ^ v16 & 0x10;
  }
  v7 = *(_DWORD *)(a1 + 24);
  if ( v7 != -1 )
  {
    v10 = 4 * *v2;
    *(_DWORD *)(a2 + 36) = v7;
    *(_BYTE *)(a2 + 186) ^= (*(_BYTE *)(a2 + 186) ^ v10) & 0x10;
  }
  v8 = *(_DWORD *)(a1 + 28);
  if ( v8 != 255 )
    *(_DWORD *)(a2 + 40) = v8;
  *(_DWORD *)(a2 + 88) = *(_DWORD *)(a1 + 36);
  result = *(unsigned int *)(a1 + 32);
  *(_DWORD *)(a2 + 108) = result;
  return result;
}
