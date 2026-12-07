/*
 * XREFs of ?pgdGetEudcMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 * Callers:
 *     ?FindLinkedGlyphDataPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVUDCOBJ@@PEAVESTROBJ@@GKKPEAHHH@Z
 *     ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVUDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callees:
 *     ?bAllocateCache@RFONTOBJ@@QEAAHPEAV1@@Z
 *     ?gprunFindRun@RFONTOBJ@@QEAAPEAUGPRUN@@G@Z
 *     ?pgdDefault@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@XZ
 *     xInsertMetricsPlusRFONTOBJ
 */

struct _GLYPHDATA *__fastcall RFONTOBJ::pgdGetEudcMetricsPlus(RFONTOBJ *this, struct RFONTOBJ *a2, struct RFONTOBJ *a3)
{
  int v4; // r14d
  __int64 v5; // rsi
  struct GPRUN *v6; // rbx
  __int64 v7; // r8
  struct GPRUN *Run; // rax
  struct _GLYPHDATA *result; // rax
  __int64 v10; // rbp
  struct _GLYPHDATA **v11; // r15

  v4 = (unsigned __int16)a2;
  if ( !*(_QWORD *)(*(_QWORD *)this + 480LL) && !(unsigned int)RFONTOBJ::bAllocateCache(this, a2) )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(*(_QWORD *)this + 480LL);
  if ( !*(_DWORD *)v5 )
  {
    return RFONTOBJ::pgdDefault(this, a2);
  }
  v6 = (struct GPRUN *)(v5 + 16);
  v7 = (unsigned int)(v4 - *(_DWORD *)(v5 + 16));
  if ( (unsigned int)v7 < *(_DWORD *)(v5 + 20) )
  {
    result = *(struct _GLYPHDATA **)(*(_QWORD *)(v5 + 24) + 8 * v7);
  }
  else
  {
    Run = RFONTOBJ::gprunFindRun(this, v4);
    v6 = Run;
    v7 = (unsigned int)(v4 - *(_DWORD *)Run);
    if ( (unsigned int)v7 >= *((_DWORD *)Run + 1) )
    {
      return 0LL;
    }
    result = *(struct _GLYPHDATA **)(*((_QWORD *)Run + 1) + 8 * v7);
  }
  if ( !result )
  {
    v10 = (unsigned int)v7;
    v11 = (struct _GLYPHDATA **)(*((_QWORD *)v6 + 1) + 8 * v7);
    if ( (v5 || (unsigned int)RFONTOBJ::bAllocateCache(this, a2))
      && (unsigned int)xInsertMetricsPlusRFONTOBJ(this, v11, v4) )
    {
      return *(struct _GLYPHDATA **)(*((_QWORD *)v6 + 1) + 8 * v10);
    }
    return 0LL;
  }
  return result;
}
