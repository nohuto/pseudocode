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

__int64 __fastcall bConcurrent(struct _SPRITESTATE *a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v3; // rcx
  struct _GRETHREAD *v4; // rdi
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  CurrentThread = GreGetCurrentThread();
  v3 = *(_QWORD *)a1;
  v4 = CurrentThread;
  v5 = 0;
  v7 = v3;
  if ( !CurrentThread || !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v7) )
  {
    return 0LL;
  }
  if ( *((_DWORD *)v4 + 87) )
  {
    return 1LL;
  }
  LOBYTE(v5) = *((_DWORD *)v4 + 88) != 0;
  return v5;
}
