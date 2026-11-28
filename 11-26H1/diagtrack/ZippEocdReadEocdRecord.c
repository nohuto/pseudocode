/*
 * XREFs of ZippEocdReadEocdRecord @ 0x180363288
 * Callers:
 *     ZipEocdRead @ 0x180362C90 (ZipEocdRead.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 */

__int64 __fastcall ZippEocdReadEocdRecord(char *a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  char *v6; // r11
  int v7; // edx
  __int16 v8; // ax
  char *v9; // rcx
  int v10; // eax
  unsigned __int64 v11; // rax
  int v12; // edx

  v4 = 0;
  v6 = a1;
  if ( !a1 || !a4 )
  {
    v12 = -2147024809;
    goto LABEL_12;
  }
  if ( a3 >= a2 || a2 - a3 < 0x16 )
  {
    v12 = -2147483637;
    goto LABEL_12;
  }
  v7 = *(_DWORD *)&a1[a3];
  *(_DWORD *)a4 = v7;
  v8 = *(_WORD *)&a1[a3 + 4];
  v9 = &a1[a3];
  *(_WORD *)(a4 + 4) = v8;
  *(_WORD *)(a4 + 6) = *((_WORD *)v9 + 3);
  *(_WORD *)(a4 + 8) = *((_WORD *)v9 + 4);
  *(_WORD *)(a4 + 10) = *((_WORD *)v9 + 5);
  *(_DWORD *)(a4 + 12) = *((_DWORD *)v9 + 3);
  v10 = *((_DWORD *)v9 + 4);
  a1 = v9 + 20;
  *(_DWORD *)(a4 + 16) = v10;
  v11 = *(unsigned __int16 *)a1;
  *(_WORD *)(a4 + 20) = v11;
  if ( v7 != 101010256 || (_WORD)v11 && (a1 = (char *)(v6 - a1 + a2 - 2), v11 > (unsigned __int64)a1) )
  {
    v12 = -2147024883;
LABEL_12:
    LogErrorFxn((__int64)a1, v12);
  }
  return v4;
}
