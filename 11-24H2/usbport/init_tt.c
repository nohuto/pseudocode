/*
 * XREFs of init_tt @ 0x18002DC54
 * Callers:
 *     MPx_InitializeHsbController @ 0x180028D1C (MPx_InitializeHsbController.c)
 *     MPx_InitializeHsbTt @ 0x180028E74 (MPx_InitializeHsbTt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall init_tt(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r8
  int v3; // r10d
  unsigned int *v4; // rcx
  _DWORD *v5; // rax
  __int64 v6; // r9
  unsigned int v7; // eax
  unsigned int v8; // eax
  __int64 result; // rax

  *(_QWORD *)(a2 + 3072) = a1;
  *(_WORD *)(a2 + 3080) = 1;
  *(_DWORD *)(a2 + 3084) = 1157;
  v2 = (_QWORD *)(a2 + 2056);
  v3 = 0;
  v4 = (unsigned int *)(a2 + 3096);
  do
  {
    *((_WORD *)v2 - 4) = 36;
    v5 = v2 - 129;
    *v2 = 0LL;
    v6 = 8LL;
    do
    {
      *(v5 - 256) = 0;
      *v5++ = 0;
      --v6;
    }
    while ( v6 );
    v2[1] = v4 - 2;
    v7 = *v4;
    v4[11] &= ~1u;
    *((_BYTE *)v4 + 22) = v3;
    *v4 = v7 & 0xFFFFFF80 | 0x33;
    *(v4 - 1) = 0x200000;
    *((_QWORD *)v4 + 1) = a2;
    v4[4] = 36;
    *(_WORD *)((char *)v4 + 23) = 255;
    *((_QWORD *)v4 + 4) = 0LL;
    v4[10] = 0;
    *((_WORD *)v4 + 10) = 32;
    v2[2] = v4 + 446;
    v2 += 4;
    v8 = v4[448];
    v4[459] &= ~1u;
    result = v8 & 0xFFFFFF80 | 0x32;
    *((_BYTE *)v4 + 1814) = v3;
    v4[448] = result;
    ++v3;
    v4[447] = 0x200000;
    *((_QWORD *)v4 + 225) = a2;
    v4[452] = 36;
    *(_WORD *)((char *)v4 + 1815) = 255;
    *((_QWORD *)v4 + 228) = 0LL;
    v4[458] = 0;
    *((_WORD *)v4 + 906) = 32;
    v4 += 14;
  }
  while ( v3 < 32 );
  return result;
}
