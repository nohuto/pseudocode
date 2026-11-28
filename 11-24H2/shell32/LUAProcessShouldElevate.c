/*
 * XREFs of LUAProcessShouldElevate @ 0x180582F38
 * Callers:
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x180283190 (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 * Callees:
 *     LUAGetUserType @ 0x18019C884 (LUAGetUserType.c)
 */

__int64 __fastcall LUAProcessShouldElevate(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v4; // ebx
  int v6; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // r9d
  unsigned int v10; // ecx
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF
  int v13; // [rsp+34h] [rbp+Ch]

  v13 = HIDWORD(a1);
  v4 = 0;
  v12 = 0;
  v6 = LUAGetUserType(a1, (int *)&v12);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v7 = v12;
  v8 = a2 - 16;
  v6 = 0;
  if ( a2 >= 3 )
    a2 -= 16;
  v9 = v12 - 16;
  if ( v12 >= 3 )
    v7 = v12 - 16;
  if ( !v7 )
    goto LABEL_12;
  v10 = v7 - 1;
  if ( !v10 )
  {
    LOBYTE(v4) = a2 - 1 <= 1;
    goto LABEL_12;
  }
  if ( v10 == 1 )
  {
    LOBYTE(v4) = a2 == 2;
LABEL_12:
    *a3 = v4;
    goto LABEL_13;
  }
  v6 = -1073741637;
LABEL_13:
  if ( v8 <= 2 && v9 > 2 )
    *a3 = 1;
  return (unsigned int)v6;
}
