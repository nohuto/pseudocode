/*
 * XREFs of ?MakeRoom@ThreadRestrictNewHandlesRegion@@QEAA_NXZ
 * Callers:
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_GRETHREAD@@PEAX@Z
 * Callees:
 *     PALLOCMEM
 *     PREALLOCMEM2
 */

char __fastcall ThreadRestrictNewHandlesRegion::MakeRoom(ThreadRestrictNewHandlesRegion *this)
{
  __int64 v1; // rax
  _OWORD *v4; // rdi
  _OWORD *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r8
  _OWORD *v8; // rax

  v1 = *((_QWORD *)this + 4);
  if ( *((_QWORD *)this + 3) != v1 )
  {
    return 1;
  }
  v4 = (_OWORD *)((char *)this + 48);
  v5 = (_OWORD *)*((_QWORD *)this + 5);
  v6 = 2 * v1;
  v7 = (unsigned int)(8 * v1);
  if ( v5 == v4 )
  {
    v8 = (_OWORD *)PALLOCMEM((unsigned int)v7, 1852994631LL, v7);
    if ( v8 )
    {
      *v8 = *v4;
      v8[1] = v4[1];
LABEL_6:
      *((_QWORD *)this + 5) = v8;
      *((_QWORD *)this + 4) = v6;
      return 1;
    }
  }
  else
  {
    v8 = PREALLOCMEM2(v5, 4 * *((_DWORD *)this + 8), v7);
    if ( v8 )
    {
      goto LABEL_6;
    }
  }
  return 0;
}
