/*
 * XREFs of LfsUpdateLfcbFromNoRestart @ 0x14029A414
 * Callers:
 *     LfsRestartLogFile @ 0x140289974 (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsUpdateLfcbFromNoRestart(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7)
{
  int i; // ecx
  int v10; // ecx
  unsigned __int64 v11; // r8
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rax
  int v15; // eax
  int v16; // edx
  int v17; // ecx
  unsigned int v18; // ecx
  __int64 v19; // r8
  unsigned int v20; // r9d
  int v21; // ecx
  unsigned int v22; // eax
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 result; // rax

  *(_QWORD *)(a1 + 32) = a2;
  for ( i = 0; a2; a2 >>= 1 )
    ++i;
  v10 = i - 3;
  *(_QWORD *)(a1 + 272) = 0LL;
  v11 = a3 >> v10;
  *(_DWORD *)(a1 + 124) = v10;
  v12 = 64 - v10;
  v13 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 120) = v12;
  *(_QWORD *)(a1 + 104) = v11 + 2;
  *(_QWORD *)(a1 + 112) = v11 + 3;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 428) |= 0x24u;
  v14 = *(_QWORD *)(a1 + 104) << v13;
  *(_QWORD *)(a1 + 264) = v14;
  *(_QWORD *)(a1 + 352) = v14;
  *(_QWORD *)(a1 + 344) = v14;
  *(_QWORD *)(a1 + 280) = v14;
  if ( a6 )
    *(_DWORD *)(a1 + 428) |= 1u;
  if ( a7 )
    *(_DWORD *)(a1 + 428) |= 2u;
  else
    *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 40);
  v15 = *(unsigned __int16 *)(a1 + 418);
  v16 = *(_DWORD *)(a1 + 40);
  v17 = *(unsigned __int16 *)(a1 + 420) + 7;
  *(_WORD *)(a1 + 96) = 48;
  v18 = (2 * v15 + v17) & 0xFFFFFFF8;
  *(_DWORD *)(a1 + 80) = v18;
  *(_QWORD *)(a1 + 88) = v16 - v18;
  v19 = v16 - v18;
  if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    *(_QWORD *)(a1 + 160) = (unsigned int)(2 * v16);
    v20 = v19 - 48;
  }
  else
  {
    v20 = v16 - v18;
  }
  *(_DWORD *)(a1 + 408) = v20;
  v21 = *(_DWORD *)(a1 + 52);
  v22 = (2 * v15 + 37) & 0xFFFFFFF8;
  *(_DWORD *)(a1 + 76) = v22;
  *(_WORD *)(a1 + 256) = a4;
  *(_DWORD *)(a1 + 84) = v16 - v22;
  v23 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 376) = v23;
  *(_DWORD *)(a1 + 236) = 160 * a4 + 64;
  v24 = v23 >> v21;
  *(_DWORD *)(a1 + 488) = a5;
  v25 = v24 * v20;
  result = v24 * v19;
  *(_WORD *)(a1 + 216) = 64;
  *(_QWORD *)(a1 + 392) = v25;
  *(_QWORD *)(a1 + 400) = v25;
  *(_QWORD *)(a1 + 368) = v24 * v19;
  return result;
}
