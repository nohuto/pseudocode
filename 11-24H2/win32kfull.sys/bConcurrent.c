/*
 * XREFs of ?bConcurrent@@YAHPEAU_SPRITESTATE@@@Z
 * Callers:
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpRedrawAreaExMirror@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpWriteToExMirror@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpWriteToScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall bConcurrent(struct _SPRITESTATE *a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v4; // rcx
  struct _GRETHREAD *v5; // rdi
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  CurrentThread = GreGetCurrentThread((__int64)a1, a2);
  v4 = *(_QWORD *)a1;
  v5 = CurrentThread;
  v6 = 0;
  v8 = v4;
  if ( !CurrentThread || !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v8) )
  {
    return 0LL;
  }
  if ( *((_DWORD *)v5 + 87) )
  {
    return 1LL;
  }
  LOBYTE(v6) = *((_DWORD *)v5 + 88) != 0;
  return v6;
}
