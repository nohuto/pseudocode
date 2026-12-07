/*
 * XREFs of ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 * Callers:
 *     ?DT_DrawJustifiedLine@@YAXPEAUHDC__@@HPEBGHIPEAUDRAWTEXTDATA@@H@Z
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     GreGetLayout
 *     xxxClientLpkDrawTextEx
 */

__int64 __fastcall DT_DrawStr(
        Gre::Base *a1,
        unsigned int a2,
        unsigned int a3,
        __m128i *a4,
        int a5,
        int a6,
        unsigned int a7,
        struct DRAWTEXTDATA *a8,
        int a9)
{
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // r15d
  struct tagTHREADINFO *v16; // rax
  int v18; // [rsp+20h] [rbp-48h]

  v15 = a2 - 1;
  if ( (GreGetLayout(a1) & 1) == 0 )
  {
    v15 = a2;
  }
  if ( *((_DWORD *)a8 + 15) )
  {
    v16 = PtiCurrent(v14, v13);
    if ( (unsigned int)CALL_LPK(v16) )
    {
      return xxxClientLpkDrawTextEx(a1, v15, a3, (const WCHAR *)a4, a5, a6, a7, (__int64)a8, 1, a9);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    if ( a6 )
    {
      v18 = a5;
      (*((void (__fastcall **)(Gre::Base *, _QWORD, _QWORD, __m128i *))a8 + 6))(a1, v15, a3, a4);
    }
    return (unsigned int)DT_GetExtentMinusPrefixes(a1, a4, a5, a7, v18, a8, a9) - *((_DWORD *)a8 + 14);
  }
}
