/*
 * XREFs of ?SendWinkeyPlusU@@YAXXZ @ 0x1803A2B54
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803A2E20 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 */

void SendWinkeyPlusU(void)
{
  int v0; // ebx
  char v1; // di
  char v2; // bl
  char v3; // di
  char v4; // bl
  char v5; // di
  unsigned int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  signed int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  tagINPUT pInputs; // [rsp+28h] [rbp-E0h] BYREF
  _WORD v23[300]; // [rsp+50h] [rbp-B8h]

  v0 = (unsigned __int16)GetKeyState(162) >> 15;
  v1 = v0 | 2;
  if ( GetKeyState(163) >= 0 )
    v1 = v0;
  v2 = v1 | 4;
  if ( GetKeyState(164) >= 0 )
    v2 = v1;
  v3 = v2 | 8;
  if ( GetKeyState(165) >= 0 )
    v3 = v2;
  v4 = v3 | 0x10;
  if ( GetKeyState(160) >= 0 )
    v4 = v3;
  pInputs.type = 0;
  v5 = v4 | 0x20;
  if ( GetKeyState(161) >= 0 )
    v5 = v4;
  memset_0(&pInputs.mi, 0, 0x278uLL);
  v6 = 0;
  if ( (v5 & 1) != 0 )
  {
    v6 = 1;
    pInputs.type = 1;
    pInputs.ki.wVk = 162;
    pInputs.mi.dy = 2;
    pInputs.ki.dwExtraInfo = 4096LL;
  }
  if ( (v5 & 2) != 0 )
  {
    v7 = v6++;
    v8 = 5 * v7;
    *(&pInputs.type + 2 * v8) = 1;
    *((_WORD *)&pInputs.mi.dx + 4 * v8) = 163;
    *((_DWORD *)&pInputs.hi.wParamL + 2 * v8) = 3;
    *((_QWORD *)&pInputs.hi + v8 + 2) = 4096LL;
  }
  if ( (v5 & 4) != 0 )
  {
    v9 = v6++;
    v10 = 5 * v9;
    *(&pInputs.type + 2 * v10) = 1;
    *((_WORD *)&pInputs.mi.dx + 4 * v10) = 164;
    *((_DWORD *)&pInputs.hi.wParamL + 2 * v10) = 2;
    *((_QWORD *)&pInputs.hi + v10 + 2) = 4096LL;
  }
  if ( (v5 & 8) != 0 )
  {
    v11 = v6++;
    v12 = 5 * v11;
    *((_WORD *)&pInputs.mi.dx + 4 * v12) = 165;
    *(&pInputs.type + 2 * v12) = 1;
    *((_DWORD *)&pInputs.hi.wParamL + 2 * v12) = 3;
    *((_QWORD *)&pInputs.hi + v12 + 2) = 4096LL;
  }
  if ( (v5 & 0x10) != 0 )
  {
    v13 = v6++;
    v14 = 5 * v13;
    *((_WORD *)&pInputs.mi.dx + 4 * v14) = 160;
    *(&pInputs.type + 2 * v14) = 1;
    *((_DWORD *)&pInputs.hi.wParamL + 2 * v14) = 2;
    *((_QWORD *)&pInputs.hi + v14 + 2) = 4096LL;
  }
  if ( (v5 & 0x20) != 0 )
  {
    v15 = v6++;
    v16 = 5 * v15;
    *((_WORD *)&pInputs.mi.dx + 4 * v16) = 161;
    *(&pInputs.type + 2 * v16) = 1;
    *((_DWORD *)&pInputs.hi.wParamL + 2 * v16) = 2;
    *((_QWORD *)&pInputs.hi + v16 + 2) = 4096LL;
  }
  v17 = v6;
  v18 = v6 + 2;
  v19 = 5 * v17;
  *(&pInputs.type + 2 * v19) = 1;
  *((_WORD *)&pInputs.mi.dx + 4 * v19) = 91;
  *((_DWORD *)&pInputs.hi.wParamL + 2 * v19) = 0;
  *((_QWORD *)&pInputs.hi + v19 + 2) = 4096LL;
  v20 = 5 * v17;
  v23[4 * v20 + 4] = 85;
  *(_DWORD *)&v23[4 * v20] = 1;
  *(_DWORD *)&v23[4 * v20 + 6] = 0;
  *(_QWORD *)&v23[4 * v20 + 12] = 4096LL;
  v21 = 5LL * v18;
  *((_WORD *)&pInputs.mi.dx + 4 * v21) = 85;
  *(&pInputs.type + 2 * v21) = 1;
  *((_DWORD *)&pInputs.hi.wParamL + 2 * v21) = 2;
  *((_QWORD *)&pInputs.hi + v21 + 2) = 4096LL;
  *(_DWORD *)&v23[4 * v21] = 1;
  v23[4 * v21 + 4] = 91;
  *(_DWORD *)&v23[4 * v21 + 6] = 2;
  *(_QWORD *)&v23[4 * v21 + 12] = 4096LL;
  SendInput(v18 + 2, &pInputs, 40);
}
