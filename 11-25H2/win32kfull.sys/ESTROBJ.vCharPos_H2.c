/*
 * XREFs of ?vCharPos_H2@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJVEFLOAT@@@Z
 * Callers:
 *     ?vInit@ESTROBJ@@QEAAXPEBGJAEAVUDCOBJ@@AEAVRFONTOBJ@@AEAVEXFORMOBJ@@PEAJHJJJJJJK4PEAXK@Z
 * Callees:
 *     ?bGetGlyphMetricsPlus@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAHAEAVUDCOBJ@@PEAVESTROBJ@@@Z
 *     ?LongLongToLong@@YAJ_JPEAJ@Z
 *     ?vCharPos_H3@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJJJJVEFLOAT@@PEBH@Z
 *     Feature_779511096__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ESTROBJ::vCharPos_H2(int *a1, struct UDCOBJ *a2, RFONTOBJ *a3, int a4, int a5, unsigned int a6)
{
  struct _GLYPHPOS *v7; // rbp
  char *v8; // r12
  int v10; // r13d
  __int64 v13; // r10
  __int64 v14; // rcx
  __int64 result; // rax
  unsigned int v16; // r10d
  int v17; // edi
  int v18; // edx
  __int64 v19; // rax
  GLYPHDEF *pgdf; // rcx
  __int64 v21; // r8
  int v22; // ecx
  int v23; // [rsp+98h] [rbp+20h] BYREF

  v23 = 0;
  v7 = (struct _GLYPHPOS *)*((_QWORD *)a1 + 8);
  v8 = (char *)*((_QWORD *)a1 + 5);
  v10 = a5;
  v7->ptl.x = (a4 + 8) >> 4;
  v7->ptl.y = (v10 + 8) >> 4;
  a1[1] |= *(_DWORD *)(*(_QWORD *)a3 + 268LL) & 0x71 | 2;
  a1[2] = *(_DWORD *)(*(_QWORD *)a3 + 304LL);
  if ( (unsigned int)Feature_779511096__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = *a1;
    v14 = a1[2];
    a5 = 0;
    result = LongLongToLong(v13 * v14, &a5);
    if ( (int)result < 0 )
    {
      return result;
    }
    result = LongLongToLong(16LL * a5, &v23);
    if ( (int)result < 0 )
    {
      return result;
    }
    v17 = v23;
  }
  else
  {
    v16 = *a1;
    v17 = 16 * a1[2] * *a1;
  }
  a5 = 0;
  a1[28] = v17;
  result = RFONTOBJ::bGetGlyphMetricsPlus(a3, (struct RFONTOBJ *)v16, v7, v8, &a5, a2, (struct ESTROBJ *)a1);
  if ( (_DWORD)result )
  {
    v18 = a1[58];
    if ( (v18 & 0x1400) != 0 )
    {
      return ESTROBJ::vCharPos_H3(
               (__int64)a1,
               a2,
               a3,
               a4,
               v10,
               0,
               0,
               *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 288LL),
               a6,
               &a5);
    }
    else
    {
      if ( a5 )
      {
        v19 = *((_QWORD *)a1 + 8);
        v18 |= 2u;
        a1[58] = v18;
        *((_QWORD *)a1 + 4) = v19;
      }
      pgdf = v7->pgdf;
      if ( (a1[1] & 0x10) != 0 )
      {
        a1[24] = 0;
        a1[26] = v17;
      }
      else
      {
        a1[24] = (int)pgdf[2].pgb;
        a1[26] = v17 + HIDWORD(pgdf[2].ppo) - 16 * a1[2];
      }
      v21 = *(_QWORD *)a3;
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x40) != 0 )
      {
        a1[25] = -*(_DWORD *)(v21 + 312);
        result = *(_QWORD *)a3;
        v22 = -*(_DWORD *)(*(_QWORD *)a3 + 308LL);
      }
      else
      {
        a1[25] = *(_DWORD *)(v21 + 308);
        result = *(_QWORD *)a3;
        v22 = *(_DWORD *)(*(_QWORD *)a3 + 312LL);
      }
      a1[27] = v22;
      a1[58] = v18 | 4;
      a1[20] = v17;
      a1[21] = 0;
    }
  }
  return result;
}
