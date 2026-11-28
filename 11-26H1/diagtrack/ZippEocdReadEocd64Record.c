/*
 * XREFs of ZippEocdReadEocd64Record @ 0x1803631C0
 * Callers:
 *     ZipEocdRead @ 0x180362C90 (ZipEocdRead.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 */

__int64 __fastcall ZippEocdReadEocd64Record(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  int v5; // edx
  __int64 v6; // r11
  int v7; // edx

  v4 = 0;
  if ( !a1 || !a2 || !a4 )
  {
    v7 = -2147024809;
    goto LABEL_12;
  }
  if ( a2 < 0x38 || a3 > a2 - 56 )
  {
    v7 = -2147483637;
    goto LABEL_12;
  }
  v5 = *(_DWORD *)(a1 + a3);
  *(_DWORD *)a4 = v5;
  v6 = *(_QWORD *)(a1 + a3 + 4);
  *(_QWORD *)(a4 + 8) = v6;
  *(_WORD *)(a4 + 16) = *(_WORD *)(a1 + a3 + 12);
  *(_WORD *)(a4 + 18) = *(_WORD *)(a1 + a3 + 14);
  *(_DWORD *)(a4 + 20) = *(_DWORD *)(a1 + a3 + 16);
  *(_DWORD *)(a4 + 24) = *(_DWORD *)(a1 + a3 + 20);
  *(_QWORD *)(a4 + 32) = *(_QWORD *)(a1 + a3 + 24);
  *(_QWORD *)(a4 + 40) = *(_QWORD *)(a1 + a3 + 32);
  *(_QWORD *)(a4 + 48) = *(_QWORD *)(a1 + a3 + 40);
  *(_QWORD *)(a4 + 56) = *(_QWORD *)(a1 + a3 + 48);
  if ( v5 != 101075792 || v6 != 44 )
  {
    v7 = -2147024883;
LABEL_12:
    LogErrorFxn(a1, v7);
  }
  return v4;
}
