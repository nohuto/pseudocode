/*
 * XREFs of ?GetCLIPOBJPath@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 * Callers:
 *     NtGdiCLIPOBJ_ppoGetPath
 * Callees:
 *     ??$GetDDIOBJ@U_CLIPOBJ@@@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU1@@Z
 *     ?ppoGetPath@XCLIPOBJ@@QEAAPEAU_PATHOBJ@@XZ
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     EngDeletePath
 */

struct _PATHOBJ *__fastcall UMPDOBJ::GetCLIPOBJPath(UMPDOBJ *this, struct _CLIPOBJ *a2)
{
  XCLIPOBJ *v3; // rax
  PATHOBJ *v4; // rbx
  void *Path; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 33) )
  {
    v3 = (XCLIPOBJ *)UMPDOBJ::GetDDIOBJ<_CLIPOBJ>((__int64)this, (__int64)a2);
    if ( v3 )
    {
      Path = XCLIPOBJ::ppoGetPath(v3);
      v4 = (PATHOBJ *)Path;
      if ( Path )
      {
        if ( (unsigned int)UMPDOBJ::ThunkDDIOBJ(this, (UMPDOBJ *)((char *)this + 256), (const void **)&Path, 8u, 0LL) )
        {
          return (struct _PATHOBJ *)Path;
        }
        EngDeletePath(v4);
      }
    }
  }
  return 0LL;
}
