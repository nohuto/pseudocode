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

__int64 __fastcall bDeleteColorSpace(struct HOBJ__ *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  unsigned int v6; // ebx
  char *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9

  v4 = a2;
  v6 = 0;
  if ( a1 == *(struct HOBJ__ **)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 2240LL) )
  {
    return v4 != 1;
  }
  if ( v4 )
  {
    if ( v4 != 1 )
    {
LABEL_8:
      EngSetLastError(0x57u);
      return v6;
    }
    v7 = (char *)HmgRemoveObjectImpl(a1, 0LL, 1LL, 2LL, 9, 0LL);
  }
  else
  {
    v7 = (char *)HmgRemoveObject((__int64)a1, 0LL, 0LL, 1LL, 9, 0LL);
  }
  if ( !v7 )
  {
    goto LABEL_8;
  }
  FreeObject(v7, 9LL, v8, v9);
  return 1;
}
