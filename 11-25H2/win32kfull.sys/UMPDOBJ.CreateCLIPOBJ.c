/*
 * XREFs of ?CreateCLIPOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@XZ
 * Callers:
 *     NtGdiEngCreateClip
 * Callees:
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 */

struct _CLIPOBJ *__fastcall UMPDOBJ::CreateCLIPOBJ(UMPDOBJ *this)
{
  CLIPOBJ *v2; // rbx
  void *Clip; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 19) )
  {
    Clip = EngCreateClip();
    v2 = (CLIPOBJ *)Clip;
    if ( Clip )
    {
      if ( (unsigned int)UMPDOBJ::ThunkDDIOBJ(this, (UMPDOBJ *)((char *)this + 144), (const void **)&Clip, 0x18u, 0LL) )
      {
        return (struct _CLIPOBJ *)Clip;
      }
      EngDeleteClip(v2);
    }
  }
  return 0LL;
}
