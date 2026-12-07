/*
 * XREFs of ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 * Callers:
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 *     ?vCleanupLCSPs@@YAXK@Z
 *     NtGdiDeleteColorSpace
 * Callees:
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     EngSetLastError
 *     FreeObject
 *     HmgRemoveObject
 */

__int64 __fastcall bDeleteColorSpace(struct HOBJ__ *a1, int a2)
{
  unsigned int v4; // ebx
  char *v5; // rax

  v4 = 0;
  if ( a1 == *(struct HOBJ__ **)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 2240LL) )
  {
    return a2 != 1;
  }
  if ( a2 )
  {
    if ( a2 != 1 )
    {
LABEL_8:
      EngSetLastError(0x57u);
      return v4;
    }
    v5 = (char *)HmgRemoveObjectImpl(a1, 0, 1, 2, 9, 0LL);
  }
  else
  {
    v5 = (char *)HmgRemoveObject((__int64)a1, 0, 0, 1, 9, 0LL);
  }
  if ( !v5 )
  {
    goto LABEL_8;
  }
  FreeObject(v5, 9u);
  return 1;
}
