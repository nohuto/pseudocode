/*
 * XREFs of ZippEocdReadEocd64Locator @ 0x180363128
 * Callers:
 *     ZipEocdRead @ 0x180362C90 (ZipEocdRead.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 */

__int64 __fastcall ZippEocdReadEocd64Locator(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r11
  int v6; // r10d
  int v7; // edx
  int v8; // edx
  int v9; // eax

  v4 = 0;
  v5 = a1;
  if ( !a1 || !a4 )
  {
    v7 = -2147024809;
    goto LABEL_15;
  }
  if ( a3 >= a2 )
  {
    v6 = -2147483637;
LABEL_5:
    v7 = v6;
LABEL_15:
    LogErrorFxn(a1, v7);
    return v4;
  }
  if ( a2 - a3 < 0x14 )
  {
    v6 = -2147024883;
    goto LABEL_5;
  }
  a1 = *(unsigned int *)(a1 + a3);
  *(_DWORD *)a4 = a1;
  v8 = *(_DWORD *)(v5 + a3 + 4);
  *(_DWORD *)(a4 + 4) = v8;
  *(_QWORD *)(a4 + 8) = *(_QWORD *)(v5 + a3 + 8);
  v9 = *(_DWORD *)(v5 + a3 + 16);
  *(_DWORD *)(a4 + 16) = v9;
  if ( (_DWORD)a1 != 117853008 )
  {
    v6 = -2147418113;
    goto LABEL_5;
  }
  if ( v8 || v9 != 1 )
  {
    v7 = -2147467263;
    goto LABEL_15;
  }
  return v4;
}
