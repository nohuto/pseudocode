/*
 * XREFs of ?vPaintPathEnum@@YAXPEAU_RECTL@@KPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vSolidFillRect1@@YAXPEAU_RECTL@@KPEAEJKK@Z
 *     _guard_dispatch_icall
 */

void __fastcall vPaintPathEnum(struct _RECTL *a1, __int64 a2, unsigned int *a3)
{
  void (__fastcall *v3)(struct _RECTL *, int, unsigned __int8 *, int, unsigned int, char); // r11
  unsigned int v4; // eax
  unsigned int v5; // r10d
  __int64 v6; // r9
  unsigned __int8 *v7; // r8

  v3 = *(void (__fastcall **)(struct _RECTL *, int, unsigned __int8 *, int, unsigned int, char))a3;
  v4 = a3[5];
  v5 = a3[6];
  v6 = a3[4];
  v7 = (unsigned __int8 *)*((_QWORD *)a3 + 4);
  if ( v3 == vSolidFillRect1 )
  {
    vSolidFillRect1(a1, a2, v7, v6, v5, v4);
  }
  else
  {
    v3(a1, a2, v7, v6, v5, v4);
  }
}
