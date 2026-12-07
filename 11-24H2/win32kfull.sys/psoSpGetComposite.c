/*
 * XREFs of ?psoSpGetComposite@@YAPEAU_SURFOBJ@@PEAU_SPRITESTATE@@PEAU_RECTL@@PEAK@Z
 * Callers:
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpRedrawAreaExMirror@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 * Callees:
 *     ?psoSpCreateSurface@@YAPEAU_SURFOBJ@@PEAU_SPRITESTATE@@KJJH@Z
 *     ?vSpDeleteSurface@@YAXPEAU_SURFOBJ@@@Z
 */

struct _SURFOBJ *__fastcall psoSpGetComposite(RTL_BITMAP *a1, struct _RECTL *a2, unsigned int *a3)
{
  PULONG *p_Buffer; // rbx
  struct _SURFOBJ *v4; // rdi
  signed int ClearBits; // eax
  __int64 v9; // rsi
  signed int v10; // r14d
  struct _SURFOBJ *v11; // rdx
  __int64 v12; // r15
  PULONG Buffer; // rdx
  signed int v14; // r9d
  signed int v15; // ecx
  int v16; // r8d
  struct _SURFOBJ *Surface; // rax

  p_Buffer = &a1[43].Buffer;
  v4 = 0LL;
  *a3 = -1;
  if ( a1 != (RTL_BITMAP *)-696LL )
  {
    GreAcquirePushLockExclusive((__int64)&a1[43].Buffer);
  }
  ClearBits = RtlFindClearBits(a1 + 42, 1u, 0);
  v9 = ClearBits;
  v10 = -1;
  if ( ClearBits == -1 )
  {
    v12 = -1LL;
  }
  else
  {
    v11 = (struct _SURFOBJ *)*((_QWORD *)&a1[10].SizeOfBitMap + ClearBits);
    v12 = ClearBits;
    v4 = v11;
    if ( v11 && v11->sizlBitmap.cx >= a2->right - a2->left && v11->sizlBitmap.cy >= a2->bottom - a2->top )
    {
LABEL_21:
      *a3 = v9;
      RtlSetBits(a1 + 42, v9, 1u);
      goto LABEL_22;
    }
  }
  vSpDeleteSurface(v4);
  if ( (_DWORD)v9 != -1 )
  {
    *((_QWORD *)&a1[10].SizeOfBitMap + v12) = 0LL;
  }
  Buffer = a1->Buffer;
  v14 = -1;
  while ( Buffer )
  {
    v15 = v14;
    v16 = Buffer[22] - Buffer[20];
    if ( v16 <= v10 )
    {
      v16 = v10;
    }
    v14 = Buffer[23] - Buffer[21];
    Buffer = (PULONG)*((_QWORD *)Buffer + 3);
    v10 = v16;
    if ( v14 <= v15 )
    {
      v14 = v15;
    }
  }
  Surface = psoSpCreateSurface((struct _SPRITESTATE *)a1, 0, v10, v14);
  v4 = Surface;
  if ( Surface )
  {
    if ( (_DWORD)v9 != -1 )
    {
      *((_QWORD *)&a1[10].SizeOfBitMap + v9) = Surface;
    }
    Surface->fjBitmap |= 4u;
    if ( (_DWORD)v9 != -1 )
    {
      goto LABEL_21;
    }
  }
LABEL_22:
  if ( p_Buffer )
  {
    GreReleasePushLockExclusive((__int64)p_Buffer);
  }
  return v4;
}
