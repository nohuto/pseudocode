/*
 * XREFs of ?bContain@RGNOBJ@@QEAAHAEAU_RECTL@@@Z
 * Callers:
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 * Callees:
 *     ?bContain@RGNCOREOBJ@@QEBA_NAEAU_RECTL@@@Z
 */

__int64 __fastcall RGNOBJ::bContain(RGNOBJ *this, struct _RECTL *a2)
{
  Win32kRS *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
  return (unsigned __int8)RGNCOREOBJ::bContain(&v3, a2);
}
