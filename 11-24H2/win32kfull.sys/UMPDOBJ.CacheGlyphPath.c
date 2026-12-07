/*
 * XREFs of ?CacheGlyphPath@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU2@@Z
 * Callers:
 *     NtGdiFONTOBJ_cGetGlyphs
 * Callees:
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 */

struct _PATHOBJ *__fastcall UMPDOBJ::CacheGlyphPath(UMPDOBJ *this, struct _PATHOBJ *a2)
{
  struct _PATHOBJ *v2; // r8
  struct _PATHOBJ *result; // rax
  int v4; // eax
  void *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v2 = (struct _PATHOBJ *)*((_QWORD *)this + 35);
  if ( v2 )
  {
    *v2 = *a2;
    result = (struct _PATHOBJ *)*((_QWORD *)this + 35);
    *((_QWORD *)this + 34) = a2;
  }
  else
  {
    v4 = UMPDOBJ::ThunkDDIOBJ(this, (UMPDOBJ *)((char *)this + 272), (const void **)&v5, 8u, 0LL);
    return (struct _PATHOBJ *)((unsigned __int64)v5 & -(__int64)(v4 != 0));
  }
  return result;
}
