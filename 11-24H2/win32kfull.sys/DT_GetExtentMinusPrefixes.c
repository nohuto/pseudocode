/*
 * XREFs of ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 * Callers:
 *     ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 *     ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GreGetTextExtentW
 *     xxxClientGetTextExtentPointW
 *     xxxClientLpkDrawTextEx
 */

__int64 __fastcall DT_GetExtentMinusPrefixes(
        Gre::Base *a1,
        __m128i *SourceString,
        unsigned int a3,
        int a4,
        int a5,
        struct DRAWTEXTDATA *a6,
        int a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  struct DRAWTEXTDATA *v14; // r14
  struct tagTHREADINFO *v15; // rbp
  struct tagSIZE v17; // [rsp+78h] [rbp+10h] BYREF

  v17 = 0LL;
  PtiCurrent((__int64)a1, (__int64)SourceString);
  v13 = PtiCurrent(v12, v11);
  v14 = a6;
  v15 = v13;
  if ( *((_DWORD *)a6 + 15) && (unsigned int)CALL_LPK(v13) )
  {
    return xxxClientLpkDrawTextEx(a1, 0, 0, (const WCHAR *)SourceString, a3, 0, a4, (__int64)v14, 1, a7);
  }
  if ( (unsigned int)CALL_LPK(v15) )
  {
    xxxClientGetTextExtentPointW(a1, (PCWSTR)SourceString, a3, &v17);
  }
  else
  {
    GreGetTextExtentW((__int64)a1, SourceString, a3, &v17);
  }
  return (unsigned int)v17.cx;
}
