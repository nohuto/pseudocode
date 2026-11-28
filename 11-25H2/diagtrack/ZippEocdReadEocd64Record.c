/*
 * XREFs of ZippEocdReadEocd64Record @ 0x18035127C
 * Callers:
 *     ZipEocdRead @ 0x180350D80 (ZipEocdRead.c)
 * Callees:
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 */

__int64 __fastcall ZippEocdReadEocd64Record(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  int v5; // edx
  __int64 v6; // r8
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
  a1 += a3;
  v5 = *(_DWORD *)a1;
  *(_DWORD *)a4 = *(_DWORD *)a1;
  v6 = *(_QWORD *)(a1 + 4);
  *(_QWORD *)(a4 + 8) = v6;
  *(_WORD *)(a4 + 16) = *(_WORD *)(a1 + 12);
  *(_WORD *)(a4 + 18) = *(_WORD *)(a1 + 14);
  *(_DWORD *)(a4 + 20) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a4 + 24) = *(_DWORD *)(a1 + 20);
  *(_QWORD *)(a4 + 32) = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a4 + 40) = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a4 + 48) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a4 + 56) = *(_QWORD *)(a1 + 48);
  if ( v5 != 101075792 || v6 != 44 )
  {
    v7 = -2147024883;
LABEL_12:
    LogErrorFxn(a1, v7);
  }
  return v4;
}
